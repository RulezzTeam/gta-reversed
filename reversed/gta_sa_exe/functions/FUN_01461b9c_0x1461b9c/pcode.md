# P-code Listing: `FUN_01461b9c`

> **Function:** `FUN_01461b9c` | **Entry:** `0x1461b9c` | **Total ops:** 190

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01461adc` | `0x1461adc` | — | [method.md](../FUN_01461adc_0x1461adc/method.md) | No |
| `operator_new` | `0x1467ba0` | — | [method.md](../operator_new_0x1467ba0/method.md) | No |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |
| `?` | `(const, 0x9090d6eb, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |
| `_strncpy` | `0x146980c` | — | [method.md](../strncpy_0x146980c/method.md) | No |
| `_free` | `0x14688b3` | — | [method.md](../free_0x14688b3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1461ba8` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 1 | `0x1461ba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x1461ba8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1461bb5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1461adc, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 4 | `0x1461bbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x1461bc1` | **CBRANCH** | `` | `(ram, 0x1461bcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1461bc3` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1461bc8` | **BRANCH** | `` | `(ram, 0x1461df8, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x1461be1` | **INT_ADD** | `(unique, 0x7400, 4)` | `(stack, 0x10, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 9 | `0x1461bf2` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 10 | `0x1461bf4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x1461bf6` | **CBRANCH** | `` | `(ram, 0x1461c11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1461c02` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 13 | `0x1461c09` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x8, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x1461c0b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7400, 4)` | Integer addition |
| | | | | | |
| 15 | `0x1461c11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x1461c19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467ba0, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 17 | `0x1461c19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1461c19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x1461c2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x1461c2e` | **CBRANCH** | `` | `(ram, 0x1461c3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1461c30` | **COPY** | `(register, 0x0, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1461c35` | **BRANCH** | `` | `(ram, 0x1461df8, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x1461c40` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1461c51` | **CALL** | `` | `(ram, 0x1467f7c, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 25 | `0x1461c51` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1461c51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1461c51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1461c5c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x2c, 2)` | Store value to memory address |
| | | | | | |
| 29 | `0x1461c64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017e, 4), (const, 0x1, 1)` | Store value to memory address |
| 30 | `0x1461c64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x1461c64` | **CAST** | `(unique, 0x1000017e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1461c6b` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x10000182, 4), (const, 0x3, 4)` | Integer addition |
| 33 | `0x1461c6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x1461c6b` | **CAST** | `(unique, 0x10000182, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 35 | `0x1461c6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1461c72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000018a, 4), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x1461c72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x1461c72` | **CAST** | `(unique, 0x1000018a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x1461c79` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x1000018e, 4), (const, 0x5, 4)` | Integer addition |
| 40 | `0x1461c79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x1461c79` | **CAST** | `(unique, 0x1000018e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 42 | `0x1461c79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1461c80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000196, 4), (const, 0x30, 4)` | Store value to memory address |
| 44 | `0x1461c80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x1461c80` | **CAST** | `(unique, 0x10000196, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x1461c8d` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000019a, 4), (const, 0x7, 4)` | Integer addition |
| 47 | `0x1461c8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x20, 1)` | Store value to memory address |
| 48 | `0x1461c8d` | **CAST** | `(unique, 0x1000019a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 49 | `0x1461c8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1461c93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a2, 4)` | Load value from memory address |
| 51 | `0x1461c93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x1461c93` | **CAST** | `(unique, 0x100001a2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x1461c96` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 54 | `0x1461c9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a6, 4), (register, 0x...` | Store value to memory address |
| 55 | `0x1461c9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x1461c9c` | **CAST** | `(unique, 0x100001a6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x1461ca5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001aa, 4), (stack, 0x10, 4)` | Store value to memory address |
| 58 | `0x1461ca5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x1461ca5` | **CAST** | `(unique, 0x100001aa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x1461cab` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 61 | `0x1461cae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ae, 4), (stack, 0x8, 1)` | Store value to memory address |
| 62 | `0x1461cae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x1461cae` | **CAST** | `(unique, 0x100001ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x1461cb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b2, 4), (const, 0x1, 1)` | Store value to memory address |
| 65 | `0x1461cb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x1461cb4` | **CAST** | `(unique, 0x100001b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x1461cc3` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x1461cc7` | **CALL** | `` | `(ram, 0x146824c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 69 | `0x1461cc7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1461cc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1461cc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x1461cd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b6, 4), (const, 0x3e8...` | Store value to memory address |
| 73 | `0x1461cd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x1461cd2` | **CAST** | `(unique, 0x100001b6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x1461ce7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ba, 4)` | Load value from memory address |
| 76 | `0x1461ce7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001be, 4), (unique, 0x17200, 4)` | Integer addition |
| 77 | `0x1461ce7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x1461ce7` | **CAST** | `(unique, 0x100001ba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 79 | `0x1461ce7` | **CAST** | `(unique, 0x100001be, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x1461ceb` | **CALL** | `` | `(ram, 0x146824c, 8), (register, 0x0, 4), (stack, 0xc, 4),...` | Direct function call |
| 81 | `0x1461ceb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1461ceb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1461ceb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x1461cf5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x1461d10` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x9090d6eb, 4), (stack, 0xfffffffffffffff4, 4), (...` | Indirect (virtual/computed) function call |
| 86 | `0x1461d10` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1461d10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1461d10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x1461d19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x1461d1d` | **CBRANCH** | `` | `(ram, 0x1461d52, 1), (unique, 0x100001c2, 1)` | Conditional branch based on boolean condition |
| 91 | `0x1461d1d` | **CAST** | `(unique, 0x100001c2, 1)` | `(register, 0x206, 1)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x1461d22` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 93 | `0x1461d22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 94 | `0x1461d22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x1461d29` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 96 | `0x1461d29` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1461d29` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1461d29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1461d29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x1461d32` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 101 | `0x1461d32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 102 | `0x1461d32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x1461d3f` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 104 | `0x1461d3f` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x1461d43` | **CALL** | `` | `(ram, 0x146980c, 8), (register, 0x8, 4), (const, 0x41e24c...` | Direct function call |
| 106 | `0x1461d43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1461d43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1461d43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1461d43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x1461d52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x1461d52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x1461d52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x1461d52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x1461d55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001cf, 4)` | Load value from memory address |
| 115 | `0x1461d55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x1461d55` | **CAST** | `(unique, 0x100001cf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x1461d59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x1461d5b` | **CBRANCH** | `` | `(ram, 0x1461dc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x1461d60` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 120 | `0x1461d60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 121 | `0x1461d60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x1461d6a` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x100001d7, 4), (const, 0x7, 4)` | Integer addition |
| 123 | `0x1461d6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x1461d6a` | **CAST** | `(unique, 0x100001d7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 125 | `0x1461d6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x1461d71` | **INT_LESS** | `(unique, 0x18900, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Unsigned integer less-than (<) |
| 127 | `0x1461d71` | **CBRANCH** | `` | `(ram, 0x1461d7f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x1461d76` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001df, 4), (const, 0x7, 4)` | Integer addition |
| 129 | `0x1461d76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x1461d76` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x1461d76` | **CAST** | `(unique, 0x100001df, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 132 | `0x1461d76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x1461d7d` | **BRANCH** | `` | `(ram, 0x1461d86, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x1461d7f` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x1461d86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x1461d8c` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 137 | `0x1461d8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 138 | `0x1461d8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x1461d92` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001eb, 4)` | Load value from memory address |
| 140 | `0x1461d92` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x1461d92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x1461d92` | **CAST** | `(unique, 0x100001eb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x1461d99` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 144 | `0x1461d99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 145 | `0x1461d99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x1461d9f` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 147 | `0x1461d9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x1461d9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x1461da9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f7, 4)` | Load value from memory address |
| 150 | `0x1461da9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001fb, 4), (unique, 0x17200, 4)` | Integer addition |
| 151 | `0x1461da9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x1461da9` | **CAST** | `(unique, 0x100001f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 153 | `0x1461da9` | **CAST** | `(unique, 0x100001fb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x1461db0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 155 | `0x1461db4` | **CALL** | `` | `(ram, 0x146824c, 8), (register, 0x4, 4), (register, 0x0, ...` | Direct function call |
| 156 | `0x1461db4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1461db4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1461db4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1461db4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x1461dbc` | **COPY** | `(unique, 0x10000139, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x1461dc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ff, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 162 | `0x1461dc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1461dc3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1461dc3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1461dc3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1461dc3` | **MULTIEQUAL** | `(unique, 0x10000138, 1)` | `(register, 0x206, 1), (unique, 0x10000139, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x1461dc3` | **CAST** | `(unique, 0x100001ff, 1)` | `(unique, 0x10000138, 1)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x1461dc7` | **CBRANCH** | `` | `(ram, 0x1461de3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x1461dd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000200, 4)` | Load value from memory address |
| 170 | `0x1461dd3` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000204, 4), (unique, 0x17200, 4)` | Integer addition |
| 171 | `0x1461dd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x1461dd3` | **CAST** | `(unique, 0x10000200, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 173 | `0x1461dd3` | **CAST** | `(unique, 0x10000204, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x1461ddb` | **CALL** | `` | `(ram, 0x146824c, 8), (stack, 0xc, 4), (register, 0x4, 4),...` | Direct function call |
| 175 | `0x1461ddb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1461ddb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1461ddb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1461ddb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x1461de3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1461de3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1461de3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1461de3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x1461ded` | **CALL** | `` | `(ram, 0x14688b3, 8), (register, 0x0, 4)` | Direct function call |
| 184 | `0x1461ded` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1461ded` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1461ded` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1461ded` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x1461df8` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x1461dfb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |