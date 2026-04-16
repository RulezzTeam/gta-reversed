# P-code Listing: `FUN_0113ff80`

> **Function:** `FUN_0113ff80` | **Entry:** `0x113ff80` | **Total ops:** 295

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
| `FUN_01140490` | `0x1140490` | — | [method.md](../FUN_01140490_0x1140490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113ff86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x113ff8a` | **CBRANCH** | `` | `(ram, 0x113ff9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x113ff90` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000160, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3 | `0x113ff90` | **CBRANCH** | `` | `(ram, 0x113ff9e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x113ff90` | **CAST** | `(unique, 0x10000160, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x113ff92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x113ff96` | **CBRANCH** | `` | `(ram, 0x113ff9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x113ff9c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 8 | `0x113ff9c` | **CBRANCH** | `` | `(ram, 0x113ffa5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x113ff9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x113ffa0` | **BRANCH** | `` | `(ram, 0x11402d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x113ffab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d489, 8), (stack, 0x10, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0x113ffb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x113ffba` | **CBRANCH** | `` | `(ram, 0x113ffc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x113ffbc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x113ffbe` | **BRANCH** | `` | `(ram, 0x11402d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x113ffc3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x113ffca` | **BRANCH** | `` | `(ram, 0x113ffd5, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x113ffcf` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x113ffd5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x113ffd5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x113ffdb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000164, 4)` | Signed integer less-than (<) |
| 22 | `0x113ffdb` | **CBRANCH** | `` | `(ram, 0x11402cf, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 23 | `0x113ffdb` | **CAST** | `(unique, 0x10000164, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x113ffe5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d489, 8), (const, 0x1, 4), (const, 0x14, 4)` | Direct function call |
| | | | | | |
| 25 | `0x113fff3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 26 | `0x113fff3` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (unique, 0x6a00, 4)` | Integer addition |
| 27 | `0x113fff3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 28 | `0x113fff3` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 29 | `0x113fff3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x113fffc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x113fffc` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x10000170, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x113fffc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x113fffc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x113fffc` | **CAST** | `(unique, 0x10000170, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 35 | `0x113fffc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1140000` | **CBRANCH** | `` | `(ram, 0x1140009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x114000f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc3330, 8), (stack, 0xc, 4), (const, 0x14, 4)` | Direct function call |
| | | | | | |
| 38 | `0x114001d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x114001d` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000178, 4), (unique, 0x6a00, 4)` | Integer addition |
| 40 | `0x114001d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 41 | `0x114001d` | **CAST** | `(unique, 0x10000178, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 42 | `0x114001d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1140020` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 44 | `0x1140028` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 45 | `0x1140028` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (unique, 0x6a00, 4)` | Integer addition |
| 46 | `0x1140028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 47 | `0x1140028` | **CAST** | `(unique, 0x10000180, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 48 | `0x1140028` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x114002b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x114002d` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 51 | `0x114002d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x114002d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x114003d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140550, 8), (stack, 0x8, 4), (stack, 0x14, 4), (...` | Direct function call |
| | | | | | |
| 54 | `0x1140045` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 55 | `0x114004e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 56 | `0x114004e` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x1000018c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 57 | `0x114004e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 58 | `0x114004e` | **CAST** | `(unique, 0x1000018c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 59 | `0x114004e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x1140051` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 61 | `0x1140051` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 62 | `0x1140051` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x114005a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 64 | `0x114005a` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000198, 4), (unique, 0x6a00, 4)` | Integer addition |
| 65 | `0x114005a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 66 | `0x114005a` | **CAST** | `(unique, 0x10000198, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 67 | `0x114005a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x114005d` | **LOAD** | `(unique, 0x100001a0, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 69 | `0x114005d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x114005f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x1140074` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140550, 8), (stack, 0x8, 4), (stack, 0x14, 4), (...` | Direct function call |
| | | | | | |
| 72 | `0x114008e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 73 | `0x114008e` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001a4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 74 | `0x114008e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 75 | `0x114008e` | **CAST** | `(unique, 0x100001a4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 76 | `0x114008e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x1140091` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x1140093` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 79 | `0x1140093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x1140093` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x11400af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140550, 8), (stack, 0x8, 4), (stack, 0x14, 4), (...` | Direct function call |
| | | | | | |
| 82 | `0x11400bd` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 83 | `0x11400bd` | **CAST** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x11400c9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 85 | `0x11400c9` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001b0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 86 | `0x11400c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 87 | `0x11400c9` | **CAST** | `(unique, 0x100001b0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 88 | `0x11400c9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x11400cc` | **LOAD** | `(unique, 0x100001b8, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 90 | `0x11400cc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x11400ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 92 | `0x11400ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x11400d1` | **CBRANCH** | `` | `(ram, 0x11400db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x11400d9` | **BRANCH** | `` | `(ram, 0x11400e1, 1)` | Unconditional jump to target address |
| 95 | `0x11400d9` | **COPY** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x11400e1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000015c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x11400e7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 98 | `0x11400e7` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 99 | `0x11400e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 100 | `0x11400e7` | **CAST** | `(unique, 0x100001c0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 101 | `0x11400e7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x11400ea` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 103 | `0x11400ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 104 | `0x11400ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x11400f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140490, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| | | | | | |
| 106 | `0x1140103` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 107 | `0x1140103` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001cc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 108 | `0x1140103` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 109 | `0x1140103` | **CAST** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 110 | `0x1140103` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x1140106` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 112 | `0x1140106` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 113 | `0x1140106` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x1140111` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 115 | `0x1140111` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001d8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 116 | `0x1140111` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 117 | `0x1140111` | **CAST** | `(unique, 0x100001d8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 118 | `0x1140111` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x1140114` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 120 | `0x1140114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x1140114` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x1140118` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d489, 8), (unique, 0x17200, 4), (const, 0x18, 4)` | Direct function call |
| | | | | | |
| 123 | `0x1140126` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 124 | `0x1140126` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x100001e4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 125 | `0x1140126` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 126 | `0x1140126` | **CAST** | `(unique, 0x100001e4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 127 | `0x1140126` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x1140129` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 129 | `0x1140129` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 130 | `0x1140129` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x1140132` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 132 | `0x1140132` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001f0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 133 | `0x1140132` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 134 | `0x1140132` | **CAST** | `(unique, 0x100001f0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 135 | `0x1140132` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x1140135` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 137 | `0x1140135` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x1140135` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 139 | `0x1140135` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x1140139` | **CBRANCH** | `` | `(ram, 0x1140142, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x1140142` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x1140149` | **BRANCH** | `` | `(ram, 0x1140154, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x114014e` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 144 | `0x1140154` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1140154` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x114015a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 147 | `0x114015a` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x100001fc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 148 | `0x114015a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 149 | `0x114015a` | **CAST** | `(unique, 0x100001fc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 150 | `0x114015a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x1140160` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 152 | `0x1140160` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x1140160` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x1140163` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 155 | `0x1140163` | **CBRANCH** | `` | `(ram, 0x11402c1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x114016c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 157 | `0x114016e` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 158 | `0x114016e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x1140174` | **CBRANCH** | `` | `(ram, 0x11401fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x114017d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x1140192` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1140550, 8), (stack, 0x8, 4), (stack, 0x14, 4), (...` | Direct function call |
| | | | | | |
| 162 | `0x11401a0` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 163 | `0x11401a0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x11401ac` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 165 | `0x11401ac` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x1000023c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 166 | `0x11401ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 167 | `0x11401ac` | **CAST** | `(unique, 0x1000023c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 168 | `0x11401ac` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x11401b2` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 170 | `0x11401b5` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 171 | `0x11401b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x11401b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x11401bb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 174 | `0x11401be` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 175 | `0x11401be` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 176 | `0x11401be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 177 | `0x11401be` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x11401c6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x11401cf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 180 | `0x11401cf` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x1000024c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 181 | `0x11401cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 182 | `0x11401cf` | **CAST** | `(unique, 0x1000024c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 183 | `0x11401cf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x11401d5` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 185 | `0x11401d8` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 186 | `0x11401d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x11401d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x11401db` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 189 | `0x11401db` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 190 | `0x11401db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 191 | `0x11401db` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x11401e5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 193 | `0x11401e5` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x1000025c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 194 | `0x11401e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 195 | `0x11401e5` | **CAST** | `(unique, 0x1000025c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 196 | `0x11401e5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x11401eb` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 198 | `0x11401ee` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 199 | `0x11401ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x11401ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x11401f1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 202 | `0x11401f1` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 203 | `0x11401f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 204 | `0x11401f1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x11401f9` | **BRANCH** | `` | `(ram, 0x114024f, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x1140201` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 207 | `0x1140201` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000208, 4), (unique, 0x6a00, 4)` | Integer addition |
| 208 | `0x1140201` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 209 | `0x1140201` | **CAST** | `(unique, 0x10000208, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 210 | `0x1140201` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x1140207` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 212 | `0x114020a` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 213 | `0x114020a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x114020a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x114020d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 216 | `0x114020d` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 217 | `0x114020d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 2)` | Store value to memory address |
| 218 | `0x114020d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x114021a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 220 | `0x114021a` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000218, 4), (unique, 0x6a00, 4)` | Integer addition |
| 221 | `0x114021a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 222 | `0x114021a` | **CAST** | `(unique, 0x10000218, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 223 | `0x114021a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x1140220` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 225 | `0x1140223` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 226 | `0x1140223` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x1140223` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x1140226` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 229 | `0x1140226` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 230 | `0x1140226` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 231 | `0x1140226` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x1140231` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 233 | `0x1140233` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 234 | `0x114023f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 235 | `0x114023f` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000228, 4), (unique, 0x6a00, 4)` | Integer addition |
| 236 | `0x114023f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 237 | `0x114023f` | **CAST** | `(unique, 0x10000228, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 238 | `0x114023f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x1140245` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 240 | `0x1140248` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 241 | `0x1140248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x1140248` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x114024b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 244 | `0x114024b` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 245 | `0x114024b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 246 | `0x114024b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x1140255` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 248 | `0x1140255` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x1000026c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 249 | `0x1140255` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 250 | `0x1140255` | **CAST** | `(unique, 0x1000026c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 251 | `0x1140255` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x114025b` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 253 | `0x114025e` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 254 | `0x114025e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x114025e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x1140261` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 257 | `0x1140261` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 258 | `0x1140261` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 259 | `0x1140261` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x114026f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| 261 | `0x114026f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 262 | `0x1140278` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 263 | `0x1140278` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x1000027c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 264 | `0x1140278` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 265 | `0x1140278` | **CAST** | `(unique, 0x1000027c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 266 | `0x1140278` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x114027e` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 268 | `0x1140281` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 269 | `0x1140281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x1140281` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x1140284` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 272 | `0x1140284` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 273 | `0x1140284` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x114028d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 275 | `0x114028d` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x1000028c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 276 | `0x114028d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 277 | `0x114028d` | **CAST** | `(unique, 0x1000028c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 278 | `0x114028d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x1140293` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 280 | `0x1140296` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 281 | `0x1140296` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x1140296` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x1140299` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 284 | `0x1140299` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 285 | `0x1140299` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xfffffff...` | Store value to memory address |
| 286 | `0x1140299` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x11402b6` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x11402c4` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 289 | `0x11402d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x11402d2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 291 | `0x11402d2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x11402d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 293 | `0x11402d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 294 | `0x11402d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |