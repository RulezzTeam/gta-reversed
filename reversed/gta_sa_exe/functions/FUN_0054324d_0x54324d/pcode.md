# P-code Listing: `FUN_0054324d`

> **Function:** `FUN_0054324d` | **Entry:** `0x54324d` | **Total ops:** 151

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54324d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x54324d` | **INT_AND** | `(unique, 0x1000000a, 4)` | `(register, 0x0, 4), (const, 0x60, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x54324f` | **CBRANCH** | `` | `(ram, 0x543291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x543251` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(register, 0x18, 4), (const, 0x8c, 4)` | Integer addition |
| 4 | `0x543251` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x543251` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x543257` | **FLOAT_DIV** | `(unique, 0x10000012, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 7 | `0x543261` | **FLOAT_MULT** | `(unique, 0x1000001a, 4)` | `(stack, 0x8, 4), (unique, 0x10000012, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x543267` | **FLOAT_MULT** | `(unique, 0x10000022, 4)` | `(stack, 0xc, 4), (unique, 0x10000012, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x54326f` | **FLOAT_MULT** | `(unique, 0x1000002e, 4)` | `(unique, 0x10000012, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x543277` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(register, 0x18, 4), (const, 0x5c, 4)` | Integer addition |
| 11 | `0x543277` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x543277` | **FLOAT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000001a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 13 | `0x543277` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x54327a` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(register, 0x18, 4), (const, 0x5c, 4)` | Integer addition |
| 15 | `0x54327a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 16 | `0x54327a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x543281` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(register, 0x18, 4), (const, 0x60, 4)` | Integer addition |
| 18 | `0x543281` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x543281` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x10000022, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 20 | `0x543281` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x543284` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0x18, 4), (const, 0x60, 4)` | Integer addition |
| 22 | `0x543284` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 23 | `0x543284` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x54328b` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x18, 4), (const, 0x64, 4)` | Integer addition |
| 25 | `0x54328b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x54328b` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000002e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 27 | `0x54328b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x54328e` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x18, 4), (const, 0x64, 4)` | Integer addition |
| 29 | `0x54328e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 30 | `0x54328e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x543291` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| 32 | `0x543291` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x543291` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x543294` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000076, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x543294` | **INT_AND** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x543296` | **CBRANCH** | `` | `(ram, 0x54339b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x54329c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x54329c` | **INT_AND** | `(unique, 0x1000007a, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x54329e` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x18, 4), (const, 0x90, 4)` | Integer addition |
| 40 | `0x54329e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x54329e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5432a4` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5432ac` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5432b4` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x5432c0` | **CBRANCH** | `` | `(ram, 0x5432e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5432c2` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(register, 0x18, 4), (const, 0xac, 4)` | Integer addition |
| 47 | `0x5432c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x5432c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5432ca` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x18, 4), (const, 0x8c, 4)` | Integer addition |
| 50 | `0x5432ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x5432ca` | **FLOAT_MULT** | `(unique, 0x1000009e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 52 | `0x5432ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5432d0` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000009e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x5432d2` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x5432d8` | **FLOAT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x1000008e, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x5432e2` | **BRANCH** | `` | `(ram, 0x543310, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x5432e4` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x5432e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5432e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5432e7` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa4, 4)` | Integer addition |
| | | | | | |
| 61 | `0x5432ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x5432f4` | **CALL** | `(unique, 0x100001d1, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 63 | `0x5432f4` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5432f4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5432f4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5432f4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5432f4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5432f4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5432f4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5432f4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5432f4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5432f4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5432f4` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5432f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5432f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x5432fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x5432fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x5432fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x5432fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x543310` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| 81 | `0x543310` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x543310` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 83 | `0x543310` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x543310` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000092, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x543310` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x543310` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x543310` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x543310` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x543310` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x543310` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x543310` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x543310` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x543314` | **CBRANCH** | `` | `(ram, 0x543326, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x543314` | **COPY** | `(unique, 0x100001a5, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x543316` | **COPY** | `(unique, 0x100000ba, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x54331c` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x543324` | **BRANCH** | `` | `(ram, 0x54332a, 1)` | Unconditional jump to target address |
| 98 | `0x543324` | **COPY** | `(unique, 0x100001a1, 4)` | `(unique, 0x100000ba, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x54332a` | **MULTIEQUAL** | `(unique, 0x100000be, 4)` | `(unique, 0x100001a1, 4), (unique, 0x100001a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x54332a` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x54332e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x543332` | **FLOAT_SUB** | `(unique, 0x100000e2, 4)` | `(stack, 0x30, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 103 | `0x543337` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x543340` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x543349` | **FLOAT_SUB** | `(unique, 0x100000f6, 4)` | `(stack, 0x34, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 106 | `0x543351` | **FLOAT_SUB** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000be, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 107 | `0x543359` | **CALL** | `(unique, 0x100001e1, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 108 | `0x543359` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x543359` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x543359` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x543359` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x543359` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x100000e2, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x543359` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x100000f6, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x543359` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x100000d2, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x543359` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x543359` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x543359` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x543359` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x543359` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x543364` | **FLOAT_DIV** | `(unique, 0x1000010a, 4)` | `(const, 0x3f800000, 4), (stack, 0x4, 4)` | Floating-point division |
| | | | | | |
| 121 | `0x54336d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 122 | `0x54336d` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000010a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x543371` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x543371` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x1000010a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 125 | `0x543371` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x54337a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x54337a` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(unique, 0x1000010a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 128 | `0x54337a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x543381` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(register, 0x18, 4), (const, 0x68, 4)` | Integer addition |
| 130 | `0x543381` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x543381` | **FLOAT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x1000013e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 132 | `0x543381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x543384` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(register, 0x18, 4), (const, 0x68, 4)` | Integer addition |
| 134 | `0x543384` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 135 | `0x543384` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x54338b` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(register, 0x18, 4), (const, 0x6c, 4)` | Integer addition |
| 137 | `0x54338b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x54338b` | **FLOAT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000132, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 139 | `0x54338b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x54338e` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x18, 4), (const, 0x6c, 4)` | Integer addition |
| 141 | `0x54338e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 142 | `0x54338e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x543395` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(register, 0x18, 4), (const, 0x70, 4)` | Integer addition |
| 144 | `0x543395` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x543395` | **FLOAT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x10000126, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 146 | `0x543395` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x543398` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x18, 4), (const, 0x70, 4)` | Integer addition |
| 148 | `0x543398` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 149 | `0x543398` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x54339f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |