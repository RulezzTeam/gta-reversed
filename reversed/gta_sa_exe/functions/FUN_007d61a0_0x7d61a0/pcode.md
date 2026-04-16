_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007d61a0`

> **Function:** `FUN_007d61a0` | **Entry:** `0x7d61a0` | **Total ops:** 970

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007da080` | `0x7da080` | — | [method.md](../FUN_007da080_0x7da080/method.md) | No |
| `_pow` | `0x8220f0` | — | [method.md](../pow_0x8220f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| ushort | ushort | — |
| double | double | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d61b1` | **INT_ADD** | `(unique, 0x10000829, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 1 | `0x7d61b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7d61b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000829, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7d61b4` | **INT_ADD** | `(unique, 0x1000082d, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 4 | `0x7d61b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7d61b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000082d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7d61ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000169, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x7d61ba` | **INT_AND** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x7d61c1` | **CBRANCH** | `` | `(ram, 0x7d6285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7d61c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000016d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x7d61c7` | **INT_AND** | `(unique, 0x1000016d, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x7d61ca` | **CBRANCH** | `` | `(ram, 0x7d6285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7d61d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000067c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x7d61d0` | **INT_AND** | `(unique, 0x1000067c, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 14 | `0x7d61d3` | **CBRANCH** | `` | `(ram, 0x7d624a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7d61d7` | **INT_ADD** | `(unique, 0x10000845, 4)` | `(stack, 0x4, 4), (const, 0x127, 4)` | Integer addition |
| 16 | `0x7d61d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x7d61d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000845, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7d61ef` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 19 | `0x7d61f6` | **INT_ADD** | `(unique, 0x1000085d, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 20 | `0x7d61f6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x7d61f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000085d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7d61fd` | **INT_MULT** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xff, 2)` | Integer multiplication |
| | | | | | |
| 23 | `0x7d6202` | **BRANCH** | `` | `(ram, 0x7d621c, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x7d6204` | **INT_ADD** | `(unique, 0x10000859, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 25 | `0x7d6204` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x7d6204` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000859, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7d620b` | **INT_MULT** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x55, 2)` | Integer multiplication |
| | | | | | |
| 28 | `0x7d620f` | **BRANCH** | `` | `(ram, 0x7d621c, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x7d6211` | **INT_ADD** | `(unique, 0x10000855, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 30 | `0x7d6211` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x7d6211` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000855, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7d6218` | **INT_MULT** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x11, 2)` | Integer multiplication |
| | | | | | |
| 33 | `0x7d621c` | **INT_ADD** | `(unique, 0x10000861, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 34 | `0x7d621c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 35 | `0x7d621c` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7d621c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000861, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7d6223` | **INT_ADD** | `(unique, 0x10000865, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 38 | `0x7d6223` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 39 | `0x7d6223` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000865, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7d622a` | **INT_ADD** | `(unique, 0x10000869, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Integer addition |
| 41 | `0x7d622a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 42 | `0x7d622a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000869, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7d6231` | **BRANCH** | `` | `(ram, 0x7d627e, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x7d6233` | **INT_ADD** | `(unique, 0x10000849, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 45 | `0x7d6233` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x7d6233` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000849, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7d623a` | **INT_ADD** | `(unique, 0x1000084d, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 48 | `0x7d623a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 49 | `0x7d623a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000084d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7d6241` | **INT_ADD** | `(unique, 0x10000851, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Integer addition |
| 51 | `0x7d6241` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 52 | `0x7d6241` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000851, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7d6248` | **BRANCH** | `` | `(ram, 0x7d627e, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x7d624a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x7d624d` | **CBRANCH** | `` | `(ram, 0x7d6285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7d624f` | **INT_ADD** | `(unique, 0x10000831, 4)` | `(stack, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 57 | `0x7d624f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x7d624f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000831, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7d6257` | **INT_ADD** | `(unique, 0x10000835, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 60 | `0x7d6257` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x7d6257` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x7d6257` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000835, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7d625d` | **INT_MULT** | `(unique, 0x10000191, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 64 | `0x7d6260` | **INT_ADD** | `(unique, 0x10000839, 4)` | `(unique, 0x10000191, 4), (unique, 0x17200, 4)` | Integer addition |
| 65 | `0x7d6260` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000839, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7d6262` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x7d6266` | **INT_ADD** | `(unique, 0x1000083d, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Integer addition |
| 68 | `0x7d6266` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 2)` | Store value to memory address |
| 69 | `0x7d6266` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x7d6266` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7d626d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7d626d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x7d6272` | **INT_ADD** | `(unique, 0x10000841, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 74 | `0x7d6272` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 2)` | Store value to memory address |
| 75 | `0x7d6272` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x7d6272` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000841, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7d6279` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7d6279` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7d6279` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 80 | `0x7d627e` | **INT_ADD** | `(unique, 0x1000086d, 4)` | `(stack, 0x4, 4), (const, 0x13e, 4)` | Integer addition |
| 81 | `0x7d627e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 82 | `0x7d627e` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (unique, 0x17100, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7d627e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000086d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7d6285` | **INT_ADD** | `(unique, 0x10000871, 4)` | `(stack, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 85 | `0x7d6285` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000871, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7d628b` | **INT_ADD** | `(unique, 0x10000875, 4)` | `(stack, 0x4, 4), (const, 0x142, 4)` | Integer addition |
| 87 | `0x7d628b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000875, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7d6291` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x602000, 4)` | Bitwise AND |
| 89 | `0x7d6291` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x7d6297` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x7d6299` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 92 | `0x7d629b` | **INT_ADD** | `(unique, 0x10000879, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 93 | `0x7d629b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7d629b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000879, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7d629e` | **INT_ADD** | `(unique, 0x1000087d, 4)` | `(stack, 0x4, 4), (const, 0x146, 4)` | Integer addition |
| 96 | `0x7d629e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 97 | `0x7d629e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7d62a1` | **INT_ADD** | `(unique, 0x10000881, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 99 | `0x7d62a1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x7d62a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000881, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7d62a5` | **INT_ADD** | `(unique, 0x10000885, 4)` | `(stack, 0x4, 4), (const, 0x14a, 4)` | Integer addition |
| 102 | `0x7d62a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 103 | `0x7d62a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000885, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7d62a9` | **CBRANCH** | `` | `(ram, 0x7d6d06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7d62b0` | **CALL** | `` | `(ram, 0x7da080, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 106 | `0x7d62b5` | **INT_ADD** | `(unique, 0x100008c1, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 107 | `0x7d62b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x7d62b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7d62bb` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 110 | `0x7d62bd` | **CBRANCH** | `` | `(ram, 0x7d6ca5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7d62c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x7d62c6` | **CBRANCH** | `` | `(ram, 0x7d68a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x7d62cc` | **INT_ADD** | `(unique, 0x1000094d, 4)` | `(stack, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 114 | `0x7d62cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x7d62cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000094d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7d62d8` | **INT_ADD** | `(unique, 0x10000951, 4)` | `(stack, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 117 | `0x7d62d8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x7d62d8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 119 | `0x7d62d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000951, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7d62e3` | **INT_ADD** | `(unique, 0x10000955, 4)` | `(stack, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 121 | `0x7d62e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x7d62e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000955, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7d62e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x7d62eb` | **CBRANCH** | `` | `(ram, 0x7d633f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7d62ed` | **INT_ADD** | `(unique, 0x10000999, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 126 | `0x7d62ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x7d62ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000999, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7d62f5` | **INT_ADD** | `(unique, 0x1000099d, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Integer addition |
| 129 | `0x7d62f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x7d62f5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 131 | `0x7d62f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000099d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7d62fc` | **INT_ADD** | `(unique, 0x100009a1, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 133 | `0x7d62fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 134 | `0x7d62fc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7d6305` | **INT_ADD** | `(unique, 0x100009a5, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 136 | `0x7d6305` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 137 | `0x7d6305` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 138 | `0x7d6305` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7d630e` | **INT_ADD** | `(unique, 0x100009a9, 4)` | `(stack, 0x4, 4), (const, 0x13e, 4)` | Integer addition |
| 140 | `0x7d630e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x7d630e` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 142 | `0x7d630e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7d6315` | **INT_ADD** | `(unique, 0x100009ad, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 144 | `0x7d6315` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 145 | `0x7d6315` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7d6318` | **INT_ADD** | `(unique, 0x100009b1, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 147 | `0x7d6318` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 148 | `0x7d6318` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7d631b` | **PIECE** | `(stack, 0xffffffffffffffbc, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 150 | `0x7d6323` | **INT_ADD** | `(unique, 0x100009b5, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 151 | `0x7d6323` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x7d6323` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7d6329` | **INT_ADD** | `(unique, 0x100009b9, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 154 | `0x7d6329` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 155 | `0x7d6329` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7d632c` | **INT_ADD** | `(unique, 0x100009bd, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 157 | `0x7d632c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 158 | `0x7d632c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7d632f` | **INT_ADD** | `(unique, 0x100009c1, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 160 | `0x7d632f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 161 | `0x7d632f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7d633a` | **BRANCH** | `` | `(ram, 0x7d664d, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x7d6344` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x7d6345` | **CBRANCH** | `` | `(ram, 0x7d63af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x7d6347` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x7d6348` | **CBRANCH** | `` | `(ram, 0x7d6387, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x7d634a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x7d634b` | **CBRANCH** | `` | `(ram, 0x7d635f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x7d6355` | **COPY** | `(stack, 0xfffffffffffffff0, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x7d635d` | **BRANCH** | `` | `(ram, 0x7d63b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x7d635f` | **INT_ADD** | `(unique, 0x10000969, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 172 | `0x7d635f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x7d635f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000969, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7d6365` | **FLOAT_DIV** | `(unique, 0x100001b6, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 175 | `0x7d636b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001b6, 4)` | P-code operation |
| | | | | | |
| 176 | `0x7d636f` | **INT_ADD** | `(unique, 0x1000096d, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 177 | `0x7d636f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x7d636f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000096d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7d6375` | **INT_ADD** | `(unique, 0x10000971, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 180 | `0x7d6375` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 181 | `0x7d6375` | **FLOAT_MULT** | `(unique, 0x100001c2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 182 | `0x7d6375` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000971, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7d637b` | **FLOAT_DIV** | `(unique, 0x100001c6, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001c2, 4)` | Floating-point division |
| | | | | | |
| 184 | `0x7d6381` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001c6, 4)` | P-code operation |
| | | | | | |
| 185 | `0x7d6385` | **BRANCH** | `` | `(ram, 0x7d63c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x7d6387` | **INT_ADD** | `(unique, 0x1000095d, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 187 | `0x7d6387` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 188 | `0x7d6387` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000095d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x7d638d` | **FLOAT_DIV** | `(unique, 0x100001d6, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 190 | `0x7d6393` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001d6, 4)` | P-code operation |
| | | | | | |
| 191 | `0x7d6397` | **INT_ADD** | `(unique, 0x10000961, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 192 | `0x7d6397` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x7d6397` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x7d639d` | **INT_ADD** | `(unique, 0x10000965, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 195 | `0x7d639d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 196 | `0x7d639d` | **FLOAT_MULT** | `(unique, 0x100001e2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 197 | `0x7d639d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000965, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7d63a3` | **FLOAT_DIV** | `(unique, 0x100001e6, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001e2, 4)` | Floating-point division |
| | | | | | |
| 199 | `0x7d63a9` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001e6, 4)` | P-code operation |
| | | | | | |
| 200 | `0x7d63ad` | **BRANCH** | `` | `(ram, 0x7d63c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x7d63af` | **INT_ADD** | `(unique, 0x10000959, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 202 | `0x7d63af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x7d63af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000959, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7d63b5` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 205 | `0x7d63b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (unique, 0xaa00, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x7d63c1` | **COPY** | `(stack, 0xffffffffffffffe0, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x7d63c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (unique, 0xaa00, 8), (uni...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7d63c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (unique, 0xaa00, 8), (uni...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x7d63cd` | **FLOAT_SUB** | `(unique, 0x100001fe, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x3ff000000000000...` | Floating-point subtraction |
| | | | | | |
| 210 | `0x7d63d3` | **FLOAT_ABS** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8)` | Floating-point absolute value |
| | | | | | |
| 211 | `0x7d63d5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fa999999999999a, 8), (unique, 0x10000206, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 212 | `0x7d63e0` | **CBRANCH** | `` | `(ram, 0x7d6401, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x7d63e2` | **INT_ADD** | `(unique, 0x10000981, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Integer addition |
| 214 | `0x7d63e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x7d63e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000981, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7d63e8` | **INT_ADD** | `(unique, 0x10000985, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 217 | `0x7d63e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x7d63e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000985, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x7d63ee` | **INT_ADD** | `(unique, 0x10000989, 4)` | `(stack, 0x4, 4), (const, 0x13e, 4)` | Integer addition |
| 220 | `0x7d63ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x7d63ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000989, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x7d63f8` | **PIECE** | `(stack, 0xffffffffffffffbc, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 223 | `0x7d63fc` | **BRANCH** | `` | `(ram, 0x7d6525, 1)` | Unconditional jump to target address |
| 224 | `0x7d63fc` | **COPY** | `(unique, 0x10000827, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x7d640c` | **INT_ADD** | `(unique, 0x10000975, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Integer addition |
| 226 | `0x7d640c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 227 | `0x7d640c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 228 | `0x7d640c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000975, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7d641b` | **INT2FLOAT** | `(unique, 0x1000023a, 8)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 230 | `0x7d641f` | **FLOAT_MULT** | `(unique, 0x10000232, 8)` | `(unique, 0x1000023a, 8), (const, 0x3f70101010101010, 8)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x7d6428` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x10000232, 8), (stack, 0xff...` | Direct function call |
| 232 | `0x7d6428` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 233 | `0x7d642d` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x406fe00000000000, 8)` | P-code operation |
| 234 | `0x7d642d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x7d6436` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 236 | `0x7d6436` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 237 | `0x7d643c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 238 | `0x7d6459` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000024a, 4)` | P-code operation |
| 239 | `0x7d6459` | **ROUND** | `(unique, 0x1000024a, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 240 | `0x7d6463` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 241 | `0x7d6467` | **INT_ADD** | `(unique, 0x10000979, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 242 | `0x7d6467` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 243 | `0x7d6467` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 244 | `0x7d6467` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000979, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x7d6474` | **INT2FLOAT** | `(unique, 0x1000026c, 8)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 246 | `0x7d647f` | **FLOAT_MULT** | `(unique, 0x10000264, 8)` | `(unique, 0x1000026c, 8), (const, 0x3f70101010101010, 8)` | Floating-point multiplication |
| | | | | | |
| 247 | `0x7d6488` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x10000264, 8), (stack, 0xff...` | Direct function call |
| 248 | `0x7d6488` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 249 | `0x7d648d` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x406fe00000000000, 8)` | P-code operation |
| 250 | `0x7d648d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x7d6496` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 252 | `0x7d6496` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 253 | `0x7d649c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 254 | `0x7d64b9` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000027c, 4)` | P-code operation |
| 255 | `0x7d64b9` | **ROUND** | `(unique, 0x1000027c, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 256 | `0x7d64c1` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 257 | `0x7d64c7` | **INT_ADD** | `(unique, 0x1000097d, 4)` | `(stack, 0x4, 4), (const, 0x13e, 4)` | Integer addition |
| 258 | `0x7d64c7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 259 | `0x7d64c7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 260 | `0x7d64c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000097d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x7d64d4` | **INT2FLOAT** | `(unique, 0x1000029e, 8)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 262 | `0x7d64db` | **PIECE** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffb...` | Concatenate two values into a larger one |
| | | | | | |
| 263 | `0x7d64df` | **FLOAT_MULT** | `(unique, 0x10000296, 8)` | `(unique, 0x1000029e, 8), (const, 0x3f70101010101010, 8)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x7d64e8` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x10000296, 8), (stack, 0xff...` | Direct function call |
| 265 | `0x7d64e8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 266 | `0x7d64ed` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x406fe00000000000, 8)` | P-code operation |
| 267 | `0x7d64ed` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 268 | `0x7d64f6` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 269 | `0x7d64f6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 270 | `0x7d64fc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 271 | `0x7d6519` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100002ae, 4)` | P-code operation |
| 272 | `0x7d6519` | **ROUND** | `(unique, 0x100002ae, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 273 | `0x7d6521` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 274 | `0x7d6521` | **COPY** | `(unique, 0x10000828, 1)` | `(stack, 0xffffffffffffffc0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x7d6525` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x10000827, 1), (unique, 0x10000828, 1)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7d6525` | **MULTIEQUAL** | `(unique, 0x100007b6, 2)` | `(stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x7d6530` | **INT_ADD** | `(unique, 0x1000098d, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Integer addition |
| 278 | `0x7d6530` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 279 | `0x7d6530` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 280 | `0x7d6530` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000098d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x7d653f` | **INT2FLOAT** | `(unique, 0x100002d4, 8)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 282 | `0x7d6547` | **FLOAT_MULT** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002d4, 8), (const, 0x3f70101010101010, 8)` | Floating-point multiplication |
| | | | | | |
| 283 | `0x7d6550` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x100002cc, 8), (stack, 0xff...` | Direct function call |
| 284 | `0x7d6550` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 285 | `0x7d6555` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x406fe00000000000, 8)` | P-code operation |
| 286 | `0x7d6555` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 287 | `0x7d655e` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 288 | `0x7d655e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 289 | `0x7d6564` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 290 | `0x7d6581` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100002e4, 4)` | P-code operation |
| 291 | `0x7d6581` | **ROUND** | `(unique, 0x100002e4, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 292 | `0x7d658b` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 293 | `0x7d658f` | **INT_ADD** | `(unique, 0x10000991, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 294 | `0x7d658f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x7d658f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 296 | `0x7d658f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000991, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x7d659c` | **INT2FLOAT** | `(unique, 0x10000306, 8)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 298 | `0x7d65a7` | **FLOAT_MULT** | `(unique, 0x100002fe, 8)` | `(unique, 0x10000306, 8), (const, 0x3f70101010101010, 8)` | Floating-point multiplication |
| | | | | | |
| 299 | `0x7d65b0` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x100002fe, 8), (stack, 0xff...` | Direct function call |
| 300 | `0x7d65b0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 301 | `0x7d65b5` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x406fe00000000000, 8)` | P-code operation |
| 302 | `0x7d65b5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 303 | `0x7d65be` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 304 | `0x7d65be` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 305 | `0x7d65c4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 306 | `0x7d65e1` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000316, 4)` | P-code operation |
| 307 | `0x7d65e1` | **ROUND** | `(unique, 0x10000316, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 308 | `0x7d65e9` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 309 | `0x7d65ef` | **INT_ADD** | `(unique, 0x10000995, 4)` | `(stack, 0x4, 4), (const, 0x13e, 4)` | Integer addition |
| 310 | `0x7d65ef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 311 | `0x7d65ef` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 312 | `0x7d65ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000995, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x7d65fc` | **INT2FLOAT** | `(unique, 0x10000338, 8)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 314 | `0x7d6607` | **FLOAT_MULT** | `(unique, 0x10000330, 8)` | `(unique, 0x10000338, 8), (const, 0x3f70101010101010, 8)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x7d6610` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x8220f0, 8), (unique, 0x10000330, 8), (stack, 0xff...` | Direct function call |
| 316 | `0x7d6610` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 317 | `0x7d6615` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x406fe00000000000, 8)` | P-code operation |
| 318 | `0x7d6615` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x7d661e` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 320 | `0x7d661e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 321 | `0x7d6624` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 322 | `0x7d6641` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000348, 4)` | P-code operation |
| 323 | `0x7d6641` | **ROUND** | `(unique, 0x10000348, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 324 | `0x7d6649` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 325 | `0x7d664d` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7d664d` | **MULTIEQUAL** | `(unique, 0x1000080b, 2)` | `(stack, 0xffffffffffffffbc, 2), (unique, 0x100007b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7d664d` | **MULTIEQUAL** | `(unique, 0x1000080d, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7d664d` | **MULTIEQUAL** | `(unique, 0x1000080e, 1)` | `(unique, 0x17000, 1), (stack, 0xffffffffffffffc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7d664d` | **MULTIEQUAL** | `(unique, 0x1000080f, 1)` | `(unique, 0x17000, 1), (stack, 0xffffffffffffffe0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x7d6651` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x7d6659` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 332 | `0x7d6659` | **CBRANCH** | `` | `(ram, 0x7d67e4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x7d6663` | **INT_ADD** | `(unique, 0x100009c5, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 334 | `0x7d6663` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x7d6666` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x7d6666` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x7d6668` | **INT_ADD** | `(unique, 0x100009c9, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 338 | `0x7d6668` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 339 | `0x7d6668` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 340 | `0x7d6668` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x7d6671` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (unique, 0x100009cd, 4)` | Signed integer less-than (<) |
| 342 | `0x7d6671` | **CBRANCH** | `` | `(ram, 0x7d67a3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 343 | `0x7d6671` | **CAST** | `(unique, 0x100009cd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x7d6677` | **INT_ADD** | `(unique, 0x100009d1, 4)` | `(stack, 0x4, 4), (const, 0x188, 4)` | Integer addition |
| 345 | `0x7d6677` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 346 | `0x7d6677` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x7d667d` | **INT_ADD** | `(unique, 0x100009d5, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 348 | `0x7d667d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 349 | `0x7d667d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x7d6680` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x7d6683` | **CBRANCH** | `` | `(ram, 0x7d67a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x7d6689` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x7d668b` | **CBRANCH** | `` | `(ram, 0x7d66a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x7d6695` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 355 | `0x7d6695` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a3d, 4), (unique, 0x10...` | Store value to memory address |
| 356 | `0x7d6695` | **CAST** | `(unique, 0x10000a3d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x7d669d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000080...` | Store value to memory address |
| | | | | | |
| 358 | `0x7d66a0` | **BRANCH** | `` | `(ram, 0x7d67d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 359 | `0x7d66a5` | **INT_ADD** | `(unique, 0x100009f1, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 360 | `0x7d66a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 361 | `0x7d66a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x7d66ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 363 | `0x7d66ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x7d66ad` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 365 | `0x7d66b0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 366 | `0x7d66b4` | **INT_ADD** | `(unique, 0x100009f5, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 367 | `0x7d66b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 368 | `0x7d66b4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 369 | `0x7d66b4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x7d66be` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 371 | `0x7d66c1` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0xff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 372 | `0x7d66c3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000080e, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 373 | `0x7d66c9` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 374 | `0x7d66cc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 375 | `0x7d66cc` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 376 | `0x7d66d3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 377 | `0x7d66db` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 378 | `0x7d66de` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 379 | `0x7d66e0` | **INT_ADD** | `(unique, 0x100009f9, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 380 | `0x7d66e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 381 | `0x7d66e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x7d66e6` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100009fd, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 383 | `0x7d66e6` | **CAST** | `(unique, 0x100009fd, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x7d66e9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 385 | `0x7d66ef` | **INT_ADD** | `(unique, 0x10000a01, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 386 | `0x7d66ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 387 | `0x7d66ef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x7d66f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 389 | `0x7d66f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 390 | `0x7d66f5` | **INT_ADD** | `(unique, 0x10000a05, 4)` | `(stack, 0x4, 4), (const, 0x188, 4)` | Integer addition |
| 391 | `0x7d66f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 392 | `0x7d66f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x7d66fb` | **INT_ADD** | `(unique, 0x10000a09, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 394 | `0x7d66fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 395 | `0x7d66fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x7d6703` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 397 | `0x7d6703` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x7d6703` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 399 | `0x7d6706` | **INT_ADD** | `(unique, 0x10000a0d, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 400 | `0x7d6706` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 401 | `0x7d6706` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 402 | `0x7d6706` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x7d670b` | **INT_ADD** | `(unique, 0x10000a11, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 404 | `0x7d670b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 405 | `0x7d670b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 406 | `0x7d670b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x7d6715` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 408 | `0x7d6718` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0xff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 409 | `0x7d671a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000080f, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 410 | `0x7d6720` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 411 | `0x7d6723` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 412 | `0x7d6723` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 413 | `0x7d672a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 414 | `0x7d6732` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 415 | `0x7d6735` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 416 | `0x7d6737` | **INT_ADD** | `(unique, 0x10000a15, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 417 | `0x7d6737` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 418 | `0x7d6737` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x7d673d` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000a19, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 420 | `0x7d673d` | **CAST** | `(unique, 0x10000a19, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x7d6740` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 422 | `0x7d6746` | **INT_ADD** | `(unique, 0x10000a1d, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 423 | `0x7d6746` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 424 | `0x7d6746` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x7d6749` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 426 | `0x7d6749` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 427 | `0x7d674c` | **INT_ADD** | `(unique, 0x10000a21, 4)` | `(stack, 0x4, 4), (const, 0x188, 4)` | Integer addition |
| 428 | `0x7d674c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 429 | `0x7d674c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x7d6752` | **INT_ADD** | `(unique, 0x10000a25, 4)` | `(stack, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 431 | `0x7d6752` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 432 | `0x7d6752` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x7d675a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 434 | `0x7d675a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 435 | `0x7d675c` | **INT_ADD** | `(unique, 0x10000a29, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 436 | `0x7d675c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 437 | `0x7d675c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 438 | `0x7d675c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x7d6761` | **INT_ADD** | `(unique, 0x10000a2d, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 440 | `0x7d6761` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 441 | `0x7d6761` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 442 | `0x7d6761` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x7d676b` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 444 | `0x7d676e` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0xff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 445 | `0x7d6770` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 446 | `0x7d6776` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 447 | `0x7d6779` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 448 | `0x7d6779` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 449 | `0x7d6780` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 450 | `0x7d6788` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 451 | `0x7d678b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 452 | `0x7d678d` | **INT_ADD** | `(unique, 0x10000a31, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Integer addition |
| 453 | `0x7d678d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 454 | `0x7d678d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x7d6793` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000a35, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 456 | `0x7d6793` | **CAST** | `(unique, 0x10000a35, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x7d6796` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 458 | `0x7d679c` | **INT_ADD** | `(unique, 0x10000a39, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 459 | `0x7d679c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 460 | `0x7d679c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x7d679f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 462 | `0x7d67a1` | **BRANCH** | `` | `(ram, 0x7d67d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 463 | `0x7d67a3` | **INT_ADD** | `(unique, 0x100009d9, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 464 | `0x7d67a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 465 | `0x7d67a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x7d67ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 467 | `0x7d67ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x7d67ab` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 469 | `0x7d67ae` | **INT_ADD** | `(unique, 0x100009dd, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 470 | `0x7d67ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 471 | `0x7d67ae` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x7d67b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 473 | `0x7d67b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x7d67b3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 475 | `0x7d67b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 476 | `0x7d67b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 477 | `0x7d67b9` | **INT_ADD** | `(unique, 0x100009e1, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 478 | `0x7d67b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 479 | `0x7d67b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x7d67bf` | **INT_ADD** | `(unique, 0x100009e5, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 481 | `0x7d67bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 482 | `0x7d67bf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x7d67c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 484 | `0x7d67c4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 485 | `0x7d67c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 486 | `0x7d67c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 487 | `0x7d67c9` | **INT_ADD** | `(unique, 0x100009e9, 4)` | `(stack, 0x4, 4), (const, 0x164, 4)` | Integer addition |
| 488 | `0x7d67c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 489 | `0x7d67c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x7d67cf` | **INT_ADD** | `(unique, 0x100009ed, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 491 | `0x7d67cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 492 | `0x7d67cf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x7d67d2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 494 | `0x7d67d8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 495 | `0x7d67d9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x7d67de` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x10000a41, 4)` | Signed integer less-than (<) |
| 497 | `0x7d67de` | **CBRANCH** | `` | `(ram, 0x7d6666, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 498 | `0x7d67de` | **CAST** | `(unique, 0x10000a41, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x7d67e8` | **INT_ADD** | `(unique, 0x10000a45, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 500 | `0x7d67e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x7d67e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x7d67f0` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 503 | `0x7d67f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 504 | `0x7d67f2` | **CBRANCH** | `` | `(ram, 0x7d68a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x7d67f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 506 | `0x7d67fb` | **CBRANCH** | `` | `(ram, 0x7d68a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x7d6805` | **INT_ADD** | `(unique, 0x10000a49, 4)` | `(stack, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 508 | `0x7d6805` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 509 | `0x7d6805` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 510 | `0x7d6805` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x7d680d` | **INT_ADD** | `(unique, 0x10000a4d, 4)` | `(stack, 0x4, 4), (const, 0x17d, 4)` | Integer addition |
| 512 | `0x7d680d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 513 | `0x7d680d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 514 | `0x7d680d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x7d6813` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 516 | `0x7d6817` | **INT_ADD** | `(unique, 0x10000a51, 4)` | `(stack, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 517 | `0x7d6817` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 518 | `0x7d6817` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x7d681e` | **INT_ADD** | `(unique, 0x10000a55, 4)` | `(stack, 0x4, 4), (const, 0x17e, 4)` | Integer addition |
| 520 | `0x7d681e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 521 | `0x7d681e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 522 | `0x7d681e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x7d6824` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x8, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 524 | `0x7d682d` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 525 | `0x7d6831` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 526 | `0x7d683b` | **CBRANCH** | `` | `(ram, 0x7d6842, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x7d6840` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x8, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 528 | `0x7d6840` | **CBRANCH** | `` | `(ram, 0x7d6844, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x7d6842` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x7d6844` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 531 | `0x7d6844` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 532 | `0x7d6846` | **CBRANCH** | `` | `(ram, 0x7d684d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x7d684b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 534 | `0x7d684b` | **CBRANCH** | `` | `(ram, 0x7d6851, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x7d684d` | **COPY** | `(unique, 0x10000732, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x7d6851` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 537 | `0x7d6851` | **MULTIEQUAL** | `(unique, 0x1000072e, 4)` | `(register, 0x0, 4), (unique, 0x10000732, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 538 | `0x7d6853` | **CBRANCH** | `` | `(ram, 0x7d685a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x7d6858` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x8, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 540 | `0x7d6858` | **CBRANCH** | `` | `(ram, 0x7d685e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x7d685a` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x7d685e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 543 | `0x7d6861` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 544 | `0x7d6861` | **CBRANCH** | `` | `(ram, 0x7d68a0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x7d6863` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x7d6865` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 547 | `0x7d686b` | **INT_ADD** | `(unique, 0x10000a59, 4)` | `(stack, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 548 | `0x7d686b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 549 | `0x7d686b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x7d686b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x7d686b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x7d6871` | **INT_ADD** | `(unique, 0x10000a5d, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 553 | `0x7d6871` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x7d6876` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(unique, 0x100003bd, 1), (const, 0x1f, 1)` | Bitwise AND |
| 555 | `0x7d6876` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 556 | `0x7d6876` | **INT_RIGHT** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 557 | `0x7d6876` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 558 | `0x7d6876` | **SUBPIECE** | `(unique, 0x100003bd, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 559 | `0x7d6878` | **INT_ADD** | `(unique, 0x10000a61, 4)` | `(stack, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 560 | `0x7d6878` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 561 | `0x7d6878` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x7d687e` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 1)` | `(unique, 0x1000072e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 563 | `0x7d6882` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 564 | `0x7d6882` | **INT_ADD** | `(unique, 0x10000a65, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 565 | `0x7d6882` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x1f, 1)` | Bitwise AND |
| 566 | `0x7d6882` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 567 | `0x7d6882` | **INT_RIGHT** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 568 | `0x7d6882` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 569 | `0x7d6882` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x7d6886` | **INT_ADD** | `(unique, 0x10000a69, 4)` | `(stack, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 571 | `0x7d6886` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 572 | `0x7d6886` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x7d6890` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 574 | `0x7d6890` | **INT_ADD** | `(unique, 0x10000a6d, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 575 | `0x7d6890` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x7d6894` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 577 | `0x7d6898` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 578 | `0x7d689b` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x1f, 1)` | Bitwise AND |
| 579 | `0x7d689b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 580 | `0x7d689b` | **INT_RIGHT** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| 581 | `0x7d689b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 582 | `0x7d689d` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 583 | `0x7d689d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 584 | `0x7d689e` | **CBRANCH** | `` | `(ram, 0x7d686b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x7d68a6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 586 | `0x7d68a7` | **INT_ADD** | `(unique, 0x100008e9, 4)` | `(stack, 0x4, 4), (const, 0x127, 4)` | Integer addition |
| 587 | `0x7d68a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 588 | `0x7d68a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x7d68b2` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Bitwise AND |
| 590 | `0x7d68b2` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 591 | `0x7d68be` | **INT_ADD** | `(unique, 0x100008ed, 4)` | `(stack, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 592 | `0x7d68be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 593 | `0x7d68be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x7d68cc` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 595 | `0x7d68dc` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 596 | `0x7d68dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 597 | `0x7d68e2` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x7d68ea` | **INT2FLOAT** | `(unique, 0x100003cb, 8)` | `(unique, 0x100007c3, 8)` | P-code operation |
| 599 | `0x7d68ea` | **INT_ZEXT** | `(unique, 0x100007c3, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 600 | `0x7d68f2` | **CBRANCH** | `` | `(ram, 0x7d694a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x7d68f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 602 | `0x7d68f5` | **CBRANCH** | `` | `(ram, 0x7d6922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x7d68f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 604 | `0x7d68f8` | **CBRANCH** | `` | `(ram, 0x7d6964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x7d68fa` | **INT_ADD** | `(unique, 0x10000901, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 606 | `0x7d68fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 607 | `0x7d68fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000901, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x7d6900` | **FLOAT_DIV** | `(unique, 0x1000044f, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 609 | `0x7d6906` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000044f, 4)` | P-code operation |
| | | | | | |
| 610 | `0x7d690a` | **INT_ADD** | `(unique, 0x10000905, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 611 | `0x7d690a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 612 | `0x7d690a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000905, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x7d6910` | **INT_ADD** | `(unique, 0x10000909, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 614 | `0x7d6910` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 615 | `0x7d6910` | **FLOAT_MULT** | `(unique, 0x1000045b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 616 | `0x7d6910` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000909, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x7d6916` | **FLOAT_DIV** | `(unique, 0x1000045f, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000045b, 4)` | Floating-point division |
| | | | | | |
| 618 | `0x7d691c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000045f, 4)` | P-code operation |
| | | | | | |
| 619 | `0x7d6920` | **BRANCH** | `` | `(ram, 0x7d6964, 1)` | Unconditional jump to target address |
| | | | | | |
| 620 | `0x7d6922` | **INT_ADD** | `(unique, 0x100008f5, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 621 | `0x7d6922` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 622 | `0x7d6922` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x7d6928` | **FLOAT_DIV** | `(unique, 0x1000046f, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 624 | `0x7d692e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000046f, 4)` | P-code operation |
| | | | | | |
| 625 | `0x7d6932` | **INT_ADD** | `(unique, 0x100008f9, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 626 | `0x7d6932` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 627 | `0x7d6932` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x7d6938` | **INT_ADD** | `(unique, 0x100008fd, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 629 | `0x7d6938` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 630 | `0x7d6938` | **FLOAT_MULT** | `(unique, 0x1000047b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 631 | `0x7d6938` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x7d693e` | **FLOAT_DIV** | `(unique, 0x1000047f, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000047b, 4)` | Floating-point division |
| | | | | | |
| 633 | `0x7d6944` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000047f, 4)` | P-code operation |
| | | | | | |
| 634 | `0x7d6948` | **BRANCH** | `` | `(ram, 0x7d6964, 1)` | Unconditional jump to target address |
| | | | | | |
| 635 | `0x7d694a` | **INT_ADD** | `(unique, 0x100008f1, 4)` | `(stack, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 636 | `0x7d694a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 637 | `0x7d694a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x7d6950` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 639 | `0x7d695c` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)