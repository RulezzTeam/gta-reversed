# P-code Listing: `FUN_0042cd10`

> **Function:** `FUN_0042cd10` | **Entry:** `0x42cd10` | **Total ops:** 117

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00424f80` | `0x424f80` | — | [method.md](../FUN_00424f80_0x424f80/method.md) | No |
| `FUN_0056e250` | `0x56e250` | — | [method.md](../FUN_0056e250_0x56e250/method.md) | No |
| `FUN_006d2370` | `0x6d2370` | — | [method.md](../FUN_006d2370_0x6d2370/method.md) | No |
| `FUN_00461170` | `0x461170` | — | [method.md](../FUN_00461170_0x461170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| char | char | — |
| int * | int | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42cd10` | **COPY** | `(unique, 0x100000e4, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x42cd1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x42cd1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x42cd1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x42cd24` | **CBRANCH** | `` | `(ram, 0x42ce2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x42cd2e` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x42cd34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x42cd34` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x42cd34` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x42cd34` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x42cd34` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x42cd34` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x42cd37` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x42cd37` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 14 | `0x42cd37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x42cd37` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x42cd3b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 17 | `0x42cd3c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 18 | `0x42cd42` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x42cd44` | **CBRANCH** | `` | `(ram, 0x42ce21, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x42cd4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e4, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x42cd4c` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 22 | `0x42cd4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x42cd4e` | **CBRANCH** | `` | `(ram, 0x42ce21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x42cd55` | **CALL** | `` | `(ram, 0x424f80, 8), (register, 0x18, 4)` | Direct function call |
| 25 | `0x42cd55` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x42cd55` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x42cd5a` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x18, 4), (const, 0x42a, 4)` | Integer addition |
| 28 | `0x42cd5a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x42cd5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x42cd63` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 31 | `0x42cd63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x42cd65` | **CBRANCH** | `` | `(ram, 0x42ce21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x42cd73` | **CALL** | `(unique, 0x100000f0, 4)` | `(ram, 0x56e250, 8), (ram, 0xb7cd74, 1)` | Direct function call |
| 34 | `0x42cd73` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x42cd73` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x42cd73` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x42cd78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x42cd7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x42cd7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x42cd84` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x42cd84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x42cd84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x42cd8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x42cd94` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 45 | `0x42cd94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x42cd97` | **CBRANCH** | `` | `(ram, 0x42cdf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x42cd99` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 48 | `0x42cd99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x42cd9c` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 50 | `0x42cd9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x42cda1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 52 | `0x42cda6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 53 | `0x42cda9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 54 | `0x42cdac` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x42cdac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x42cdac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x42cdac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x42cdac` | **MULTIEQUAL** | `(unique, 0x100000cb, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x42cdac` | **MULTIEQUAL** | `(unique, 0x100000cf, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x42cdac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x42cdaf` | **FLOAT_SUB** | `(unique, 0x1000004c, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x42cdb3` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 63 | `0x42cdb3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x42cdb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x42cdb6` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x42cdba` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x1000009c, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x42cdbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x42cdbe` | **FLOAT_SUB** | `(unique, 0x10000084, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x42cdc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cf, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x42cdc4` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x42cdc8` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000084, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x42cdca` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000054, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x42cdcc` | **FLOAT_SQRT** | `(unique, 0x10000070, 4)` | `(unique, 0x10000068, 4)` | Floating-point square root |
| | | | | | |
| 74 | `0x42cdce` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000070, 4), (const, 0x425a0000, 4)` | Floating-point less-than |
| | | | | | |
| 75 | `0x42cdd9` | **CBRANCH** | `` | `(ram, 0x42ce1d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x42cddd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d2370, 8)` | Direct function call |
| 77 | `0x42cddd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x42cddd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x42cde2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x42cde4` | **CBRANCH** | `` | `(ram, 0x42cdfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x42cde6` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x18, 4), (const, 0x4ad, 4)` | Integer addition |
| 82 | `0x42cde6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x42cde6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x42cded` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x42cdf0` | **BRANCH** | `` | `(ram, 0x42ce06, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x42cdf2` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 87 | `0x42cdf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x42cdf7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 89 | `0x42cdfa` | **BRANCH** | `` | `(ram, 0x42cdac, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x42cdfc` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x18, 4), (const, 0x4ad, 4)` | Integer addition |
| 91 | `0x42cdfc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x42cdfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x42ce03` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x42ce06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x42ce06` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x42ce07` | **CALL** | `` | `(ram, 0x461170, 8), (register, 0x18, 4), (unique, 0x17000...` | Direct function call |
| 97 | `0x42ce07` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x42ce07` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x42ce0c` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x18, 4), (const, 0x42a, 4)` | Integer addition |
| 100 | `0x42ce0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x42ce0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x42ce15` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xef, 1)` | Bitwise AND |
| | | | | | |
| 103 | `0x42ce17` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x18, 4), (const, 0x42a, 4)` | Integer addition |
| 104 | `0x42ce17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 105 | `0x42ce17` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x42ce17` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x42ce17` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x42ce21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x42ce21` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x42ce21` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x42ce23` | **CBRANCH** | `` | `(ram, 0x42cd34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x42ce2b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x42ce2b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x42ce30` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 115 | `0x42ce30` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 116 | `0x42ce30` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |