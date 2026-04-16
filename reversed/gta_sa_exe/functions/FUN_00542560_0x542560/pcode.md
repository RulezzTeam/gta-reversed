# P-code Listing: `FUN_00542560`

> **Function:** `FUN_00542560` | **Entry:** `0x542560` | **Total ops:** 285

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00534ae0` | `0x534ae0` | — | [method.md](../FUN_00534ae0_0x534ae0/method.md) | No |
| `FUN_00533020` | `0x533020` | — | [method.md](../FUN_00533020_0x533020/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005523c0` | `0x5523c0` | — | [method.md](../FUN_005523c0_0x5523c0/method.md) | No |
| `FUN_00536dc0` | `0x536dc0` | — | [method.md](../FUN_00536dc0_0x536dc0/method.md) | No |
| `FUN_005523d0` | `0x5523d0` | — | [method.md](../FUN_005523d0_0x5523d0/method.md) | No |
| `FUN_00536dd0` | `0x536dd0` | — | [method.md](../FUN_00536dd0_0x536dd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| byte | byte | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542566` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x542566` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x542569` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000053, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x542569` | **INT_AND** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x54256c` | **CBRANCH** | `` | `(ram, 0x54257f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x54256e` | **CALL** | `` | `(ram, 0x534ae0, 8)` | Direct function call |
| | | | | | |
| 6 | `0x542575` | **CALL** | `` | `(ram, 0x533020, 8)` | Direct function call |
| | | | | | |
| 7 | `0x54257e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x54257f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x542585` | **LOAD** | `(unique, 0x10000240, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x542585` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x542585` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x54258b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x542596` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 14 | `0x542596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x542596` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x542596` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x542596` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x542596` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x542596` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x54259d` | **FLOAT_MULT** | `(unique, 0x10000077, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x5425a6` | **FLOAT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000077, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x5425ac` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000007b, 4)` | P-code operation |
| | | | | | |
| 23 | `0x5425af` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 24 | `0x5425af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5425af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5425af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5425b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 28 | `0x5425b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5425b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5425b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x5425bd` | **FLOAT_MULT** | `(unique, 0x10000097, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x5425c9` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000097, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x5425cf` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000009b, 4)` | P-code operation |
| | | | | | |
| 34 | `0x5425d2` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 35 | `0x5425d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5425d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5425d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 38 | `0x5425d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5425d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x5425e0` | **FLOAT_MULT** | `(unique, 0x100000b3, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x5425e8` | **FLOAT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000b3, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x5425ee` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000b7, 4)` | P-code operation |
| | | | | | |
| 43 | `0x5425f1` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 44 | `0x5425f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x5425f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 46 | `0x5425f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5425ff` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x542609` | **FLOAT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000cf, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x54260f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d3, 4)` | P-code operation |
| | | | | | |
| 50 | `0x542612` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 51 | `0x54261a` | **CALL** | `(unique, 0x10000248, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 52 | `0x54261a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x54262b` | **INT_SLESSEQUAL** | `(unique, 0x100001e9, 1)` | `(unique, 0x1000024c, 4), (unique, 0x10000250, 4)` | Signed integer less-than-or-equal (<=) |
| 54 | `0x54262b` | **CBRANCH** | `` | `(ram, 0x542776, 1), (unique, 0x100001e9, 1)` | Conditional branch based on boolean condition |
| 55 | `0x54262b` | **MULTIEQUAL** | `(unique, 0x100001e5, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000234, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x54262b` | **MULTIEQUAL** | `(unique, 0x100001ea, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x54262b` | **MULTIEQUAL** | `(unique, 0x100001ee, 4)` | `(unique, 0x10000238, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x54262b` | **MULTIEQUAL** | `(unique, 0x100001f2, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x54262b` | **COPY** | `(unique, 0x10000230, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 60 | `0x54262b` | **COPY** | `(unique, 0x10000238, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x54262b` | **CAST** | `(unique, 0x1000024c, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| 62 | `0x54262b` | **CAST** | `(unique, 0x10000250, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x54263f` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000254, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 64 | `0x54263f` | **CBRANCH** | `` | `(ram, 0x542765, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 65 | `0x54263f` | **CAST** | `(unique, 0x10000254, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x542645` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100001ea, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x542648` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 68 | `0x54264f` | **BRANCH** | `` | `(ram, 0x542655, 1)` | Unconditional jump to target address |
| 69 | `0x54264f` | **COPY** | `(unique, 0x10000214, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x54264f` | **COPY** | `(unique, 0x10000228, 4)` | `(unique, 0x100001ee, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x542655` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000214, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x542655` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000228, 4), (unique, 0x1000022c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x542655` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001f2, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x542657` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 75 | `0x54265a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 76 | `0x542661` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000258, 4), (const, 0x36, 4)` | Integer addition |
| 77 | `0x542661` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x542661` | **CAST** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 79 | `0x542661` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x542664` | **PTRSUB** | `(unique, 0x1000016d, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x542664` | **INT_MULT** | `(unique, 0x10000185, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 82 | `0x542664` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016d, 4), (unique, 0x10000185, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x54266b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 84 | `0x54266e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x542671` | **CBRANCH** | `` | `(ram, 0x542683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 86 | `0x542671` | **COPY** | `(unique, 0x10000224, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x542673` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x542674` | **CBRANCH** | `` | `(ram, 0x54267e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x542676` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x542677` | **CBRANCH** | `` | `(ram, 0x542685, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 91 | `0x542677` | **COPY** | `(unique, 0x10000218, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x542679` | **PTRSUB** | `(unique, 0x10000175, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x542679` | **INT_MULT** | `(unique, 0x1000018d, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 94 | `0x542679` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4), (unique, 0x1000018d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x54267c` | **BRANCH** | `` | `(ram, 0x542685, 1)` | Unconditional jump to target address |
| 96 | `0x54267c` | **COPY** | `(unique, 0x1000021c, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x54267e` | **PTRSUB** | `(unique, 0x10000171, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x54267e` | **INT_MULT** | `(unique, 0x10000195, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 99 | `0x54267e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4), (unique, 0x10000195, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x542681` | **BRANCH** | `` | `(ram, 0x542685, 1)` | Unconditional jump to target address |
| 101 | `0x542681` | **COPY** | `(unique, 0x10000220, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x542685` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000218, 4), (unique, 0x1000021c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x542689` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x54268b` | **CBRANCH** | `` | `(ram, 0x5426da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x54268d` | **LOAD** | `(unique, 0x10000278, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd0, 4)` | Load value from memory address |
| 106 | `0x54268d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x54268f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x54268f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x542692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 110 | `0x542692` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x542694` | **CBRANCH** | `` | `(ram, 0x54269b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x542696` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 113 | `0x542696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x542696` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x542699` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 116 | `0x54269b` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 117 | `0x54269b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x54269b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x54269e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x5426a0` | **CBRANCH** | `` | `(ram, 0x5426a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x5426a2` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x5426a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x5426a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5426a5` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 125 | `0x5426a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 126 | `0x5426a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5426a8` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 128 | `0x5426a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x5426a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5426ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x5426ad` | **CBRANCH** | `` | `(ram, 0x5426b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x5426af` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 133 | `0x5426af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x5426af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x5426b2` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 136 | `0x5426b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 137 | `0x5426b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x5426b5` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 139 | `0x5426b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x5426b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x5426bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 142 | `0x5426be` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 143 | `0x5426be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 144 | `0x5426be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x5426c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 146 | `0x5426c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x5426c5` | **CBRANCH** | `` | `(ram, 0x5426ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x5426c7` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 149 | `0x5426c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 150 | `0x5426c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x5426ca` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 152 | `0x5426cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6f00, 4)` | Store value to memory address |
| 153 | `0x5426cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x5426cf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd0, 4), (regis...` | Store value to memory address |
| | | | | | |
| 155 | `0x5426d1` | **LOAD** | `(unique, 0x100002a4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x5426d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 157 | `0x5426d1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x5426d8` | **BRANCH** | `` | `(ram, 0x542744, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x5426dc` | **CALL** | `(unique, 0x10000260, 4)` | `(ram, 0x5523c0, 8)` | Direct function call |
| 160 | `0x5426dc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5426e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x5426e6` | **CBRANCH** | `` | `(ram, 0x5426ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x5426e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 164 | `0x5426ec` | **BRANCH** | `` | `(ram, 0x5426f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x5426ee` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x5426f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 167 | `0x5426f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5426f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x5426f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x5426f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 171 | `0x5426f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x5426fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x5426fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x542700` | **CBRANCH** | `` | `(ram, 0x542705, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x542702` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 176 | `0x542702` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 177 | `0x542702` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x542707` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100002...` | Store value to memory address |
| 179 | `0x542707` | **CAST** | `(unique, 0x10000268, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x542709` | **CALL** | `(unique, 0x1000026c, 4)` | `(ram, 0x536dc0, 8)` | Direct function call |
| 181 | `0x542709` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x542711` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x542713` | **CBRANCH** | `` | `(ram, 0x54271f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x542715` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6f00, 4)` | Store value to memory address |
| 185 | `0x542715` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x542718` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x1c, 4)` | Store value to memory address |
| | | | | | |
| 187 | `0x54271a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 188 | `0x54271a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x54271d` | **BRANCH** | `` | `(ram, 0x542721, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x54271f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x542721` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 192 | `0x542721` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x542721` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x542728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x542728` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x54272e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 197 | `0x54272e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x542731` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x542731` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x542737` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x542739` | **CBRANCH** | `` | `(ram, 0x54273e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x54273b` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 203 | `0x54273b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 204 | `0x54273b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x54273e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 206 | `0x54273e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x54273e` | **CAST** | `(unique, 0x10000274, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x542744` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x54274c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 210 | `0x542753` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100002a8, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 211 | `0x542753` | **CBRANCH** | `` | `(ram, 0x542651, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x542753` | **COPY** | `(unique, 0x1000022c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 213 | `0x542753` | **CAST** | `(unique, 0x100002a8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x542765` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100001ea, 4), (const, 0x1, 4)` | Integer addition |
| 215 | `0x542765` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ee, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x542765` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001f2, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x54276c` | **COPY** | `(unique, 0x10000234, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x542776` | **INT_NOTEQUAL** | `(unique, 0x100001f6, 1)` | `(unique, 0x100001fe, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x54277a` | **CBRANCH** | `` | `(ram, 0x5427ef, 1), (unique, 0x100001f6, 1)` | Conditional branch based on boolean condition |
| 220 | `0x54277a` | **MULTIEQUAL** | `(unique, 0x100001fe, 4)` | `(unique, 0x1000023c, 4), (unique, 0x100001e5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x542780` | **LOAD** | `(unique, 0x100002ac, 4)` | `(const, 0x1a1, 4), (unique, 0x100001fe, 4)` | Load value from memory address |
| 222 | `0x542780` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x542782` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x542782` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x542785` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 226 | `0x542785` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x542787` | **CBRANCH** | `` | `(ram, 0x54278e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x542789` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 229 | `0x542789` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x542789` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x54278c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 232 | `0x54278e` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 233 | `0x54278e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x54278e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x542791` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x542793` | **CBRANCH** | `` | `(ram, 0x54279b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x542795` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 238 | `0x542795` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x542795` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x542798` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 241 | `0x542798` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 242 | `0x542798` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x54279b` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 244 | `0x54279b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x54279b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x54279e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x5427a0` | **CBRANCH** | `` | `(ram, 0x5427a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x5427a2` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 249 | `0x5427a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x5427a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x5427a5` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 252 | `0x5427a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 253 | `0x5427a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x5427a9` | **CALL** | `` | `(ram, 0x5523d0, 8)` | Direct function call |
| | | | | | |
| 255 | `0x5427ae` | **LOAD** | `(unique, 0x100002cc, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 256 | `0x5427ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x5427ae` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x5427b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x5427b9` | **LOAD** | `(unique, 0x100002d0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x5427b9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x5427be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100001fe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x5427c0` | **CBRANCH** | `` | `(ram, 0x5427ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x5427c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 264 | `0x5427c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 265 | `0x5427c4` | **CAST** | `(unique, 0x100002d4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x5427ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x5427ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x5427cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 269 | `0x5427cf` | **CBRANCH** | `` | `(ram, 0x5427d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x5427d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 271 | `0x5427d3` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 272 | `0x5427d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 273 | `0x5427d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x5427d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 275 | `0x5427d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 276 | `0x5427da` | **CBRANCH** | `` | `(ram, 0x5427e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x5427dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x5427dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x5427df` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 280 | `0x5427df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 281 | `0x5427df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x5427e3` | **CALL** | `` | `(ram, 0x536dd0, 8)` | Direct function call |
| | | | | | |
| 283 | `0x5427ed` | **COPY** | `(unique, 0x1000023c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x5427f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |