# P-code Listing: `__ftell_lk`

> **Function:** `__ftell_lk` | **Entry:** `0x8260ff` | **Total ops:** 175

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lseek` | `0x82b986` | — | [method.md](../lseek_0x82b986/method.md) | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| char * | char | — |
| long | long | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8260ff` | **COPY** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82610b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x82610b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x826110` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x826110` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000148, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x826110` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x826110` | **CAST** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x826116` | **CBRANCH** | `` | `(ram, 0x82611b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x826118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x826118` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x82611f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82b986, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 11 | `0x826127` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 12 | `0x82612c` | **CBRANCH** | `` | `(ram, 0x82619c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x82612e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x82612e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x826131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000079, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x826131` | **INT_AND** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x108, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x826136` | **CBRANCH** | `` | `(ram, 0x826140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x826138` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x826138` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 20 | `0x826138` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x826140` | **LOAD** | `(unique, 0x1000014c, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 22 | `0x826140` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x826142` | **LOAD** | `(unique, 0x10000150, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x826142` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x826142` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x826147` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10000154, 4), (unique, 0x10000158, 4)` | Integer subtraction |
| 27 | `0x826147` | **CAST** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 28 | `0x826147` | **CAST** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x826149` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000085, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x826149` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x826149` | **INT_AND** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x82614f` | **CBRANCH** | `` | `(ram, 0x82618d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x82614f` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x1000015c, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 34 | `0x82614f` | **CAST** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x826158` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 36 | `0x826158` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x826158` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e0, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x82615f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x826165` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x826165` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer multiplication |
| 41 | `0x826165` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 42 | `0x826165` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 43 | `0x826165` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 44 | `0x826165` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x826165` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x82616a` | **CBRANCH** | `` | `(ram, 0x82617f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x82616e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 48 | `0x826170` | **CBRANCH** | `` | `(ram, 0x82617f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 49 | `0x826170` | **COPY** | `(unique, 0x10000128, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x826172` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 51 | `0x826172` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 52 | `0x826172` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000128, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x826172` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x826175` | **CBRANCH** | `` | `(ram, 0x82617a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x826177` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x82617a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x82617a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x82617b` | **LOAD** | `(unique, 0x10000168, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 59 | `0x82617b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 60 | `0x82617b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x82617d` | **CBRANCH** | `` | `(ram, 0x826172, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x82617f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x82617f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x826183` | **CBRANCH** | `` | `(ram, 0x8261a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x82618d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x4, 1)` | Signed integer less-than (<) |
| | | | | | |
| 66 | `0x82618f` | **CBRANCH** | `` | `(ram, 0x82617f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x826191` | **CALL** | `(unique, 0x10000160, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 68 | `0x826191` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x826196` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x16, 4)` | Store value to memory address |
| | | | | | |
| 70 | `0x82619c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x82619f` | **BRANCH** | `` | `(ram, 0x82625c, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x8261a4` | **LOAD** | `(unique, 0x10000120, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x8261a4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000120, 4), (const, 0x1, 4)` | Bitwise AND |
| 74 | `0x8261a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x8261a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x8261a8` | **CBRANCH** | `` | `(ram, 0x826254, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x8261ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x8261ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x8261b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x8261b3` | **CBRANCH** | `` | `(ram, 0x8261bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x8261b5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x8261b8` | **BRANCH** | `` | `(ram, 0x826254, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x8261bf` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000010c, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 84 | `0x8261bf` | **INT_SUB** | `(unique, 0x1000010c, 4)` | `(unique, 0x17200, 4), (unique, 0x1000016c, 4)` | Integer subtraction |
| 85 | `0x8261bf` | **CAST** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x8261c9` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x8261c9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e4, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x8261d2` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x8261d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x8261da` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| | | | | | |
| 91 | `0x8261dd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x8261dd` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 93 | `0x8261dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 94 | `0x8261dd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 95 | `0x8261dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x8261dd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x8261e2` | **CBRANCH** | `` | `(ram, 0x82624e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 98 | `0x8261e2` | **COPY** | `(unique, 0x10000138, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x8261eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82b986, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 100 | `0x8261f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x8261f6` | **CBRANCH** | `` | `(ram, 0x826215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x8261f8` | **LOAD** | `(unique, 0x10000180, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x8261f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x8261f8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x8261fe` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000184, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 106 | `0x8261fe` | **CAST** | `(unique, 0x10000184, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x826200` | **BRANCH** | `` | `(ram, 0x82620b, 1)` | Unconditional jump to target address |
| 108 | `0x826200` | **COPY** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000188, 4)` | Direct copy/assignment of a value |
| 109 | `0x826200` | **CAST** | `(unique, 0x10000188, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x826202` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 111 | `0x826202` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x826205` | **CBRANCH** | `` | `(ram, 0x82620a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x826207` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x1000018c, 4), (const, 0x1, 4)` | Integer addition |
| 114 | `0x826207` | **CAST** | `(unique, 0x1000018c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 115 | `0x826207` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x82620a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x82620a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x82620b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 119 | `0x82620b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x82620b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000012c, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x82620d` | **CBRANCH** | `` | `(ram, 0x826202, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x82620f` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x10000194, 4), (const, 0xd, 4)` | Integer addition |
| 123 | `0x82620f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x82620f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 125 | `0x82620f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x82620f` | **CAST** | `(unique, 0x10000194, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| 127 | `0x82620f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x826213` | **BRANCH** | `` | `(ram, 0x826249, 1)` | Unconditional jump to target address |
| 129 | `0x826213` | **COPY** | `(unique, 0x10000130, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x82621d` | **CALL** | `` | `(ram, 0x82b986, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| | | | | | |
| 131 | `0x826222` | **COPY** | `(register, 0x0, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x82622d` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x200, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 133 | `0x82622d` | **CBRANCH** | `` | `(ram, 0x82623c, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x82622f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x82622f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x826232` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x826232` | **INT_AND** | `(unique, 0x100000c9, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 138 | `0x826235` | **CBRANCH** | `` | `(ram, 0x82623c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x826237` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000cd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 140 | `0x826237` | **INT_AND** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 141 | `0x82623a` | **CBRANCH** | `` | `(ram, 0x82623f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x82623c` | **LOAD** | `(unique, 0x10000174, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x82623c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x82623c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x82623f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x826242` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x826244` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x826244` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 149 | `0x826244` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 150 | `0x826244` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 151 | `0x826244` | **COPY** | `(unique, 0x10000134, 4)` | `(unique, 0x1000017c, 4)` | Direct copy/assignment of a value |
| 152 | `0x826244` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| 153 | `0x826244` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x826249` | **CBRANCH** | `` | `(ram, 0x82624e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 155 | `0x826249` | **MULTIEQUAL** | `(unique, 0xada00, 1)` | `(unique, 0xada00, 1), (unique, 0xada00, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x826249` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000134, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x826249` | **COPY** | `(unique, 0x1000013c, 4)` | `(unique, 0x1000019c, 4)` | Direct copy/assignment of a value |
| 158 | `0x826249` | **CAST** | `(unique, 0x1000019c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x82624b` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001a0, 4), (const, 0x1, 4)` | Integer addition |
| 160 | `0x82624b` | **COPY** | `(unique, 0x10000140, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 161 | `0x82624b` | **CAST** | `(unique, 0x100001a0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 162 | `0x82624b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x82624e` | **MULTIEQUAL** | `(unique, 0x10000144, 4)` | `(unique, 0x10000138, 4), (unique, 0x1000013c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x82624e` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x100001a8, 4)` | Direct copy/assignment of a value |
| 165 | `0x82624e` | **CAST** | `(unique, 0x100001a8, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x826251` | **INT_SUB** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0x100001ac, 4)` | Integer subtraction |
| 167 | `0x826251` | **CAST** | `(unique, 0x100001ac, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x826254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x826254` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x82625a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Integer addition |
| | | | | | |
| 171 | `0x82625c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x82625c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x826260` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 174 | `0x826260` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |