# P-code Listing: `FUN_0113fcc0`

> **Function:** `FUN_0113fcc0` | **Entry:** `0x113fcc0` | **Total ops:** 156

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_calloc` | `0x115d489` | — | [method.md](../calloc_0x115d489/method.md) | No |
| `FUN_00cc3330` | `0xcc3330` | — | [method.md](../FUN_00cc3330_0xcc3330/method.md) | No |
| `FUN_01140550` | `0x1140550` | — | [method.md](../FUN_01140550_0x1140550/method.md) | No |
| `FUN_0113ff00` | `0x113ff00` | — | [method.md](../FUN_0113ff00_0x113ff00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113fcc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x113fccb` | **CBRANCH** | `` | `(ram, 0x113fcd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x113fccd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x113fcd1` | **CBRANCH** | `` | `(ram, 0x113fcd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x113fcd7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 5 | `0x113fcd7` | **CBRANCH** | `` | `(ram, 0x113fce0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x113fcd9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x113fcdb` | **BRANCH** | `` | `(ram, 0x113fef0, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x113fce4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d489, 8), (const, 0x1, 4), (const, 0x14, 4)` | Direct function call |
| | | | | | |
| 9 | `0x113fcef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x113fcf3` | **CBRANCH** | `` | `(ram, 0x113fcfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x113fcf5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x113fcf7` | **BRANCH** | `` | `(ram, 0x113fef0, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x113fd02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc3330, 8), (stack, 0xc, 4), (const, 0x28, 4)` | Direct function call |
| | | | | | |
| 14 | `0x113fd0d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 15 | `0x113fd12` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 16 | `0x113fd12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x113fd12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x113fd22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140550, 8), (stack, 0x8, 4), (stack, 0x14, 4), (...` | Direct function call |
| | | | | | |
| 19 | `0x113fd2a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 20 | `0x113fd30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 21 | `0x113fd30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x113fd39` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 23 | `0x113fd39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x113fd39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x113fd3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x113fd3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x113fd45` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x113fd45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x113fd45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x113fd48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 31 | `0x113fd48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x113fd4e` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(stack, 0xc, 4), (const, 0x1c, 4)` | Integer addition |
| 33 | `0x113fd4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x113fd4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x113fd5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140550, 8), (stack, 0x8, 4), (stack, 0x14, 4), (...` | Direct function call |
| | | | | | |
| 36 | `0x113fd66` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 37 | `0x113fd6f` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| 38 | `0x113fd6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x113fd6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x113fd7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140550, 8), (stack, 0x8, 4), (stack, 0x14, 4), (...` | Direct function call |
| | | | | | |
| 41 | `0x113fd87` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 42 | `0x113fd90` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(stack, 0xc, 4), (const, 0x24, 4)` | Integer addition |
| 43 | `0x113fd90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x113fd90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x113fda0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140550, 8), (stack, 0x8, 4), (stack, 0x14, 4), (...` | Direct function call |
| | | | | | |
| 46 | `0x113fda8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 47 | `0x113fdb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x113fdb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x113fdb7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d489, 8), (unique, 0x17200, 4), (const, 0x14, 4)` | Direct function call |
| | | | | | |
| 50 | `0x113fdc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 51 | `0x113fdc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x113fdc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x113fdc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x113fdc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x113fdcc` | **CBRANCH** | `` | `(ram, 0x113fdd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x113fdce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x113fdd0` | **BRANCH** | `` | `(ram, 0x113fef0, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x113fdd5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x113fddc` | **BRANCH** | `` | `(ram, 0x113fde7, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x113fde1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 61 | `0x113fde7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x113fded` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x113fded` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x113fdf0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000018a, 4)` | Signed integer less-than (<) |
| 65 | `0x113fdf0` | **CBRANCH** | `` | `(ram, 0x113fe76, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 66 | `0x113fdf0` | **CAST** | `(unique, 0x1000018a, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x113fdf9` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 68 | `0x113fdff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x113fdff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x113fe08` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 71 | `0x113fe08` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 72 | `0x113fe08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 73 | `0x113fe08` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x113fe0b` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 75 | `0x113fe0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 76 | `0x113fe0b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x113fe14` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 78 | `0x113fe14` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 79 | `0x113fe14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 80 | `0x113fe14` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x113fe1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113ff00, 8), (stack, 0x10, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 82 | `0x113fe27` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 83 | `0x113fe2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x113fe2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x113fe30` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 86 | `0x113fe30` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 87 | `0x113fe30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 88 | `0x113fe30` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x113fe37` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 90 | `0x113fe3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x113fe3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x113fe40` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 93 | `0x113fe44` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 94 | `0x113fe44` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 95 | `0x113fe44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 96 | `0x113fe44` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x113fe4c` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 98 | `0x113fe52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x113fe52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x113fe55` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 101 | `0x113fe55` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 102 | `0x113fe55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x113fe55` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x113fe60` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 105 | `0x113fe66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x113fe66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x113fe69` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 108 | `0x113fe69` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 109 | `0x113fe69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x113fe69` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x113fe76` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x113fe7d` | **BRANCH** | `` | `(ram, 0x113fe88, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x113fe82` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 114 | `0x113fe88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x113fe8e` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(stack, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 116 | `0x113fe8e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x113fe8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x113fe91` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 119 | `0x113fe91` | **CBRANCH** | `` | `(ram, 0x113feed, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x113fe99` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer multiplication |
| 121 | `0x113fe99` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 122 | `0x113fe99` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 123 | `0x113fe99` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 124 | `0x113fe99` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x113fe9d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 126 | `0x113fea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x113fea3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x113feac` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 129 | `0x113feac` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 130 | `0x113feac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 131 | `0x113feac` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x113feaf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 133 | `0x113feaf` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 134 | `0x113feaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 135 | `0x113feaf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x113feb9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 137 | `0x113feb9` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 138 | `0x113feb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 139 | `0x113feb9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x113fec9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140550, 8), (stack, 0x8, 4), (stack, 0x14, 4), (...` | Direct function call |
| | | | | | |
| 141 | `0x113fed1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 142 | `0x113feda` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer multiplication |
| 143 | `0x113feda` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 144 | `0x113feda` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 145 | `0x113feda` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 146 | `0x113feda` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x113fede` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 148 | `0x113fee4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x113fee4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x113fee7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 151 | `0x113fee7` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 152 | `0x113fee7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 153 | `0x113fee7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x113fef0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x113fef4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |