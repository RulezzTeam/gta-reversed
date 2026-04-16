# P-code Listing: `FUN_00834fc2`

> **Function:** `FUN_00834fc2` | **Entry:** `0x834fc2` | **Total ops:** 209

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__mbschr` | `0x836697` | — | [method.md](../mbschr_0x836697/method.md) | No |
| `copy_environ` | `0x834f61` | — | [method.md](../copy_environ_0x834f61/method.md) | No |
| `FUN_0082c3ec` | `0x82c3ec` | — | [method.md](../FUN_0082c3ec_0x82c3ec/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `findenv` | `0x834f14` | — | [method.md](../findenv_0x834f14/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `FUN_00824269` | `0x824269` | — | [method.md](../FUN_00824269_0x824269/method.md) | No |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |
| `?` | `0x858234` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uchar * | uchar | — |
| typedef size_t uint | typedef size_t uint | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x834fcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x834fd3` | **CBRANCH** | `` | `(ram, 0x83502d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x834fda` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x836697, 8), (stack, 0x4, 4), (const, 0x3d, 4)` | Direct function call |
| 3 | `0x834fda` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x834fda` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x834fda` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x834fe1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x834fe8` | **CBRANCH** | `` | `(ram, 0x83502d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x834fea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x834fed` | **CBRANCH** | `` | `(ram, 0x83502d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x834ff1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x834ff1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x834ff1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x834fff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac28, 4), (ram, 0xc9ac2c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x835005` | **CBRANCH** | `` | `(ram, 0x835013, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x835009` | **CALL** | `(unique, 0x10000194, 4)` | `(ram, 0x834f61, 8)` | Direct function call |
| 16 | `0x835009` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x835009` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x835009` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x835009` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x835013` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x835013` | **MULTIEQUAL** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x835013` | **MULTIEQUAL** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (ram, 0xc9ac2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x835013` | **MULTIEQUAL** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (ram, 0xc9ac30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x835015` | **CBRANCH** | `` | `(ram, 0x83506c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x835017` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x83501a` | **CBRANCH** | `` | `(ram, 0x835035, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x83501c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x835022` | **CBRANCH** | `` | `(ram, 0x835035, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x835024` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82c3ec, 8)` | Direct function call |
| 30 | `0x835024` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x835024` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x835024` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x835029` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x83502b` | **CBRANCH** | `` | `(ram, 0x83506c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x835030` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 36 | `0x835030` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 37 | `0x835030` | **COPY** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4)` | Direct copy/assignment of a value |
| 38 | `0x835030` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 39 | `0x835030` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x835030` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x835030` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x835030` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 43 | `0x835030` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 44 | `0x835030` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 45 | `0x835030` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 46 | `0x835030` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 47 | `0x835030` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x835034` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x835034` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 50 | `0x835034` | **COPY** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4)` | Direct copy/assignment of a value |
| 51 | `0x835034` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 52 | `0x835034` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 53 | `0x835034` | **COPY** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4)` | Direct copy/assignment of a value |
| 54 | `0x835034` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 55 | `0x835034` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x835034` | **COPY** | `(ram, 0xc9ac28, 4)` | `(unique, 0x100001a0, 4)` | Direct copy/assignment of a value |
| 57 | `0x835034` | **COPY** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4)` | Direct copy/assignment of a value |
| 58 | `0x835034` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 59 | `0x835034` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x835034` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 61 | `0x835034` | **COPY** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4)` | Direct copy/assignment of a value |
| 62 | `0x835034` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 63 | `0x835034` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x835034` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 65 | `0x835034` | **COPY** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4)` | Direct copy/assignment of a value |
| 66 | `0x835034` | **COPY** | `(ram, 0xc9ac30, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x835034` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x835034` | **COPY** | `(ram, 0xc9ac28, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x835034` | **COPY** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4)` | Direct copy/assignment of a value |
| 70 | `0x835034` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 71 | `0x835034` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x835034` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 73 | `0x835034` | **COPY** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4)` | Direct copy/assignment of a value |
| 74 | `0x835034` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 75 | `0x835034` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 76 | `0x835034` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 77 | `0x835034` | **COPY** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4)` | Direct copy/assignment of a value |
| 78 | `0x835034` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 79 | `0x835034` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 80 | `0x835034` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 81 | `0x835034` | **COPY** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4)` | Direct copy/assignment of a value |
| 82 | `0x835034` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 83 | `0x835034` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x835034` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 85 | `0x835034` | **COPY** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4)` | Direct copy/assignment of a value |
| 86 | `0x835034` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| 87 | `0x835034` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 88 | `0x835034` | **CAST** | `(unique, 0x100001a0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x835038` | **CBRANCH** | `` | `(ram, 0x835170, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x835040` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x4, 4)` | Direct function call |
| 91 | `0x835040` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x835040` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x835040` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x835045` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x83504d` | **CBRANCH** | `` | `(ram, 0x83502d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x83504f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x83504f` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(register, 0x0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x83504f` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x83504f` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x835051` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x835057` | **CBRANCH** | `` | `(ram, 0x83506c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x83505b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x4, 4)` | Direct function call |
| 103 | `0x83505b` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x83505b` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x83505b` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x835060` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x835068` | **CBRANCH** | `` | `(ram, 0x83502d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x83506a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x83506a` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x83506a` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x83506a` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(register, 0x0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x83506c` | **MULTIEQUAL** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (ram, 0xc9ac28, 4), (ram, 0xc9ac28, 4...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x83506c` | **MULTIEQUAL** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (ram, 0xc9ac2c, 4), (ram, 0xc9ac2c, 4...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x83506c` | **MULTIEQUAL** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (ram, 0xc9ac30, 4), (ram, 0xc9ac30, 4...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x83506c` | **COPY** | `(unique, 0x1000018c, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x83507a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x834f14, 8), (stack, 0x4, 4)` | Direct function call |
| 117 | `0x83507a` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x83507a` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x83507a` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x835081` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 121 | `0x835084` | **CBRANCH** | `` | `(ram, 0x8350c5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x835086` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000018c, 4)` | Load value from memory address |
| 123 | `0x835086` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x835089` | **CBRANCH** | `` | `(ram, 0x8350c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x83508b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018c, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x83508e` | **LOAD** | `(unique, 0x10000198, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 127 | `0x83508e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x835090` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 129 | `0x835090` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 130 | `0x835090` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x835090` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 132 | `0x835090` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x835090` | **COPY** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4)` | Direct copy/assignment of a value |
| 134 | `0x835090` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x835090` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x8350c9` | **CBRANCH** | `` | `(ram, 0x835169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x8350cf` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 138 | `0x8350d1` | **CBRANCH** | `` | `(ram, 0x8350d5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x8350d3` | **INT_2COMP** | `(register, 0x1c, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 140 | `0x8350d5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 141 | `0x8350d5` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x8, 4)` | Integer addition |
| 142 | `0x8350d5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x8350de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824269, 8), (unique, 0x1000018c, 4), (unique, 0x6...` | Direct function call |
| 144 | `0x8350de` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x8350de` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x8350de` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x8350e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x8350e7` | **CBRANCH** | `` | `(ram, 0x83502d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x8350ed` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x0, 4), (unique, 0x10000181, 4)` | Integer addition |
| 150 | `0x8350ed` | **INT_MULT** | `(unique, 0x10000181, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 151 | `0x8350ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x8350f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x8350f0` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x8350f0` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x8350f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x8350f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 157 | `0x8350f4` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x8350f4` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x8350fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x8350ff` | **CBRANCH** | `` | `(ram, 0x835152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x835104` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x100001a8, 4)` | Direct function call |
| 162 | `0x835104` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(unique, 0x10000190, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x835104` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x835104` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x835104` | **COPY** | `(unique, 0x10000190, 4)` | `(unique, 0x100001a4, 4)` | Direct copy/assignment of a value |
| 166 | `0x835104` | **CAST** | `(unique, 0x100001a4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 167 | `0x835104` | **CAST** | `(unique, 0x100001a8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x83510a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 169 | `0x83510c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| 170 | `0x83510c` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x83510c` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x83510c` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x835113` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x835117` | **CBRANCH** | `` | `(ram, 0x835152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x83511d` | **CALL** | `` | `(ram, 0x826590, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 176 | `0x83511d` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x83511d` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x83511d` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x835124` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001b0, 4)` | Integer subtraction |
| 180 | `0x835124` | **CAST** | `(unique, 0x100001ac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 181 | `0x835124` | **CAST** | `(unique, 0x100001b0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x835128` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x83512c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 184 | `0x83512c` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x83512c` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x83512c` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x835132` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x83513d` | **CALL** | `` | `(ram, 0x858234, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 189 | `0x83513d` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x83513d` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x83513d` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x83513d` | **CAST** | `(unique, 0x100001b4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x83514c` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0x0, 4)` | Direct function call |
| 194 | `0x83514c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 195 | `0x83514c` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x83514c` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 197 | `0x83514c` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x83514c` | **COPY** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4)` | Direct copy/assignment of a value |
| 199 | `0x83514c` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x83514c` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x83516a` | **CALL** | `` | `(ram, 0x82413f, 8), (stack, 0x4, 4)` | Direct function call |
| 202 | `0x83516a` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 203 | `0x83516a` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x83516a` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| 205 | `0x83516a` | **INDIRECT** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x83516a` | **COPY** | `(ram, 0xc9ac2c, 4)` | `(ram, 0xc9ac2c, 4)` | Direct copy/assignment of a value |
| 207 | `0x83516a` | **INDIRECT** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x83516a` | **COPY** | `(ram, 0xc9ac30, 4)` | `(ram, 0xc9ac30, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |