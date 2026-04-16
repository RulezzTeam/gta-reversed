# P-code Listing: `FUN_0079452c`

> **Function:** `FUN_0079452c` | **Entry:** `0x79452c` | **Total ops:** 164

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
| `FUN_00783021` | `0x783021` | — | [method.md](../FUN_00783021_0x783021/method.md) | No |
| `FUN_0078283c` | `0x78283c` | — | [method.md](../FUN_0078283c_0x78283c/method.md) | No |
| `FUN_00780e8c` | `0x780e8c` | — | [method.md](../FUN_00780e8c_0x780e8c/method.md) | No |
| `FUN_007832fe` | `0x7832fe` | — | [method.md](../FUN_007832fe_0x7832fe/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00781fab` | `0x781fab` | — | [method.md](../FUN_00781fab_0x781fab/method.md) | No |
| `FUN_007931f4` | `0x7931f4` | — | [method.md](../FUN_007931f4_0x7931f4/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| void * | void | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x794538` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x79453d` | **CBRANCH** | `` | `(ram, 0x794546, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x794547` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4), (const, 0x10, 4)` | Integer addition |
| 3 | `0x794547` | **CAST** | `(unique, 0x100001a1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x79454a` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 5 | `0x79454a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x79454a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x794551` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x794554` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x794557` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 10 | `0x794557` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x794559` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x79455a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x79455c` | **CBRANCH** | `` | `(ram, 0x794557, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x794560` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x10000159, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x794560` | **INT_SUB** | `(unique, 0x10000159, 4)` | `(const, 0x1, 4), (unique, 0x100001a9, 4)` | Integer subtraction |
| 16 | `0x794560` | **CAST** | `(unique, 0x100001a9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x794568` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x50, 4)` | Direct function call |
| 18 | `0x794568` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x79456d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x794570` | **CBRANCH** | `` | `(ram, 0x794584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x79457b` | **CALL** | `(unique, 0x100001ad, 4)` | `(ram, 0x783021, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 22 | `0x79457b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x79457b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x794582` | **BRANCH** | `` | `(ram, 0x794586, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x794584` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x794586` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x794586` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x794586` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x794588` | **CBRANCH** | `` | `(ram, 0x794636, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x794590` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 31 | `0x794590` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x794595` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x794598` | **CBRANCH** | `` | `(ram, 0x7945b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7945a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78283c, 8), (const, 0x3, 4), (const, 0xe, 4), (co...` | Direct function call |
| 35 | `0x7945a9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x7945ae` | **BRANCH** | `` | `(ram, 0x7945b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x7945b0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7945b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x7945b2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7945b2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x7945b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 42 | `0x7945b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7945b7` | **CBRANCH** | `` | `(ram, 0x794636, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7945b9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x7945be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x780e8c, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 46 | `0x7945be` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x7945c3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 48 | `0x7945c5` | **CBRANCH** | `` | `(ram, 0x794636, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7945c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x40, 4)` | Direct function call |
| 50 | `0x7945c9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x7945ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x7945d1` | **CBRANCH** | `` | `(ram, 0x7945e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7945dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7832fe, 8), (const, 0x5, 4), (stack, 0x4, 4), (un...` | Direct function call |
| 54 | `0x7945dd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x7945e2` | **BRANCH** | `` | `(ram, 0x7945e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x7945e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7945e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x7945e6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7945e6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x7945e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 61 | `0x7945e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7945eb` | **CBRANCH** | `` | `(ram, 0x794636, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7945f0` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 64 | `0x7945f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7945f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7945f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x7945f9` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 68 | `0x7945f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x7945f9` | **CALLIND** | `(unique, 0x100001b9, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 70 | `0x7945f9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7945f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| 72 | `0x7945f9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x794603` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001bd, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x794603` | **COPY** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 75 | `0x794603` | **COPY** | `(unique, 0x10000199, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x794603` | **CAST** | `(unique, 0x100001bd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x794606` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x794606` | **CBRANCH** | `` | `(ram, 0x794608, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x794606` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 80 | `0x794606` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 81 | `0x794606` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 82 | `0x794606` | **BRANCH** | `` | `(ram, 0x794606, 1)` | Unconditional jump to target address |
| 83 | `0x794606` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x794606` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000189, 4), (unique, 0x1000018d, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x794606` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000199, 4), (unique, 0x1000019d, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x794606` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x794606` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x794606` | **COPY** | `(unique, 0x1000018d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 89 | `0x794606` | **COPY** | `(unique, 0x1000019d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x79460a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100001c1, 4), (const, 0x3, 4)` | Bitwise AND |
| 91 | `0x79460a` | **CAST** | `(unique, 0x100001c1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x79460d` | **COPY** | `(unique, 0x10000181, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 93 | `0x79460d` | **COPY** | `(unique, 0x10000191, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x79460f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x79460f` | **CBRANCH** | `` | `(ram, 0x794611, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x79460f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 97 | `0x79460f` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c5, 4), (const, 0x1, 4)` | Integer addition |
| 98 | `0x79460f` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001cd, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x79460f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100001d5, 4)` | Load value from memory address |
| 100 | `0x79460f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d9, 4), (unique, 0x12...` | Store value to memory address |
| 101 | `0x79460f` | **BRANCH** | `` | `(ram, 0x79460f, 1)` | Unconditional jump to target address |
| 102 | `0x79460f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x79460f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000185, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x79460f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000195, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x79460f` | **COPY** | `(unique, 0x10000185, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 106 | `0x79460f` | **COPY** | `(unique, 0x10000195, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 107 | `0x79460f` | **CAST** | `(unique, 0x100001c5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 108 | `0x79460f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| 109 | `0x79460f` | **CAST** | `(unique, 0x100001cd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 110 | `0x79460f` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| 111 | `0x79460f` | **CAST** | `(unique, 0x100001d5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 112 | `0x79460f` | **CAST** | `(unique, 0x100001d9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x794611` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 114 | `0x794611` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x794616` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x794619` | **CBRANCH** | `` | `(ram, 0x79462e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x794622` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x794622` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x794627` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781fab, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 120 | `0x794627` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x794627` | **COPY** | `(unique, 0x10000155, 4)` | `(const, 0x87ec70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x79462c` | **BRANCH** | `` | `(ram, 0x794630, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x79462e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x794630` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x794630` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x794630` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x794632` | **CBRANCH** | `` | `(ram, 0x794656, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x794636` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x794639` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x79463b` | **CBRANCH** | `` | `(ram, 0x794646, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x79463d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 132 | `0x794640` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 133 | `0x794640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x794640` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 135 | `0x794640` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x794640` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x794643` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x794646` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x794646` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x794648` | **CBRANCH** | `` | `(ram, 0x794652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x79464a` | **LOAD** | `(unique, 0x100001e5, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 142 | `0x79464a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x794650` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 144 | `0x794650` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 145 | `0x794650` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x79465a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 147 | `0x79465a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x79465d` | **CALL** | `` | `(ram, 0x7931f4, 8), (register, 0xc, 4)` | Direct function call |
| 149 | `0x79465d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x794665` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x794667` | **CBRANCH** | `` | `(ram, 0x79466f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x794669` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x79466c` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 154 | `0x79466c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x79466c` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 156 | `0x79466c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x79466c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x794673` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x794673` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 160 | `0x794673` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x794675` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 162 | `0x794675` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 163 | `0x794675` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |