# P-code Listing: `thunk_FUN_0156f750`

> **Function:** `thunk_FUN_0156f750` | **Entry:** `0x4529f0` | **Total ops:** 175

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `FUN_00452820` | `0x452820` | — | [method.md](../FUN_00452820_0x452820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156f769` | **CALL** | `` | `(ram, 0x7ec9d0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x156f779` | **CALL** | `` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x156f780` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x11e4, 4)` | Integer addition |
| 3 | `0x156f780` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x156f780` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| | | | | | |
| 5 | `0x156f789` | **CALL** | `` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7d00, 4),...` | Direct function call |
| | | | | | |
| 6 | `0x156f78e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1304, 4)` | Integer addition |
| 7 | `0x156f78e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 8 | `0x156f78e` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| | | | | | |
| 9 | `0x156f799` | **CALL** | `` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7d00, 4),...` | Direct function call |
| | | | | | |
| 10 | `0x156f7a0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1424, 4)` | Integer addition |
| 11 | `0x156f7a0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x156f7a0` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 13 | `0x156f7a0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x156f7a9` | **CALL** | `` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7d00, 4),...` | Direct function call |
| | | | | | |
| 15 | `0x156f7ae` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xfa4, 4)` | Integer addition |
| 16 | `0x156f7ae` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x156f7ae` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 18 | `0x156f7ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 19 | `0x156f7ae` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x156f7b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x156f7bc` | **CBRANCH** | `` | `(ram, 0x156f7e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x156f7c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8)` | Direct function call |
| | | | | | |
| 23 | `0x156f7d4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 24 | `0x156f7d4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x156f7d4` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 26 | `0x156f7d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 27 | `0x156f7d4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x156f7db` | **CALL** | `` | `(ram, 0x7ec9d0, 8)` | Direct function call |
| | | | | | |
| 29 | `0x156f7e3` | **BRANCH** | `` | `(ram, 0x156f7f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x156f7e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8)` | Direct function call |
| | | | | | |
| 31 | `0x156f7ef` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 32 | `0x156f7ef` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 33 | `0x156f7ef` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 34 | `0x156f7ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 35 | `0x156f7ef` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x156f7f6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1304, 4)` | Integer addition |
| 37 | `0x156f7f6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x156f7f6` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 39 | `0x156f7f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 40 | `0x156f7f6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x156f7fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x156f7ff` | **CBRANCH** | `` | `(ram, 0x156f82a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x156f807` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8)` | Direct function call |
| | | | | | |
| 44 | `0x156f819` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x924, 4)` | Integer addition |
| 45 | `0x156f819` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 46 | `0x156f819` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 47 | `0x156f819` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 48 | `0x156f819` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x156f820` | **CALL** | `` | `(ram, 0x7ec9d0, 8)` | Direct function call |
| | | | | | |
| 50 | `0x156f828` | **BRANCH** | `` | `(ram, 0x156f835, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x156f82a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x924, 4)` | Integer addition |
| 52 | `0x156f82a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 53 | `0x156f82a` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 54 | `0x156f82a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x156f82a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x156f835` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x156f83a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x156f83c` | **CBRANCH** | `` | `(ram, 0x156f94a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x156f84b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8)` | Direct function call |
| | | | | | |
| 60 | `0x156f850` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 61 | `0x156f850` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 62 | `0x156f850` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 63 | `0x156f850` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 64 | `0x156f850` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x156f88f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 66 | `0x156f94a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 67 | `0x156f94a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 68 | `0x156f94a` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 69 | `0x156f94a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x156f94a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x156f951` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xda4, 4)` | Integer addition |
| 72 | `0x156f951` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 73 | `0x156f951` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 74 | `0x156f951` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x156f951` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x156f958` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb64, 4)` | Integer addition |
| 77 | `0x156f958` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 78 | `0x156f958` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 79 | `0x156f958` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x156f958` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x156f95f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc84, 4)` | Integer addition |
| 82 | `0x156f95f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 83 | `0x156f95f` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 84 | `0x156f95f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x156f95f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x156f966` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xfa4, 4)` | Integer addition |
| 87 | `0x156f966` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 88 | `0x156f966` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 89 | `0x156f966` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 90 | `0x156f966` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x156f96d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x156f971` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 93 | `0x156f971` | **CBRANCH** | `` | `(ram, 0x156f9a7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x156f973` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x156f975` | **BRANCH** | `` | `(ram, 0x156f97a, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x156f97a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 97 | `0x156f97a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 98 | `0x156f97a` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 99 | `0x156f97a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 100 | `0x156f97a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x156f97a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x156f97a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x156f981` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 104 | `0x156f981` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 105 | `0x156f981` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 106 | `0x156f981` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x156f985` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0x19, 4)` | Integer addition |
| 108 | `0x156f985` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 109 | `0x156f985` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 110 | `0x156f985` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x156f989` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 112 | `0x156f98b` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 113 | `0x156f98e` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 114 | `0x156f990` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 115 | `0x156f993` | **INT_XOR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Bitwise exclusive OR |
| | | | | | |
| 116 | `0x156f995` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Integer addition |
| 117 | `0x156f995` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 118 | `0x156f995` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x156f998` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xfa4, 4)` | Integer addition |
| 120 | `0x156f998` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 121 | `0x156f998` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 122 | `0x156f998` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 123 | `0x156f998` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x156f99f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 125 | `0x156f9a0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 126 | `0x156f9a5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 127 | `0x156f9a5` | **CBRANCH** | `` | `(ram, 0x156f97a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x156f9a7` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x4, 4), (const, 0x3568, 4)` | Integer addition |
| 129 | `0x156f9a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x156f9a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x156f9ad` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x156f9b1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 133 | `0x156f9b1` | **CBRANCH** | `` | `(ram, 0x156f9f5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x156f9b3` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3584, 4)` | Integer addition |
| | | | | | |
| 135 | `0x156f9ba` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x156f9ba` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x156f9ca` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0xc, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 138 | `0x156f9ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x156f9ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x156f9ce` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0xc, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 141 | `0x156f9ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x156f9ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x156f9d2` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0xc, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 144 | `0x156f9d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x156f9d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x156f9d6` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0xc, 4), (const, 0xffffffec, 4)` | Integer addition |
| 147 | `0x156f9d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x156f9d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x156f9da` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0xc, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 150 | `0x156f9da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x156f9da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x156f9e2` | **CALL** | `` | `(ram, 0x452820, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 153 | `0x156f9e7` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0x3568, 4)` | Integer addition |
| 154 | `0x156f9e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x156f9e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x156f9ed` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 157 | `0x156f9ee` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 158 | `0x156f9f3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 159 | `0x156f9f3` | **CBRANCH** | `` | `(ram, 0x156f9ba, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x156f9f5` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 161 | `0x156f9f8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1544, 4)` | Integer addition |
| 162 | `0x156f9f8` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x7a00, 4), (register, 0x1c, 4)` | Integer addition |
| 163 | `0x156f9f8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x156fa02` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x156fa0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 166 | `0x156fa0b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x156fa0b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x156fa0b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x400, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x156fa11` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 170 | `0x156fa13` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x156fa16` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 172 | `0x156fa16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x156fa17` | **CBRANCH** | `` | `(ram, 0x156fa0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x156fa19` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |