# P-code Listing: `___crtsetenv`

> **Function:** `___crtsetenv` | **Entry:** `0x12ada12` | **Total ops:** 310

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__mbschr` | `0x12adc12` | — | [method.md](../mbschr_0x12adc12/method.md) | No |
| `copy_environ` | `0x12ad9b1` | — | [method.md](../copy_environ_0x12ad9b1/method.md) | No |
| `___wtomb_environ` | `0x12ad40f` | — | [method.md](../wtomb_environ_0x12ad40f/method.md) | No |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `findenv` | `0x12ad964` | — | [method.md](../findenv_0x12ad964/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |
| `_realloc` | `0x115fbea` | — | [method.md](../realloc_0x115fbea/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `?` | `(ram, 0x15577ee, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char * * | char | — |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| uchar * | uchar | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ada1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x12ada21` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12ada24` | **CBRANCH** | `` | `(ram, 0x12ada2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x12ada2c` | **LOAD** | `(unique, 0x100001d0, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 4 | `0x12ada2c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x12ada2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x12ada33` | **CBRANCH** | `` | `(ram, 0x12ada88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x12ada38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12adc12, 8), (unique, 0x17200, 4), (const, 0x3d, 4)` | Direct function call |
| 8 | `0x12ada38` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x12ada38` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x12ada38` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x12ada38` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x12ada3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x12ada44` | **CBRANCH** | `` | `(ram, 0x12ada88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x12ada46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x12ada48` | **CBRANCH** | `` | `(ram, 0x12ada88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x12ada4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x12ada4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x12ada4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x12ada57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422814, 4), (ram, 0x1422818, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x12ada60` | **CBRANCH** | `` | `(ram, 0x12ada6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x12ada64` | **CALL** | `(unique, 0x100001d4, 4)` | `(ram, 0x12ad9b1, 8)` | Direct function call |
| 22 | `0x12ada64` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x12ada64` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x12ada64` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x12ada64` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x12ada64` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x12ada6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422814, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x12ada6e` | **MULTIEQUAL** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x12ada6e` | **MULTIEQUAL** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (ram, 0x1422818, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x12ada6e` | **MULTIEQUAL** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x12ada6e` | **MULTIEQUAL** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (ram, 0x15577ee, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x12ada70` | **CBRANCH** | `` | `(ram, 0x12adac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x12ada72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x12ada75` | **CBRANCH** | `` | `(ram, 0x12ada90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x12ada77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x142281c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x12ada7d` | **CBRANCH** | `` | `(ram, 0x12ada90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x12ada7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ad40f, 8)` | Direct function call |
| 38 | `0x12ada7f` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x12ada7f` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x12ada7f` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x12ada7f` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x12ada84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x12ada86` | **CBRANCH** | `` | `(ram, 0x12adac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x12ada8c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x12ada8c` | **MULTIEQUAL** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (ram, 0x1422814, 4), (ram, 0x1422814...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x12ada8c` | **MULTIEQUAL** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (ram, 0x1422818, 4), (ram, 0x1422818...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x12ada8c` | **MULTIEQUAL** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4), (ram, 0x142281c...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x12ada8c` | **MULTIEQUAL** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (ram, 0x15577ee, 4), (ram, 0x15577ee...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x12ada8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 50 | `0x12ada8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 51 | `0x12ada8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 52 | `0x12ada8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 53 | `0x12ada8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 54 | `0x12ada8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x12ada8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 56 | `0x12ada8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x12ada8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x12ada8f` | **COPY** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| 59 | `0x12ada8f` | **COPY** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4)` | Direct copy/assignment of a value |
| 60 | `0x12ada8f` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 61 | `0x12ada8f` | **COPY** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4)` | Direct copy/assignment of a value |
| 62 | `0x12ada8f` | **COPY** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| 63 | `0x12ada8f` | **COPY** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4)` | Direct copy/assignment of a value |
| 64 | `0x12ada8f` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 65 | `0x12ada8f` | **COPY** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4)` | Direct copy/assignment of a value |
| 66 | `0x12ada8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 67 | `0x12ada8f` | **COPY** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| 68 | `0x12ada8f` | **COPY** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4)` | Direct copy/assignment of a value |
| 69 | `0x12ada8f` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 70 | `0x12ada8f` | **COPY** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4)` | Direct copy/assignment of a value |
| 71 | `0x12ada8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x12ada8f` | **COPY** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| 73 | `0x12ada8f` | **COPY** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4)` | Direct copy/assignment of a value |
| 74 | `0x12ada8f` | **COPY** | `(ram, 0x142281c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x12ada8f` | **COPY** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4)` | Direct copy/assignment of a value |
| 76 | `0x12ada8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x12ada8f` | **COPY** | `(ram, 0x1422814, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x12ada8f` | **COPY** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4)` | Direct copy/assignment of a value |
| 79 | `0x12ada8f` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 80 | `0x12ada8f` | **COPY** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4)` | Direct copy/assignment of a value |
| 81 | `0x12ada8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 82 | `0x12ada8f` | **COPY** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| 83 | `0x12ada8f` | **COPY** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4)` | Direct copy/assignment of a value |
| 84 | `0x12ada8f` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 85 | `0x12ada8f` | **COPY** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4)` | Direct copy/assignment of a value |
| 86 | `0x12ada8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x12ada8f` | **COPY** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| 88 | `0x12ada8f` | **COPY** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4)` | Direct copy/assignment of a value |
| 89 | `0x12ada8f` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 90 | `0x12ada8f` | **COPY** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4)` | Direct copy/assignment of a value |
| 91 | `0x12ada8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 92 | `0x12ada8f` | **COPY** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| 93 | `0x12ada8f` | **COPY** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4)` | Direct copy/assignment of a value |
| 94 | `0x12ada8f` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 95 | `0x12ada8f` | **COPY** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4)` | Direct copy/assignment of a value |
| 96 | `0x12ada8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 97 | `0x12ada8f` | **COPY** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| 98 | `0x12ada8f` | **COPY** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4)` | Direct copy/assignment of a value |
| 99 | `0x12ada8f` | **COPY** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4)` | Direct copy/assignment of a value |
| 100 | `0x12ada8f` | **COPY** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4)` | Direct copy/assignment of a value |
| 101 | `0x12ada8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 102 | `0x12ada90` | **BOOL_NEGATE** | `(unique, 0x100001a2, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 103 | `0x12ada93` | **CBRANCH** | `` | `(ram, 0x12ada99, 1), (unique, 0x100001a2, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x12ada95` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x12ada95` | **MULTIEQUAL** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (ram, 0x1422814, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x12ada95` | **MULTIEQUAL** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (ram, 0x1422818, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x12ada95` | **MULTIEQUAL** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x12ada95` | **MULTIEQUAL** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (ram, 0x15577ee, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x12ada97` | **BRANCH** | `` | `(ram, 0x12ada8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x12ada9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (const, 0x4, 4)` | Direct function call |
| 111 | `0x12ada9b` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x12ada9b` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x12ada9b` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x12ada9b` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x12adaa0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x12adaa8` | **CBRANCH** | `` | `(ram, 0x12ada88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x12adaaa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 118 | `0x12adaaa` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(register, 0x0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x12adaaa` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x12adaaa` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x12adaaa` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x12adaac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x142281c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x12adab2` | **CBRANCH** | `` | `(ram, 0x12adac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x12adab6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (const, 0x4, 4)` | Direct function call |
| 125 | `0x12adab6` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x12adab6` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x12adab6` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x12adab6` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x12adabb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x12adac3` | **CBRANCH** | `` | `(ram, 0x12ada88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x12adac5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 132 | `0x12adac5` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x12adac5` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x12adac5` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(register, 0x0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x12adac5` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x12adac7` | **MULTIEQUAL** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (ram, 0x1422814, 4), (ram, 0x1422814...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x12adac7` | **MULTIEQUAL** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (ram, 0x1422818, 4), (ram, 0x1422818...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x12adac7` | **MULTIEQUAL** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4), (ram, 0x142281c...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x12adac7` | **MULTIEQUAL** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (ram, 0x15577ee, 4), (ram, 0x15577ee...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x12adac7` | **COPY** | `(unique, 0x100001c0, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x12adad6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ad964, 8), (unique, 0x17200, 4)` | Direct function call |
| 142 | `0x12adad6` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x12adad6` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x12adad6` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x12adad6` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x12adadd` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 147 | `0x12adae0` | **CBRANCH** | `` | `(ram, 0x12adb28, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x12adae2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c0, 4)` | Load value from memory address |
| 149 | `0x12adae2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x12adae4` | **CBRANCH** | `` | `(ram, 0x12adb28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x12adae6` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c0, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x12adae9` | **LOAD** | `(unique, 0x100001dc, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 153 | `0x12adae9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x12adaeb` | **CALL** | `` | `(ram, 0x115b39d, 8), (unique, 0x17200, 4)` | Direct function call |
| 155 | `0x12adaeb` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x12adaeb` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x12adaeb` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x12adaeb` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x12adaf4` | **CBRANCH** | `` | `(ram, 0x12adb0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x12adaf9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100001...` | Store value to memory address |
| 161 | `0x12adaf9` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x12adaf9` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x12adaf9` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x12adaf9` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x12adaf9` | **CAST** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x12adafe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 167 | `0x12adafe` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x12adafe` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x12adafe` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x12adafe` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x12adb00` | **BRANCH** | `` | `(ram, 0x12adb69, 1)` | Unconditional jump to target address |
| 172 | `0x12adb00` | **COPY** | `(unique, 0x100001c4, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x12adb02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x12adb02` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x12adb05` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 176 | `0x12adb05` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x12adb05` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x12adb05` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x12adb05` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x12adb07` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 181 | `0x12adb08` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x12adb0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 183 | `0x12adb0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 184 | `0x12adb0b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x12adb0b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x12adb0b` | **MULTIEQUAL** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (ram, 0x1422814, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x12adb0b` | **MULTIEQUAL** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (ram, 0x1422818, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x12adb0b` | **MULTIEQUAL** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x12adb0b` | **MULTIEQUAL** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (ram, 0x15577ee, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x12adb0d` | **CBRANCH** | `` | `(ram, 0x12adb02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x12adb11` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 192 | `0x12adb1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115fbea, 8), (ram, 0x1422814, 4), (register, 0x0, 4)` | Direct function call |
| 193 | `0x12adb1b` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x12adb1b` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x12adb1b` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x12adb1b` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x12adb20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x12adb24` | **CBRANCH** | `` | `(ram, 0x12adb69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 199 | `0x12adb24` | **COPY** | `(unique, 0x100001c8, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x12adb2b` | **CBRANCH** | `` | `(ram, 0x12adbd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x12adb31` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 202 | `0x12adb33` | **CBRANCH** | `` | `(ram, 0x12adb37, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x12adb35` | **INT_2COMP** | `(register, 0x1c, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 204 | `0x12adb37` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 205 | `0x12adb37` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x8, 4)` | Integer addition |
| 206 | `0x12adb37` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x12adb45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115fbea, 8), (ram, 0x1422814, 4), (unique, 0x6f00...` | Direct function call |
| 208 | `0x12adb45` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x12adb45` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x12adb45` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x12adb45` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x12adb4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x12adb4e` | **CBRANCH** | `` | `(ram, 0x12ada88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x12adb57` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x12adb5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100001...` | Store value to memory address |
| 216 | `0x12adb5a` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x12adb5a` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x12adb5a` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x12adb5a` | **CAST** | `(unique, 0x100001d8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x12adb5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x12adb5c` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x12adb5c` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x12adb5c` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x12adb5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x12adb62` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 226 | `0x12adb62` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x12adb62` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x12adb62` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x12adb64` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x12adb64` | **MULTIEQUAL** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (ram, 0x1422818, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x12adb64` | **MULTIEQUAL** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x12adb64` | **MULTIEQUAL** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (ram, 0x15577ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x12adb64` | **COPY** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x12adb69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 235 | `0x12adb69` | **MULTIEQUAL** | `(ram, 0x1422814, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001c8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x12adb69` | **MULTIEQUAL** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (ram, 0x1422818, 4), (ram, 0x1422818...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x12adb69` | **MULTIEQUAL** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4), (ram, 0x142281c...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x12adb69` | **MULTIEQUAL** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (ram, 0x15577ee, 4), (ram, 0x15577ee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x12adb6c` | **CBRANCH** | `` | `(ram, 0x12adbbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x12adb71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x100001e4, 4)` | Direct function call |
| 241 | `0x12adb71` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x12adb71` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x12adb71` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x12adb71` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x12adb71` | **CAST** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x12adb77` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 247 | `0x12adb79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x0, 4)` | Direct function call |
| 248 | `0x12adb79` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x12adb79` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x12adb79` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x12adb79` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x12adb80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x12adb84` | **CBRANCH** | `` | `(ram, 0x12adbbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x12adb8a` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (unique, 0x17200...` | Direct function call |
| 255 | `0x12adb8a` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x12adb8a` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x12adb8a` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x12adb8a` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x12adb91` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100001e8, 4), (unique, 0x100001ec, 4)` | Integer subtraction |
| 260 | `0x12adb91` | **CAST** | `(unique, 0x100001e8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 261 | `0x12adb91` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x12adb95` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x12adb9c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 264 | `0x12adb9c` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x12adb9c` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x12adb9c` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x12adb9c` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x12adb9e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x12adba1` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 270 | `0x12adba1` | **INT_2COMP** | `(unique, 0x10000166, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 271 | `0x12adba3` | **INT_NEGATE** | `(register, 0x4, 4)` | `(unique, 0x10000166, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 272 | `0x12adba5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100001f0, 4)` | Bitwise AND |
| 273 | `0x12adba5` | **CAST** | `(unique, 0x100001f0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x12adba9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577ee, 4), (register, 0x0, 4), (register, 0x4, 4)` | Indirect (virtual/computed) function call |
| 275 | `0x12adba9` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x12adba9` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x12adba9` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x12adba9` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x12adbaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x12adbb1` | **CBRANCH** | `` | `(ram, 0x12adbb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x12adbb3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x12adbb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x12adbb8` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| 284 | `0x12adbb8` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x12adbb8` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x12adbb8` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x12adbb8` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x12adbbe` | **MULTIEQUAL** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (ram, 0x1422814, 4), (ram, 0x1422814...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x12adbbe` | **MULTIEQUAL** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (ram, 0x1422818, 4), (ram, 0x1422818...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x12adbbe` | **MULTIEQUAL** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (ram, 0x142281c, 4), (ram, 0x142281c...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x12adbbe` | **MULTIEQUAL** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (ram, 0x15577ee, 4), (ram, 0x15577ee...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x12adbbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x12adbc1` | **CBRANCH** | `` | `(ram, 0x12adbcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x12adbc6` | **CALL** | `` | `(ram, 0x115b39d, 8), (unique, 0x17200, 4)` | Direct function call |
| 295 | `0x12adbc6` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x12adbc6` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x12adbc6` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x12adbc6` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x12adbd7` | **CALL** | `` | `(ram, 0x115b39d, 8), (unique, 0x17200, 4)` | Direct function call |
| 300 | `0x12adbd7` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x12adbd7` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x12adbd7` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x12adbd7` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x12adbe0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 305 | `0x12adbe0` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x12adbe0` | **INDIRECT** | `(ram, 0x1422818, 4)` | `(ram, 0x1422818, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x12adbe0` | **INDIRECT** | `(ram, 0x142281c, 4)` | `(ram, 0x142281c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x12adbe0` | **INDIRECT** | `(ram, 0x15577ee, 4)` | `(ram, 0x15577ee, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x12adbe2` | **BRANCH** | `` | `(ram, 0x12ada95, 1)` | Unconditional jump to target address |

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