# P-code Listing: `FUN_0076f1e3`

> **Function:** `FUN_0076f1e3` | **Entry:** `0x76f1e3` | **Total ops:** 148

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `_isxdigit` | `0x8227c3` | — | [method.md](../isxdigit_0x8227c3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76f1e9` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x76f1e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76f1e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x76f1f0` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 4 | `0x76f1f2` | **CBRANCH** | `` | `(ram, 0x76f1fb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x76f1fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x76f1fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x76f201` | **CBRANCH** | `` | `(ram, 0x76f363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x76f207` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 9 | `0x76f207` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x76f207` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 11 | `0x76f207` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x76f207` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x76f20b` | **CBRANCH** | `` | `(ram, 0x76f363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x76f211` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x76f214` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 16 | `0x76f216` | **CBRANCH** | `` | `(ram, 0x76f231, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x76f222` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 18 | `0x76f226` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x76f226` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x76f226` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x76f229` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 22 | `0x76f229` | **COPY** | `(unique, 0x10000081, 4)` | `(const, 0x877ce8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x76f231` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x76f236` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x76f239` | **CBRANCH** | `` | `(ram, 0x76f358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x76f23f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x62, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x76f240` | **CBRANCH** | `` | `(ram, 0x76f34d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x76f246` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x66, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x76f249` | **CBRANCH** | `` | `(ram, 0x76f342, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x76f24f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x76f252` | **CBRANCH** | `` | `(ram, 0x76f337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x76f258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x76f25b` | **CBRANCH** | `` | `(ram, 0x76f32c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x76f262` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x76f263` | **CBRANCH** | `` | `(ram, 0x76f321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x76f26a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x76, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x76f26b` | **CBRANCH** | `` | `(ram, 0x76f316, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x76f274` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2f, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 39 | `0x76f274` | **CBRANCH** | `` | `(ram, 0x76f2ab, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x76f279` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x38, 1)` | Signed integer less-than (<) |
| 41 | `0x76f279` | **CBRANCH** | `` | `(ram, 0x76f2ab, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x76f27b` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 43 | `0x76f27b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x76f27b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x76f27e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x76f281` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 47 | `0x76f283` | **CBRANCH** | `` | `(ram, 0x76f287, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 48 | `0x76f283` | **COPY** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x76f285` | **COPY** | `(unique, 0x10000092, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x76f287` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x76f287` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000092, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x76f289` | **BRANCH** | `` | `(ram, 0x76f29d, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x76f28b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x76f28f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2f, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 55 | `0x76f28f` | **CBRANCH** | `` | `(ram, 0x76f2a1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x76f293` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x38, 1)` | Signed integer less-than (<) |
| 57 | `0x76f293` | **CBRANCH** | `` | `(ram, 0x76f2a1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x76f295` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 59 | `0x76f298` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 60 | `0x76f298` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 61 | `0x76f298` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 62 | `0x76f29c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x76f29d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 64 | `0x76f29d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x76f29d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x76f29f` | **CBRANCH** | `` | `(ram, 0x76f28b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x76f2a4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 68 | `0x76f2a6` | **BRANCH** | `` | `(ram, 0x76f36e, 1)` | Unconditional jump to target address |
| 69 | `0x76f2a6` | **COPY** | `(unique, 0x10000096, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x76f2ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x76f2ae` | **CBRANCH** | `` | `(ram, 0x76f310, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x76f2b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x76f2b3` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 74 | `0x76f2b3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x76f2b3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 76 | `0x76f2b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x76f2b6` | **CBRANCH** | `` | `(ram, 0x76f30d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x76f2b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x76f2b8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 80 | `0x76f2bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8227c3, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 81 | `0x76f2c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x76f2c4` | **CBRANCH** | `` | `(ram, 0x76f30d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x76f2c8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x76f2ca` | **BRANCH** | `` | `(ram, 0x76f2fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x76f2cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 86 | `0x76f2cc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 87 | `0x76f2d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8227c3, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 88 | `0x76f2d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x76f2d8` | **CBRANCH** | `` | `(ram, 0x76f303, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x76f2da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x76f2dc` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 92 | `0x76f2e1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Signed integer less-than (<) |
| 93 | `0x76f2e1` | **CBRANCH** | `` | `(ram, 0x76f2ec, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x76f2e3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x76f2e6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffa9, 4)` | Integer addition |
| 96 | `0x76f2e6` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 97 | `0x76f2ea` | **BRANCH** | `` | `(ram, 0x76f2fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x76f2ee` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 99 | `0x76f2f1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x41, 1)` | Signed integer less-than (<) |
| 100 | `0x76f2f1` | **CBRANCH** | `` | `(ram, 0x76f2f9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x76f2f3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffc9, 4)` | Integer addition |
| 102 | `0x76f2f3` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 103 | `0x76f2f7` | **BRANCH** | `` | `(ram, 0x76f2fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x76f2f9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 105 | `0x76f2f9` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 106 | `0x76f2fd` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x76f2fd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (unique, 0x7400, 4), (unique, 0x7400...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x76f2fe` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 109 | `0x76f2fe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x76f2fe` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 111 | `0x76f2fe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x76f2fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x76f2fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x76f301` | **CBRANCH** | `` | `(ram, 0x76f2cc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x76f306` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x1c, 4)` | Store value to memory address |
| | | | | | |
| 116 | `0x76f30b` | **BRANCH** | `` | `(ram, 0x76f36e, 1)` | Unconditional jump to target address |
| 117 | `0x76f30b` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x76f310` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x76f310` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 120 | `0x76f313` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x76f314` | **BRANCH** | `` | `(ram, 0x76f369, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x76f319` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0xb, 4)` | Store value to memory address |
| | | | | | |
| 123 | `0x76f31f` | **BRANCH** | `` | `(ram, 0x76f36e, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x76f324` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 125 | `0x76f32a` | **BRANCH** | `` | `(ram, 0x76f36e, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x76f32f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0xd, 4)` | Store value to memory address |
| | | | | | |
| 127 | `0x76f335` | **BRANCH** | `` | `(ram, 0x76f36e, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x76f33a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0xa, 4)` | Store value to memory address |
| | | | | | |
| 129 | `0x76f340` | **BRANCH** | `` | `(ram, 0x76f36e, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x76f345` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 131 | `0x76f34b` | **BRANCH** | `` | `(ram, 0x76f36e, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x76f350` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 133 | `0x76f356` | **BRANCH** | `` | `(ram, 0x76f36e, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x76f35b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x7, 4)` | Store value to memory address |
| | | | | | |
| 135 | `0x76f361` | **BRANCH** | `` | `(ram, 0x76f36e, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x76f366` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x76f369` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x76f369` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x76f36c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 140 | `0x76f36e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000009a, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x76f370` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000ba, 4)` | Integer subtraction |
| 142 | `0x76f370` | **CAST** | `(unique, 0x100000b6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 143 | `0x76f370` | **CAST** | `(unique, 0x100000ba, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x76f373` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x76f373` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x76f376` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x76f376` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |