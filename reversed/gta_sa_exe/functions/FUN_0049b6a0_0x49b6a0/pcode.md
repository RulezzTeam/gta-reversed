# P-code Listing: `FUN_0049b6a0`

> **Function:** `FUN_0049b6a0` | **Entry:** `0x49b6a0` | **Total ops:** 298

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `thunk_FUN_015659e0` | `0x49ae70` | — | [method.md](../thunk_FUN_015659e0_0x49ae70/method.md) | No |
| `thunk_FUN_0156b920` | `0x49af10` | — | [method.md](../thunk_FUN_0156b920_0x49af10/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `FUN_0082244b` | `0x82244b` | — | [method.md](../FUN_0082244b_0x82244b/method.md) | No |
| `FUN_00743d10` | `0x743d10` | — | [method.md](../FUN_00743d10_0x743d10/method.md) | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `thunk_FUN_01565360` | `0x49abd0` | — | [method.md](../thunk_FUN_01565360_0x49abd0/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined1 | undefined1 | — |
| long | long | — |
| FILE * | FILE | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b6af` | **CALL** | `(unique, 0x10000291, 4)` | `(ram, 0x538900, 8), (unique, 0x100001ee, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x49b6af` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x49b6af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x49b6af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x49b6af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x49b6af` | **COPY** | `(unique, 0x100001ee, 4)` | `(const, 0x85a528, 4)` | Direct copy/assignment of a value |
| 6 | `0x49b6af` | **PTRSUB** | `(unique, 0x100001f2, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x49b6af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x49b6c0` | **CALL** | `` | `(ram, 0x49ae70, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 9 | `0x49b6c0` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x49b6c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x49b6c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x49b6c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x49b6c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000028d, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x49b6c0` | **COPY** | `(unique, 0x100001ea, 4)` | `(const, 0x85a520, 4)` | Direct copy/assignment of a value |
| 15 | `0x49b6c0` | **COPY** | `(unique, 0x1000028d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x49b6c6` | **COPY** | `(ram, 0xa9a310, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x49b6d0` | **CALL** | `(unique, 0x10000295, 4)` | `(ram, 0x49af10, 8), (register, 0x0, 4)` | Direct function call |
| 18 | `0x49b6d0` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x49b6d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x49b6d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x49b6d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x49b6d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x49b6d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x49b6da` | **INT_EQUAL** | `(unique, 0x1000021e, 1)` | `(unique, 0x10000223, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x49b6dc` | **CBRANCH** | `` | `(ram, 0x49b8bb, 1), (unique, 0x1000021e, 1)` | Conditional branch based on boolean condition |
| 26 | `0x49b6dc` | **MULTIEQUAL** | `(unique, 0x1000021f, 4)` | `(register, 0x0, 4), (unique, 0x10000240, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x49b6dc` | **MULTIEQUAL** | `(unique, 0x10000223, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x49b6dc` | **MULTIEQUAL** | `(unique, 0x10000227, 4)` | `(ram, 0xa9a310, 4), (ram, 0xa9a310, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x49b6dc` | **MULTIEQUAL** | `(unique, 0x1000022b, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x49b6dc` | **MULTIEQUAL** | `(unique, 0x1000022f, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x49b6dc` | **MULTIEQUAL** | `(unique, 0x10000233, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x49b6dc` | **MULTIEQUAL** | `(unique, 0x10000237, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x49b6e4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x49b6e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 35 | `0x49b6e6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x49b6e6` | **MULTIEQUAL** | `(ram, 0xa9a310, 4)` | `(unique, 0x10000227, 4), (ram, 0xa9a310, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x49b6e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000022b, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x49b6e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000022f, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x49b6e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000233, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x49b6e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000237, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x49b6e6` | **PTRSUB** | `(unique, 0x100001f6, 4)` | `(const, 0x0, 4), (const, 0x8a61d8, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x49b6e6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f6, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x49b6ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x10000223, 4), (unique, 0x1...` | Direct function call |
| 44 | `0x49b6ef` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x49b6ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x49b6ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x49b6ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x49b6ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x49b6f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x49b6f9` | **CBRANCH** | `` | `(ram, 0x49b772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x49b6f9` | **COPY** | `(unique, 0x10000285, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x49b6fb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 53 | `0x49b6ff` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 54 | `0x49b6ff` | **CBRANCH** | `` | `(ram, 0x49b6e6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x49b701` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x49b709` | **COPY** | `(unique, 0x10000281, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x49b70d` | **MULTIEQUAL** | `(unique, 0x10000289, 4)` | `(unique, 0x10000281, 4), (unique, 0x10000285, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x49b70d` | **COPY** | `(unique, 0x10000265, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 59 | `0x49b70d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000289, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x49b70e` | **CALL** | `(unique, 0x10000299, 4)` | `(ram, 0x536f80, 8), (unique, 0x1000021f, 4)` | Direct function call |
| 61 | `0x49b70e` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x49b70e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x49b70e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x49b70e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x49b70e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x49b70e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x49b716` | **INT_NOTEQUAL** | `(unique, 0x1000023b, 1)` | `(unique, 0x1000023c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x49b718` | **CBRANCH** | `` | `(ram, 0x49b8a6, 1), (unique, 0x1000023b, 1)` | Conditional branch based on boolean condition |
| 69 | `0x49b718` | **MULTIEQUAL** | `(unique, 0x1000023c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x49b718` | **MULTIEQUAL** | `(unique, 0x10000240, 4)` | `(unique, 0x1000021f, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x49b718` | **MULTIEQUAL** | `(unique, 0x10000244, 4)` | `(ram, 0xa9a310, 4), (ram, 0xa9a310, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x49b718` | **MULTIEQUAL** | `(unique, 0x10000248, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x49b718` | **MULTIEQUAL** | `(unique, 0x1000024c, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x49b718` | **MULTIEQUAL** | `(unique, 0x10000250, 4)` | `(unique, 0x10000265, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x49b718` | **MULTIEQUAL** | `(unique, 0x10000254, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x49b718` | **MULTIEQUAL** | `(unique, 0x10000258, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x49b720` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000023c, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x49b722` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x49b725` | **CBRANCH** | `` | `(ram, 0x49b895, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 80 | `0x49b725` | **COPY** | `(unique, 0x10000269, 4)` | `(unique, 0x10000240, 4)` | Direct copy/assignment of a value |
| 81 | `0x49b725` | **COPY** | `(unique, 0x10000275, 4)` | `(unique, 0x10000250, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x49b72b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x49b72d` | **CBRANCH** | `` | `(ram, 0x49b895, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 84 | `0x49b72d` | **COPY** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000240, 4)` | Direct copy/assignment of a value |
| 85 | `0x49b72d` | **COPY** | `(unique, 0x10000279, 4)` | `(unique, 0x10000250, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x49b733` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x49b736` | **CBRANCH** | `` | `(ram, 0x49b748, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x49b738` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x49b738` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x49b738` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x49b73c` | **CBRANCH** | `` | `(ram, 0x49b748, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x49b73e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x49b73e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x49b73e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x49b742` | **CBRANCH** | `` | `(ram, 0x49b8a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x49b74e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (unique, 0x1000023c, 4), (unique, 0x1...` | Direct function call |
| 97 | `0x49b74e` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(unique, 0x10000244, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x49b74e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000248, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x49b74e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000024c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x49b74e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000254, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x49b74e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000258, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x49b74e` | **PTRSUB** | `(unique, 0x100001c6, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x49b756` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000250, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x49b759` | **CBRANCH** | `` | `(ram, 0x49b795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x49b75b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000250, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x49b75e` | **CBRANCH** | `` | `(ram, 0x49b795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x49b760` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000250, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x49b763` | **CBRANCH** | `` | `(ram, 0x49b795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x49b765` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000250, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x49b768` | **CBRANCH** | `` | `(ram, 0x49b778, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x49b76b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743d10, 8), (register, 0x0, 4)` | Direct function call |
| 112 | `0x49b76b` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x49b76b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x49b76b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x49b76b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x49b76b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x49b770` | **BRANCH** | `` | `(ram, 0x49b79b, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x49b778` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000250, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x49b77b` | **CBRANCH** | `` | `(ram, 0x49b7a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x49b77d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x49b783` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x49b78b` | **CALL** | `` | `(ram, 0x4c5940, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 123 | `0x49b78b` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x49b78b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x49b78b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x49b78b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x49b78b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x49b793` | **BRANCH** | `` | `(ram, 0x49b7a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x49b796` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (register, 0x0, 4)` | Direct function call |
| 130 | `0x49b796` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x49b796` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x49b796` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x49b796` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x49b796` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x49b7a2` | **MULTIEQUAL** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (ram, 0xa9a310, 4), (ram, 0xa9a310, 4...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x49b7a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x49b7a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x49b7a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x49b7a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x49b7a2` | **COPY** | `(unique, 0x1000025d, 4)` | `(ram, 0xa9a310, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x49b7b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 142 | `0x49b7b2` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x49b7b2` | **PTRSUB** | `(unique, 0x1000020e, 4)` | `(const, 0x0, 4), (const, 0xa97d90, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x49b7b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000020e, 4), (ram, 0xa9a310, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x49b7b9` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x1000029d, 4), (unique, 0x1000025d, 4)` | Integer addition |
| 146 | `0x49b7b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x49b7b9` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x49b7b9` | **PTRSUB** | `(unique, 0x100001fa, 4)` | `(const, 0x0, 4), (const, 0xa972a0, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x49b7b9` | **CAST** | `(unique, 0x1000029d, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| 150 | `0x49b7b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x49b7c0` | **CALL** | `` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100001ca, 4)` | Direct function call |
| 152 | `0x49b7c0` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x49b7c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x49b7c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x49b7c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x49b7c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x49b7c0` | **PTRSUB** | `(unique, 0x100001ca, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x49b7cb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (unique, 0x10000250, 4)` | Signed integer less-than (<) |
| 159 | `0x49b7cb` | **CBRANCH** | `` | `(ram, 0x49b803, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x49b7d0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000250, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 161 | `0x49b7d0` | **CBRANCH** | `` | `(ram, 0x49b7e8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x49b7d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000250, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x49b7d5` | **CBRANCH** | `` | `(ram, 0x49b803, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x49b7de` | **CALL** | `` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100001ce, 4)` | Direct function call |
| 165 | `0x49b7de` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x49b7de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x49b7de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x49b7de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x49b7de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x49b7de` | **PTRSUB** | `(unique, 0x100001ce, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x49b7e6` | **BRANCH** | `` | `(ram, 0x49b803, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x49b7ef` | **CALL** | `` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100001d2, 4)` | Direct function call |
| 173 | `0x49b7ef` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x49b7ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x49b7ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x49b7ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x49b7ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x49b7ef` | **PTRSUB** | `(unique, 0x100001d2, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x49b7fb` | **CALL** | `` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100001d6, 4)` | Direct function call |
| 180 | `0x49b7fb` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x49b7fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x49b7fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x49b7fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x49b7fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x49b7fb` | **PTRSUB** | `(unique, 0x100001d6, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x49b803` | **MULTIEQUAL** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (ram, 0xa9a310, 4), (ram, 0xa9a310, 4...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x49b803` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x49b803` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x49b803` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x49b803` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x49b80a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100001da, 4)` | Direct function call |
| 192 | `0x49b80a` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x49b80a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x49b80a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x49b80a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x49b80a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x49b80a` | **PTRSUB** | `(unique, 0x100001da, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x49b818` | **CALL** | `(unique, 0x100002a5, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100001de, 4)` | Direct function call |
| 199 | `0x49b818` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x49b818` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x49b818` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x49b818` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x49b818` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x49b818` | **PTRSUB** | `(unique, 0x100001de, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x49b818` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x49b826` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100001e2, 4)` | Direct function call |
| 207 | `0x49b826` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x49b826` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x49b826` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x49b826` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x49b826` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x49b826` | **PTRSUB** | `(unique, 0x100001e2, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x49b834` | **CALL** | `(unique, 0x100002a9, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100001e6, 4)` | Direct function call |
| 214 | `0x49b834` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x49b834` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x49b834` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x49b834` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x49b834` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x49b834` | **PTRSUB** | `(unique, 0x100001e6, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x49b834` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x49b83c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49abd0, 8), (register, 0x0, 4)` | Direct function call |
| 222 | `0x49b83c` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x49b83c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x49b83c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x49b83c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x49b83c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x49b83c` | **COPY** | `(unique, 0x10000261, 4)` | `(ram, 0xa9a310, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x49b848` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xa9a310, 4), (const, 0x4, 4)` | Integer multiplication |
| 229 | `0x49b848` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001fe, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 230 | `0x49b848` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 1)` | Store value to memory address |
| 231 | `0x49b848` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x49b848` | **PTRSUB** | `(unique, 0x100001fe, 4)` | `(const, 0x0, 4), (const, 0xa974d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x49b84f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49abd0, 8), (register, 0x0, 4)` | Direct function call |
| 234 | `0x49b84f` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x49b84f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x49b84f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x49b84f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x49b84f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x49b855` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000261, 4), (const, 0x4, 4)` | Integer multiplication |
| 240 | `0x49b855` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000206, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 241 | `0x49b855` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 1)` | Store value to memory address |
| 242 | `0x49b855` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x49b855` | **PTRSUB** | `(unique, 0x10000206, 4)` | `(const, 0x0, 4), (const, 0xa974d2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x49b85c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 245 | `0x49b85c` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x49b85c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x49b85c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x49b85c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x49b85c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x49b866` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 251 | `0x49b866` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x49b866` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x49b866` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x49b866` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x49b866` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x49b871` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 257 | `0x49b87d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xa9a310, 4), (const, 0x4, 4)` | Integer multiplication |
| 258 | `0x49b87d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000202, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 259 | `0x49b87d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 260 | `0x49b87d` | **PTRSUB** | `(unique, 0x10000202, 4)` | `(const, 0x0, 4), (const, 0xa974d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x49b887` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xa9a310, 4), (const, 0x4, 4)` | Integer multiplication |
| 262 | `0x49b887` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000020a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 263 | `0x49b887` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 1)` | Store value to memory address |
| 264 | `0x49b887` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 265 | `0x49b887` | **PTRSUB** | `(unique, 0x1000020a, 4)` | `(const, 0x0, 4), (const, 0xa974d3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x49b88e` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xa9a310, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 267 | `0x49b88f` | **COPY** | `(unique, 0x10000271, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 268 | `0x49b88f` | **COPY** | `(unique, 0x1000027d, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x49b895` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000269, 4), (unique, 0x1000026d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x49b895` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000275, 4), (unique, 0x10000279, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x49b895` | **MULTIEQUAL** | `(ram, 0xa9a310, 4)` | `(unique, 0x10000244, 4), (unique, 0x10000244, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x49b895` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000248, 4), (unique, 0x10000248, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x49b895` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000024c, 4), (unique, 0x1000024c, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x49b895` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000254, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x49b895` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000258, 4), (unique, 0x10000258, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x49b896` | **CALL** | `(unique, 0x100002ad, 4)` | `(ram, 0x536f80, 8), (register, 0xc, 4)` | Direct function call |
| 277 | `0x49b896` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x49b896` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x49b896` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x49b896` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x49b896` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x49b896` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x49b8a7` | **CALL** | `(unique, 0x100002b1, 4)` | `(ram, 0x49af10, 8), (unique, 0x10000240, 4)` | Direct function call |
| 284 | `0x49b8a7` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(unique, 0x10000244, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x49b8a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000248, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x49b8a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000024c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x49b8a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000254, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x49b8a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000258, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x49b8a7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x49b8bc` | **CALL** | `` | `(ram, 0x5389d0, 8), (unique, 0x1000021f, 4)` | Direct function call |
| 291 | `0x49b8bc` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(unique, 0x10000227, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x49b8bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000022b, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x49b8bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000022f, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x49b8bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000233, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x49b8bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000237, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x49b8c9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 297 | `0x49b8c9` | **COPY** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |