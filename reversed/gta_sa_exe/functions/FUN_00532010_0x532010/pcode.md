# P-code Listing: `FUN_00532010`

> **Function:** `FUN_00532010` | **Entry:** `0x532010` | **Total ops:** 217

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00608a40` | `0x608a40` | — | [method.md](../FUN_00608a40_0x608a40/method.md) | No |
| `FUN_005e8a30` | `0x5e8a30` | — | [method.md](../FUN_005e8a30_0x5e8a30/method.md) | No |
| `thunk_FUN_0156d300` | `0x41be60` | — | [method.md](../thunk_FUN_0156d300_0x41be60/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069f2b0` | `0x69f2b0` | — | [method.md](../FUN_0069f2b0_0x69f2b0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00531fc0` | `0x531fc0` | — | [method.md](../FUN_00531fc0_0x531fc0/method.md) | No |
| `FUN_005625f0` | `0x5625f0` | — | [method.md](../FUN_005625f0_0x5625f0/method.md) | No |
| `FUN_0056d200` | `0x56d200` | — | [method.md](../FUN_0056d200_0x56d200/method.md) | No |
| `FUN_00562410` | `0x562410` | — | [method.md](../FUN_00562410_0x562410/method.md) | No |
| `FUN_00562430` | `0x562430` | — | [method.md](../FUN_00562430_0x562430/method.md) | No |
| `FUN_00562570` | `0x562570` | — | [method.md](../FUN_00562570_0x562570/method.md) | No |
| `FUN_00609f30` | `0x609f30` | — | [method.md](../FUN_00609f30_0x609f30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| undefined1 | undefined1 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x532018` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x53201c` | **COPY** | `(unique, 0x10000166, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x532021` | **CBRANCH** | `` | `(ram, 0x532226, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x532027` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(stack, 0xc, 4), (const, 0x598, 4)` | Integer addition |
| 4 | `0x532027` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x532027` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x53202d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x53202f` | **CBRANCH** | `` | `(ram, 0x53203a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x532031` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x532034` | **CBRANCH** | `` | `(ram, 0x532226, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x53203e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x532040` | **CBRANCH** | `` | `(ram, 0x53205e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x532042` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 13 | `0x532042` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x532042` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x532045` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x532047` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x532049` | **CBRANCH** | `` | `(ram, 0x53205e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x53204b` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Integer addition |
| 19 | `0x53204b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x53204b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x532052` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x608a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 22 | `0x532052` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x53205e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x53205e` | **MULTIEQUAL** | `(unique, 0x10000165, 1)` | `(unique, 0x10000166, 1), (unique, 0x10000166, 1), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x532062` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x532065` | **CBRANCH** | `` | `(ram, 0x5320fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x53206b` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 28 | `0x53206b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x53206b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x53206e` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 31 | `0x532071` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x532074` | **CBRANCH** | `` | `(ram, 0x532102, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x53207b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e8a30, 8), (stack, 0x8, 4)` | Direct function call |
| 34 | `0x53207b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x532083` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x532085` | **CBRANCH** | `` | `(ram, 0x532102, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x532089` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 38 | `0x532089` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x53208e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x532090` | **CBRANCH** | `` | `(ram, 0x532102, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x532092` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 42 | `0x532092` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x532092` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x800000, 4)` | Bitwise AND |
| 44 | `0x532092` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x532092` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x53209c` | **CBRANCH** | `` | `(ram, 0x532102, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x53209e` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(stack, 0x8, 4), (const, 0x530, 4)` | Integer addition |
| 48 | `0x53209e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x53209e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5320a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x5320a7` | **CBRANCH** | `` | `(ram, 0x532226, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5320ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x5320b0` | **CBRANCH** | `` | `(ram, 0x532226, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5320c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000167, 4), (const, 0x13...` | Direct function call |
| 55 | `0x5320c7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5320c7` | **COPY** | `(unique, 0x10000167, 4)` | `(const, 0x86386c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5320cd` | **CALL** | `` | `(ram, 0x69f2b0, 8), (register, 0x0, 4)` | Direct function call |
| 58 | `0x5320cd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x5320d2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 60 | `0x5320df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x5320df` | **PTRSUB** | `(unique, 0x1000016b, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x5320df` | **INT_MULT** | `(unique, 0x10000173, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 63 | `0x5320df` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000016b, 4), (unique, 0x10000173, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x5320e5` | **PTRSUB** | `(unique, 0x1000016f, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x5320e5` | **INT_MULT** | `(unique, 0x1000017b, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 66 | `0x5320e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000016f, 4), (unique, 0x1000017b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5320ee` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer addition |
| | | | | | |
| 68 | `0x5320f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 69 | `0x5320f1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x5320f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x5320f9` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5320fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x5320fc` | **CBRANCH** | `` | `(ram, 0x532226, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x532102` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 75 | `0x532102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x532102` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x532102` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x532105` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x532107` | **CBRANCH** | `` | `(ram, 0x53210e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x532109` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 81 | `0x532109` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x53210c` | **BRANCH** | `` | `(ram, 0x532111, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x53210e` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 84 | `0x53210e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x532111` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 86 | `0x532111` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x532117` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x532117` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x53211e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x53211e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x532127` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 92 | `0x532127` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x532127` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x532127` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x532127` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x53212c` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 97 | `0x53212c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x53212c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x532132` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x532134` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x532134` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x532134` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x53213a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 104 | `0x532145` | **CBRANCH** | `` | `(ram, 0x532200, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x532159` | **CALL** | `(unique, 0x100001cc, 10)` | `(ram, 0x531fc0, 8), (stack, 0x4, 4)` | Direct function call |
| 106 | `0x532159` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x532159` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x532159` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x532159` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x532159` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x532159` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001cc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x53215e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 113 | `0x532161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x53216a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x53216a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x53216d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x53216d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x532176` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5625f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 119 | `0x532176` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x532176` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x532176` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x532176` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x53217e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x532180` | **CBRANCH** | `` | `(ram, 0x5321c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x532182` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x532185` | **CBRANCH** | `` | `(ram, 0x532196, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x532187` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x53218a` | **CBRANCH** | `` | `(ram, 0x532196, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x53218c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x53218f` | **CBRANCH** | `` | `(ram, 0x532196, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x532191` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x532194` | **CBRANCH** | `` | `(ram, 0x53219f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x532196` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d200, 8)` | Direct function call |
| 134 | `0x532196` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x532196` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x532196` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x532196` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x53219b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x53219d` | **CBRANCH** | `` | `(ram, 0x5321c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x53219f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x53219f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x53219f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x53219f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x5321a1` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 145 | `0x5321a1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5321a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5321a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5321a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x5321b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x5321bd` | **CALL** | `` | `(ram, 0x562410, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 151 | `0x5321bd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5321bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5321bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5321bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x5321c2` | **BRANCH** | `` | `(ram, 0x532200, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x5321c4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5321c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5321c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5321c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x5321c6` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 161 | `0x5321c6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5321c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5321c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5321c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x5321dc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x5321e2` | **CALL** | `` | `(ram, 0x562430, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 167 | `0x5321e2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5321e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5321e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5321e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x5321e9` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 172 | `0x5321e9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5321e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5321e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5321e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x5321fb` | **CALL** | `` | `(ram, 0x562570, 8), (const, 0x1, 4)` | Direct function call |
| 177 | `0x5321fb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5321fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5321fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5321fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x532200` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 182 | `0x532200` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x532200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x532200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x532200` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x532203` | **CBRANCH** | `` | `(ram, 0x532209, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x532205` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x532207` | **BRANCH** | `` | `(ram, 0x532215, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x532209` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x53220c` | **CBRANCH** | `` | `(ram, 0x532213, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x53220e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x13, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x532211` | **CBRANCH** | `` | `(ram, 0x532226, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x532213` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x532215` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x532217` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (stack, 0xfff...` | Direct function call |
| 196 | `0x532217` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x532217` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x532217` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x532217` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x532217` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x532221` | **CALL** | `` | `(ram, 0x609f30, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 202 | `0x532221` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x532221` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x532221` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x532221` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x532226` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x53222c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 208 | `0x53222c` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 209 | `0x53222c` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 210 | `0x53222c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 211 | `0x53222c` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 212 | `0x53222c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 213 | `0x53222c` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 214 | `0x53222c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 215 | `0x53222c` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 216 | `0x53222c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |