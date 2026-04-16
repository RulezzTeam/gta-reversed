# P-code Listing: `FUN_00565610`

> **Function:** `FUN_00565610` | **Entry:** `0x565610` | **Total ops:** 177

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0053a050` | `0x53a050` | — | [method.md](../FUN_0053a050_0x53a050/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x565610` | **COPY** | `(unique, 0x1000013d, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x565619` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x565619` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x56561c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x565622` | **CBRANCH** | `` | `(ram, 0x5657ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x56562d` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x565637` | **BRANCH** | `` | `(ram, 0x565640, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x565640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x565640` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x565640` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x565640` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x565640` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x565643` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x565643` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 14 | `0x565643` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x565643` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x565647` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 17 | `0x565648` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 18 | `0x56564e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x565650` | **CBRANCH** | `` | `(ram, 0x5657e3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x565656` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013d, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x565658` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 22 | `0x565658` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x56565a` | **CBRANCH** | `` | `(ram, 0x5657e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x565660` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x18, 4), (const, 0x530, 4)` | Integer addition |
| 25 | `0x565660` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x565660` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 27 | `0x565660` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x565667` | **CBRANCH** | `` | `(ram, 0x5657e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x56566d` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 30 | `0x56566d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x56566d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x565673` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x565673` | **INT_AND** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x565676` | **CBRANCH** | `` | `(ram, 0x5657e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x56567c` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x18, 4), (const, 0x730, 4)` | Integer addition |
| 36 | `0x56567c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x56567c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x565682` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x565684` | **CBRANCH** | `` | `(ram, 0x5657e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x56568a` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| 41 | `0x56568a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x56568a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x56568d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 44 | `0x56568d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x565693` | **CBRANCH** | `` | `(ram, 0x5657e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x565699` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x565699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x565699` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x56569c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x56569e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 51 | `0x5656a1` | **CBRANCH** | `` | `(ram, 0x5656a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5656a3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 53 | `0x5656a6` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 54 | `0x5656a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5656a6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5656a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5656a9` | **FLOAT_SUB** | `(unique, 0x1000003a, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x5656ad` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000003a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 59 | `0x5656b8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 60 | `0x5656bb` | **CBRANCH** | `` | `(ram, 0x5656cf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5656bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x5656bf` | **CBRANCH** | `` | `(ram, 0x5656c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5656c1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 64 | `0x5656c4` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 65 | `0x5656c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5656c4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5656c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5656c7` | **FLOAT_SUB** | `(unique, 0x1000004a, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x5656cb` | **FLOAT_NEG** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000004a, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 70 | `0x5656cd` | **BRANCH** | `` | `(ram, 0x5656dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x5656cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x5656d1` | **CBRANCH** | `` | `(ram, 0x5656d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5656d3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 74 | `0x5656d6` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 75 | `0x5656d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x5656d6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5656d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5656d9` | **FLOAT_SUB** | `(unique, 0x1000005a, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x5656dd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000052, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 80 | `0x5656dd` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (unique, 0x1000005a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x5656e8` | **CBRANCH** | `` | `(ram, 0x5657e3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5656ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x5656f0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5656f8` | **CBRANCH** | `` | `(ram, 0x565702, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5656fa` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x565702` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 87 | `0x565702` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x565704` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 89 | `0x565704` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x565707` | **CBRANCH** | `` | `(ram, 0x56570c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x565709` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x565709` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x56570c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 94 | `0x56570c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x56570e` | **FLOAT_SUB** | `(unique, 0x10000072, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x565712` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000072, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 97 | `0x56571d` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 98 | `0x56571d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x565720` | **CBRANCH** | `` | `(ram, 0x565733, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x565722` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x565724` | **CBRANCH** | `` | `(ram, 0x565729, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x565726` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 103 | `0x565726` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x565729` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 105 | `0x565729` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x56572b` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 107 | `0x56572f` | **FLOAT_NEG** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 108 | `0x565731` | **BRANCH** | `` | `(ram, 0x565740, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x565733` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x565735` | **CBRANCH** | `` | `(ram, 0x56573a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x565737` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 112 | `0x565737` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x56573a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 114 | `0x56573a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x56573c` | **FLOAT_SUB** | `(unique, 0x1000009a, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 116 | `0x565740` | **MULTIEQUAL** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000009a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x565744` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x56574c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008a, 4), (unique, 0x100000ae, 4)` | Floating-point less-than |
| | | | | | |
| 119 | `0x565755` | **CBRANCH** | `` | `(ram, 0x5657e3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x56575b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x56575d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 122 | `0x565760` | **CBRANCH** | `` | `(ram, 0x565765, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x565762` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 124 | `0x565765` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 125 | `0x565765` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x565765` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x565765` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x565768` | **FLOAT_SUB** | `(unique, 0x100000ba, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 129 | `0x56576c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100000ba, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 130 | `0x565777` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 131 | `0x56577a` | **CBRANCH** | `` | `(ram, 0x56578e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x56577c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x56577e` | **CBRANCH** | `` | `(ram, 0x565783, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x565780` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 135 | `0x565783` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 136 | `0x565783` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x565783` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x565783` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x565786` | **FLOAT_SUB** | `(unique, 0x100000ca, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 140 | `0x56578a` | **FLOAT_NEG** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000ca, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 141 | `0x56578c` | **BRANCH** | `` | `(ram, 0x56579c, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x56578e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x565790` | **CBRANCH** | `` | `(ram, 0x565795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x565792` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 145 | `0x565795` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 146 | `0x565795` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x565795` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x565795` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x565798` | **FLOAT_SUB** | `(unique, 0x100000da, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 150 | `0x56579c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d2, 4), (unique, 0x100000ae, 4)` | Floating-point less-than |
| 151 | `0x56579c` | **MULTIEQUAL** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000da, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x5657a5` | **CBRANCH** | `` | `(ram, 0x5657e3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x5657a7` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Bitwise AND |
| 154 | `0x5657a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x5657ad` | **CBRANCH** | `` | `(ram, 0x5657c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x5657af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x5657b1` | **CBRANCH** | `` | `(ram, 0x5657c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x5657b3` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(stack, 0x14, 4), (const, 0x36, 4)` | Integer addition |
| 159 | `0x5657b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x5657b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5657b6` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 162 | `0x5657b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x5657bc` | **CBRANCH** | `` | `(ram, 0x5657e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x5657c0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 165 | `0x5657c0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x5657c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x5657c7` | **CBRANCH** | `` | `(ram, 0x5657e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x5657c9` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x5657de` | **CALL** | `` | `(ram, 0x53a050, 8), (register, 0x18, 4), (stack, 0x14, 4)...` | Direct function call |
| 170 | `0x5657de` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x5657e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x5657e3` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x5657e5` | **CBRANCH** | `` | `(ram, 0x565639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x5657ee` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x5657f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 176 | `0x5657f2` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |