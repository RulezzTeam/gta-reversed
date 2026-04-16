# P-code Listing: `FUN_0079d74a`

> **Function:** `FUN_0079d74a` | **Entry:** `0x79d74a` | **Total ops:** 250

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00784ecf` | `0x784ecf` | — | [method.md](../FUN_00784ecf_0x784ecf/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| void * | void | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79d753` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 1 | `0x79d753` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x79d753` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x79d759` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x79d75d` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x79d763` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x79d769` | **CBRANCH** | `` | `(ram, 0x79d772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x79d76b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x79d76d` | **BRANCH** | `` | `(ram, 0x79d93e, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x79d777` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 10 | `0x79d777` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x79d777` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x79d780` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x79d785` | **LOAD** | `(unique, 0x100001e8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x79d785` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x79d785` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x79d788` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x79d788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x79d788` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x79d78b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x79d78d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x79d78d` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 22 | `0x79d78d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x79d78d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x79d790` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x79d792` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 26 | `0x79d792` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 27 | `0x79d792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x79d792` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x79d795` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 30 | `0x79d795` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x79d795` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x79d795` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x79d795` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x79d7a2` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 35 | `0x79d7a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x79d7a2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 37 | `0x79d7a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x79d7a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x79d7a9` | **CBRANCH** | `` | `(ram, 0x79d7f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x79d7a9` | **COPY** | `(unique, 0x100001dc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x79d7ae` | **INT_NOTEQUAL** | `(unique, 0x1000018b, 1)` | `(unique, 0x10000182, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x79d7b0` | **CBRANCH** | `` | `(ram, 0x79d7f1, 1), (unique, 0x1000018b, 1)` | Conditional branch based on boolean condition |
| 43 | `0x79d7b0` | **MULTIEQUAL** | `(unique, 0x10000182, 4)` | `(unique, 0x100001d8, 4), (unique, 0x100001dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x79d7b0` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x79d7b0` | **MULTIEQUAL** | `(unique, 0x1000018a, 1)` | `(unique, 0x10000155, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x79d7c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000186, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x79d7c2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 48 | `0x79d7c2` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 49 | `0x79d7c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 50 | `0x79d7c2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x79d7c5` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 52 | `0x79d7c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x79d7c5` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| 54 | `0x79d7c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x79d7c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x79d7c8` | **CBRANCH** | `` | `(ram, 0x79d7d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x79d7ca` | **COPY** | `(unique, 0x10000159, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x79d7d1` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 59 | `0x79d7d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x79d7d1` | **MULTIEQUAL** | `(unique, 0x10000158, 1)` | `(unique, 0x1000018a, 1), (unique, 0x10000159, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x79d7d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x79d7d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x79d7d7` | **CBRANCH** | `` | `(ram, 0x79d7dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x79d7d9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x79d7d9` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 66 | `0x79d7d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 67 | `0x79d7d9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x79d7dc` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 69 | `0x79d7dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x79d7dc` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| 71 | `0x79d7dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x79d7dc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x79d7dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x79d7df` | **CBRANCH** | `` | `(ram, 0x79d7e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x79d7e1` | **COPY** | `(unique, 0x10000157, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x79d7e8` | **MULTIEQUAL** | `(unique, 0x10000155, 1)` | `(unique, 0x10000158, 1), (unique, 0x10000157, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x79d7e8` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000186, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x79d7ec` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x10000182, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 79 | `0x79d7ef` | **COPY** | `(unique, 0x100001d8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x79d7f1` | **MULTIEQUAL** | `(unique, 0x10000154, 1)` | `(register, 0x206, 1), (unique, 0x1000018a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x79d7f6` | **CBRANCH** | `` | `(ram, 0x79d7ff, 1), (unique, 0x10000154, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x79d7f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x79d7fa` | **BRANCH** | `` | `(ram, 0x79d93c, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x79d801` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| | | | | | |
| 85 | `0x79d806` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x79d809` | **CBRANCH** | `` | `(ram, 0x79d817, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x79d80d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| | | | | | |
| 88 | `0x79d815` | **BRANCH** | `` | `(ram, 0x79d81a, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x79d817` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x79d81a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x79d81a` | **COPY** | `(unique, 0x1000018c, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x79d81d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x79d81f` | **CBRANCH** | `` | `(ram, 0x79d82b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x79d821` | **COPY** | `(register, 0x18, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x79d826` | **BRANCH** | `` | `(ram, 0x79d93a, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x79d830` | **INT_MULT** | `(unique, 0x100000ff, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 97 | `0x79d836` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Bitwise OR |
| | | | | | |
| 98 | `0x79d83c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| | | | | | |
| 99 | `0x79d843` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 100 | `0x79d845` | **CBRANCH** | `` | `(ram, 0x79d92c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x79d856` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8)` | Direct function call |
| | | | | | |
| 102 | `0x79d85d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 103 | `0x79d85f` | **CBRANCH** | `` | `(ram, 0x79d92c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x79d875` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784ecf, 8), (unique, 0x10000166, 4), (const, 0x18...` | Direct function call |
| 105 | `0x79d875` | **PTRSUB** | `(unique, 0x10000166, 4)` | `(const, 0x0, 4), (const, 0x879a94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x79d87a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x79d87d` | **CBRANCH** | `` | `(ram, 0x79d889, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x79d87f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x79d884` | **BRANCH** | `` | `(ram, 0x79d92c, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x79d89b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 111 | `0x79d8a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x79d8a6` | **CBRANCH** | `` | `(ram, 0x79d87f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x79d8a8` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 114 | `0x79d8a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x79d8a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x79d8b1` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 117 | `0x79d8b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x79d8b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x79d8b4` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| 120 | `0x79d8b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x79d8b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x79d8b7` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 123 | `0x79d8be` | **COPY** | `(unique, 0x10000194, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x79d8be` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 125 | `0x79d8be` | **COPY** | `(unique, 0x100001d0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x79d8c1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0x79d8c1` | **CBRANCH** | `` | `(ram, 0x79d8c3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 128 | `0x79d8c1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 129 | `0x79d8c1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 130 | `0x79d8c1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 131 | `0x79d8c1` | **BRANCH** | `` | `(ram, 0x79d8c1, 1)` | Unconditional jump to target address |
| 132 | `0x79d8c1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000194, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x79d8c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001b0, 4), (unique, 0x100001b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x79d8c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d0, 4), (unique, 0x100001d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x79d8c1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x79d8c1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x79d8c1` | **COPY** | `(unique, 0x100001b4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 138 | `0x79d8c1` | **COPY** | `(unique, 0x100001d4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x79d8c8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x79d8c8` | **COPY** | `(unique, 0x100001a8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 141 | `0x79d8c8` | **COPY** | `(unique, 0x100001c8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x79d8cb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x79d8cb` | **CBRANCH** | `` | `(ram, 0x79d8cd, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x79d8cb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 145 | `0x79d8cb` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x10000220, 4), (const, 0x1, 4)` | Integer addition |
| 146 | `0x79d8cb` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000228, 4), (const, 0x1, 4)` | Integer addition |
| 147 | `0x79d8cb` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000230, 4)` | Load value from memory address |
| 148 | `0x79d8cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000234, 4), (unique, 0x12...` | Store value to memory address |
| 149 | `0x79d8cb` | **BRANCH** | `` | `(ram, 0x79d8cb, 1)` | Unconditional jump to target address |
| 150 | `0x79d8cb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x79d8cb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001a8, 4), (unique, 0x100001ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x79d8cb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x79d8cb` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 154 | `0x79d8cb` | **COPY** | `(unique, 0x100001cc, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 155 | `0x79d8cb` | **CAST** | `(unique, 0x10000220, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 156 | `0x79d8cb` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| 157 | `0x79d8cb` | **CAST** | `(unique, 0x10000228, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 158 | `0x79d8cb` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| 159 | `0x79d8cb` | **CAST** | `(unique, 0x10000230, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 160 | `0x79d8cb` | **CAST** | `(unique, 0x10000234, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x79d8cd` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Integer addition |
| 162 | `0x79d8cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x79d8cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x79d8d5` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 165 | `0x79d8d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x79d8d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x79d8db` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 168 | `0x79d8db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x79d8db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x79d8e0` | **COPY** | `(unique, 0x10000190, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x79d8e0` | **COPY** | `(unique, 0x100001a0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 172 | `0x79d8e0` | **COPY** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x79d8e3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 174 | `0x79d8e3` | **CBRANCH** | `` | `(ram, 0x79d8e5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 175 | `0x79d8e3` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 176 | `0x79d8e3` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 177 | `0x79d8e3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 178 | `0x79d8e3` | **BRANCH** | `` | `(ram, 0x79d8e3, 1)` | Unconditional jump to target address |
| 179 | `0x79d8e3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000190, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x79d8e3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001a0, 4), (unique, 0x100001a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x79d8e3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x79d8e3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0x79d8e3` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x79d8e3` | **COPY** | `(unique, 0x100001a4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 185 | `0x79d8e3` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x79d8e7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 187 | `0x79d8e7` | **COPY** | `(unique, 0x10000198, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 188 | `0x79d8e7` | **COPY** | `(unique, 0x100001b8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x79d8ea` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 190 | `0x79d8ea` | **CBRANCH** | `` | `(ram, 0x79d8ec, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 191 | `0x79d8ea` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 192 | `0x79d8ea` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x10000244, 4), (const, 0x1, 4)` | Integer addition |
| 193 | `0x79d8ea` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x1000024c, 4), (const, 0x1, 4)` | Integer addition |
| 194 | `0x79d8ea` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000254, 4)` | Load value from memory address |
| 195 | `0x79d8ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000258, 4), (unique, 0x12...` | Store value to memory address |
| 196 | `0x79d8ea` | **BRANCH** | `` | `(ram, 0x79d8ea, 1)` | Unconditional jump to target address |
| 197 | `0x79d8ea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x79d8ea` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000198, 4), (unique, 0x1000019c, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x79d8ea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b8, 4), (unique, 0x100001bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x79d8ea` | **COPY** | `(unique, 0x1000019c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 201 | `0x79d8ea` | **COPY** | `(unique, 0x100001bc, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 202 | `0x79d8ea` | **CAST** | `(unique, 0x10000244, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 203 | `0x79d8ea` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| 204 | `0x79d8ea` | **CAST** | `(unique, 0x1000024c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 205 | `0x79d8ea` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| 206 | `0x79d8ea` | **CAST** | `(unique, 0x10000254, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 207 | `0x79d8ea` | **CAST** | `(unique, 0x10000258, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x79d8ef` | **INT_NOTEQUAL** | `(unique, 0x10000163, 1)` | `(unique, 0x1000015b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 209 | `0x79d8f1` | **CBRANCH** | `` | `(ram, 0x79d902, 1), (unique, 0x10000163, 1)` | Conditional branch based on boolean condition |
| 210 | `0x79d8f1` | **MULTIEQUAL** | `(unique, 0x1000015b, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x79d8f1` | **MULTIEQUAL** | `(unique, 0x1000015f, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x79d8f3` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| 213 | `0x79d8f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x79d8f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x79d8f9` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x1000015f, 4), (unique, 0x17200, 4)` | Integer addition |
| 216 | `0x79d8f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 217 | `0x79d8f9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x79d8fc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000015f, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 219 | `0x79d8ff` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000015b, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 220 | `0x79d902` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 221 | `0x79d902` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x79d902` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x79d905` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 224 | `0x79d905` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x79d90b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 226 | `0x79d90d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 227 | `0x79d90d` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 228 | `0x79d90d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 229 | `0x79d90d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x79d910` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 231 | `0x79d912` | **CBRANCH** | `` | `(ram, 0x79d91e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x79d916` | **CALL** | `` | `(ram, 0x784bd1, 8)` | Direct function call |
| | | | | | |
| 233 | `0x79d91e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 234 | `0x79d920` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 235 | `0x79d920` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x79d920` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x79d923` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x79d927` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 239 | `0x79d927` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 240 | `0x79d927` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100001...` | Store value to memory address |
| 241 | `0x79d927` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x79d92a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x79d92c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x18, ...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x79d92c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x79d92f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 246 | `0x79d931` | **CBRANCH** | `` | `(ram, 0x79d93a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x79d935` | **CALL** | `` | `(ram, 0x784bd1, 8)` | Direct function call |
| | | | | | |
| 248 | `0x79d93e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x18, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x79d940` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |