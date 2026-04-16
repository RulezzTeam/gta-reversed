_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007ddd10`

> **Function:** `FUN_007ddd10` | **Entry:** `0x7ddd10` | **Total ops:** 1199

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007de900` | `0x7de900` | — | [method.md](../FUN_007de900_0x7de900/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte * | byte | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ddd10` | **COPY** | `(unique, 0x10000380, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7ddd1f` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(unique, 0x10000434, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x7ddd1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7ddd1f` | **CAST** | `(unique, 0x10000434, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 4 | `0x7ddd1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7ddd22` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(stack, 0x4, 4), (const, 0x1ad, 4)` | Integer addition |
| 6 | `0x7ddd22` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7ddd22` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x7ddd22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7ddd28` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(stack, 0x4, 4), (const, 0x125, 4)` | Integer addition |
| 10 | `0x7ddd28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x7ddd28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7ddd34` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(unique, 0x10000444, 4), (const, 0xb, 4)` | Integer addition |
| 13 | `0x7ddd34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7ddd34` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x7ddd34` | **CAST** | `(unique, 0x10000444, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 16 | `0x7ddd34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7ddd3a` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 18 | `0x7ddd3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x7ddd3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7ddd40` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 21 | `0x7ddd54` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 22 | `0x7ddd54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x7ddd54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7ddd5a` | **INT_SRIGHT** | `(register, 0x1c, 4)` | `(unique, 0x10000454, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 25 | `0x7ddd5a` | **CAST** | `(unique, 0x10000454, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7ddd5d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 27 | `0x7ddd5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7ddd70` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7ddd78` | **CBRANCH** | `` | `(ram, 0x7dde45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7ddd7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7ddd81` | **CBRANCH** | `` | `(ram, 0x7dde45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7ddd87` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7ddd89` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7ddd8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x7ddd8d` | **CBRANCH** | `` | `(ram, 0x7dddb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7ddd8f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7ddd8f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x7ddd95` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x100002e9, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 39 | `0x7ddd95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 40 | `0x7ddd95` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000458, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x7ddd95` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x7ddd95` | **CAST** | `(unique, 0x10000458, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7ddd9f` | **INT_LESS** | `(unique, 0x18900, 1)` | `(const, 0x7f, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 44 | `0x7ddd9f` | **CBRANCH** | `` | `(ram, 0x7ddda5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7dddaa` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x100, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 46 | `0x7dddac` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| 47 | `0x7dddac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x7dddae` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x7dddaf` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 50 | `0x7dddb1` | **CBRANCH** | `` | `(ram, 0x7ddd8f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7dddb3` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(stack, 0x4, 4), (const, 0x1ac, 4)` | Integer addition |
| 52 | `0x7dddb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x7dddb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 54 | `0x7dddb3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7dddb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7dddba` | **CBRANCH** | `` | `(ram, 0x7dde39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7dddbe` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7dddc0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 59 | `0x7dddc3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fffc0, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x7dddc8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x7dddd6` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x7dddd6` | **CBRANCH** | `` | `(ram, 0x7dde0c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7dddd8` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(stack, 0x4, 4), (const, 0x1b0, 4)` | Integer addition |
| 64 | `0x7dddd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x7dddd8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7dddd8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7dddd8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7dddd8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7dddde` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 70 | `0x7dddde` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 71 | `0x7dddde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x7dddde` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7ddde2` | **CBRANCH** | `` | `(ram, 0x7dde03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7ddde4` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(stack, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 75 | `0x7ddde4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x7ddde4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7dddec` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 78 | `0x7dddec` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| 79 | `0x7dddec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 80 | `0x7dddec` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 81 | `0x7dddec` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7dddf3` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 83 | `0x7dddf6` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 84 | `0x7dddf9` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 85 | `0x7dddfc` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 86 | `0x7dde03` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7dde03` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x7dde07` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 89 | `0x7dde0a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x1000046d, 4)` | Signed integer less-than (<) |
| 90 | `0x7dde0a` | **CBRANCH** | `` | `(ram, 0x7dddd8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7dde0a` | **CAST** | `(unique, 0x1000046d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7dde0c` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(stack, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 93 | `0x7dde0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x7dde0c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7dde0c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7dde0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7dde14` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 98 | `0x7dde14` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 99 | `0x7dde19` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 100 | `0x7dde1c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 101 | `0x7dde25` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (const, 0x3fffc1, 4)` | Unsigned integer less-than (<) |
| 102 | `0x7dde25` | **CBRANCH** | `` | `(ram, 0x7dde2e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x7dde27` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x7dde2c` | **BRANCH** | `` | `(ram, 0x7dde39, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x7dde2e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 106 | `0x7dde31` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 107 | `0x7dde34` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 108 | `0x7dde37` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 109 | `0x7dde45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 110 | `0x7dde45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x7dde48` | **CBRANCH** | `` | `(ram, 0x7ddf27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7dde4e` | **INT_ADD** | `(unique, 0x100004ea, 4)` | `(stack, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 113 | `0x7dde4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x7dde4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7dde54` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x7dde56` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7dde57` | **INT_ADD** | `(unique, 0x100004ee, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 118 | `0x7dde57` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7dde58` | **INT_NOTEQUAL** | `(unique, 0x1000031e, 1)` | `(unique, 0x1000030e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x7dde5c` | **CBRANCH** | `` | `(ram, 0x7dde69, 1), (unique, 0x1000031e, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7dde5c` | **MULTIEQUAL** | `(unique, 0x1000030e, 4)` | `(unique, 0x100003d0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7dde5c` | **MULTIEQUAL** | `(unique, 0x10000312, 4)` | `(unique, 0x100003d4, 4), (unique, 0x100003d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7dde5c` | **MULTIEQUAL** | `(unique, 0x10000316, 4)` | `(unique, 0x100003dc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7dde5c` | **MULTIEQUAL** | `(unique, 0x1000031a, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7dde5c` | **COPY** | `(unique, 0x100003d0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 126 | `0x7dde5c` | **COPY** | `(unique, 0x100003d4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 127 | `0x7dde5c` | **COPY** | `(unique, 0x100003dc, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x7dde60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000316, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x7dde62` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000316, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x7dde63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031a, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 131 | `0x7dde65` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000031a, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x7dde66` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000030e, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 133 | `0x7dde67` | **COPY** | `(unique, 0x100003d8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x7dde6d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000312, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 135 | `0x7dde6f` | **CBRANCH** | `` | `(ram, 0x7dde7f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7dde71` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x10000312, 4)` | Integer subtraction |
| | | | | | |
| 137 | `0x7dde73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 138 | `0x7dde73` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000031a, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7dde73` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000316, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7dde73` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7dde73` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x7dde75` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 143 | `0x7dde75` | **INT_SUB** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 144 | `0x7dde77` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x7dde78` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x7dde79` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 147 | `0x7dde7b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7dde7c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 149 | `0x7dde7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x7dde7d` | **CBRANCH** | `` | `(ram, 0x7dde73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x7dde7f` | **INT_ADD** | `(unique, 0x100004f2, 4)` | `(stack, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 152 | `0x7dde7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x7dde7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7dde89` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 155 | `0x7dde89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 156 | `0x7dde89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7dde89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x7dde8e` | **CBRANCH** | `` | `(ram, 0x7de2f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7dde8e` | **COPY** | `(unique, 0x1000039a, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x7dde94` | **INT_ADD** | `(unique, 0x100004f6, 4)` | `(stack, 0x4, 4), (const, 0x1ac, 4)` | Integer addition |
| 161 | `0x7dde94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x7dde94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7dde9e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x7ddea0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x7ddea2` | **COPY** | `(stack, 0x8, 4)` | `(unique, 0x100004fa, 4)` | Direct copy/assignment of a value |
| 166 | `0x7ddea2` | **CAST** | `(unique, 0x100004fa, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7ddea6` | **CBRANCH** | `` | `(ram, 0x7de1fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x7ddeb2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 169 | `0x7ddeb5` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 170 | `0x7ddebb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3fffc0, 4)` | Bitwise AND |
| | | | | | |
| 171 | `0x7ddec1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x7ddec5` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 173 | `0x7ddec5` | **CBRANCH** | `` | `(ram, 0x7ddefb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7ddec7` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(stack, 0x4, 4), (const, 0x1b0, 4)` | Integer addition |
| 175 | `0x7ddec7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x7ddec7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7ddec7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7ddec7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7ddec7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7ddecd` | **INT_ADD** | `(unique, 0x10000502, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 181 | `0x7ddecd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 182 | `0x7ddecd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 183 | `0x7ddecd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x7dded1` | **CBRANCH** | `` | `(ram, 0x7ddef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x7dded3` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(stack, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 186 | `0x7dded3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x7dded3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7ddedb` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 189 | `0x7ddedb` | **INT_ADD** | `(unique, 0x1000050a, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| 190 | `0x7ddedb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 191 | `0x7ddedb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 192 | `0x7ddedb` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7ddee2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 194 | `0x7ddee5` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 195 | `0x7ddee8` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 196 | `0x7ddeeb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 197 | `0x7ddef2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7ddef2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x7ddef6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 200 | `0x7ddef9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x1000050e, 4)` | Signed integer less-than (<) |
| 201 | `0x7ddef9` | **CBRANCH** | `` | `(ram, 0x7ddec7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 202 | `0x7ddef9` | **CAST** | `(unique, 0x1000050e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7ddefb` | **INT_ADD** | `(unique, 0x10000512, 4)` | `(stack, 0x4, 4), (const, 0x1c0, 4)` | Integer addition |
| 204 | `0x7ddefb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x7ddefb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7ddefb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7ddefb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7ddf03` | **INT_ADD** | `(unique, 0x10000516, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 209 | `0x7ddf03` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x7ddf03` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 211 | `0x7ddf03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000516, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x7ddf09` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 213 | `0x7ddf0c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 214 | `0x7ddf14` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x3fffc1, 4)` | Unsigned integer less-than (<) |
| 215 | `0x7ddf14` | **CBRANCH** | `` | `(ram, 0x7de1eb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x7ddf1a` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x7ddf22` | **BRANCH** | `` | `(ram, 0x7de1fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x7ddf27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000029b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 219 | `0x7ddf27` | **INT_AND** | `(unique, 0x1000029b, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| | | | | | |
| 220 | `0x7ddf2a` | **CBRANCH** | `` | `(ram, 0x7de106, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 221 | `0x7ddf2a` | **COPY** | `(unique, 0x1000038e, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 222 | `0x7ddf2a` | **COPY** | `(unique, 0x100003a6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x7ddf30` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(stack, 0x4, 4), (const, 0x1ac, 4)` | Integer addition |
| 224 | `0x7ddf30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x7ddf30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x7ddf3a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x7ddf3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x7ddf3e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x7ddf42` | **CBRANCH** | `` | `(ram, 0x7ddfca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x7ddf4e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 231 | `0x7ddf51` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 232 | `0x7ddf57` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3fffc0, 4)` | Bitwise AND |
| | | | | | |
| 233 | `0x7ddf5d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x7ddf61` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 235 | `0x7ddf61` | **CBRANCH** | `` | `(ram, 0x7ddf96, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x7ddf63` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(stack, 0x4, 4), (const, 0x1b0, 4)` | Integer addition |
| 237 | `0x7ddf63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x7ddf63` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7ddf63` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7ddf63` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7ddf63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7ddf69` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 243 | `0x7ddf69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 244 | `0x7ddf69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 245 | `0x7ddf69` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x7ddf6d` | **CBRANCH** | `` | `(ram, 0x7ddf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x7ddf6f` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(stack, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 248 | `0x7ddf6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 249 | `0x7ddf6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x7ddf77` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 251 | `0x7ddf77` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 252 | `0x7ddf77` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 253 | `0x7ddf77` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 254 | `0x7ddf77` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x7ddf7d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 256 | `0x7ddf80` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 257 | `0x7ddf83` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 258 | `0x7ddf86` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 259 | `0x7ddf8d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7ddf8d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x7ddf91` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 262 | `0x7ddf94` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x10000489, 4)` | Signed integer less-than (<) |
| 263 | `0x7ddf94` | **CBRANCH** | `` | `(ram, 0x7ddf63, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 264 | `0x7ddf94` | **CAST** | `(unique, 0x10000489, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x7ddf96` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(stack, 0x4, 4), (const, 0x1c0, 4)` | Integer addition |
| 266 | `0x7ddf96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x7ddf96` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7ddf96` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7ddf96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x7ddf9e` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 271 | `0x7ddf9e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x7ddf9e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 273 | `0x7ddf9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x7ddfa4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 275 | `0x7ddfa7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 276 | `0x7ddfaf` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x3fffc1, 4)` | Unsigned integer less-than (<) |
| 277 | `0x7ddfaf` | **CBRANCH** | `` | `(ram, 0x7ddfbb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x7ddfb1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x7ddfb9` | **BRANCH** | `` | `(ram, 0x7ddfca, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x7ddfbb` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 281 | `0x7ddfbe` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 282 | `0x7ddfc1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 283 | `0x7ddfc4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 284 | `0x7ddfca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 285 | `0x7ddfd2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x7ddfda` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x7ddfdd` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(stack, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 288 | `0x7ddfdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x7ddfdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x7ddfe3` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 291 | `0x7ddfe3` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x7ddfe6` | **INT_NOTEQUAL** | `(unique, 0x10000309, 1)` | `(unique, 0x100002f9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x7ddfe8` | **CBRANCH** | `` | `(ram, 0x7de01c, 1), (unique, 0x10000309, 1)` | Conditional branch based on boolean condition |
| 294 | `0x7ddfe8` | **MULTIEQUAL** | `(unique, 0x100002f9, 4)` | `(unique, 0x100003c0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7ddfe8` | **MULTIEQUAL** | `(unique, 0x100002fd, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7ddfe8` | **MULTIEQUAL** | `(unique, 0x10000301, 4)` | `(unique, 0x100003c4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7ddfe8` | **MULTIEQUAL** | `(unique, 0x10000305, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7ddfe8` | **MULTIEQUAL** | `(unique, 0x1000030a, 4)` | `(unique, 0x100003c8, 4), (unique, 0x100003cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7ddfe8` | **COPY** | `(unique, 0x100003c0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 300 | `0x7ddfe8` | **COPY** | `(unique, 0x100003c4, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 301 | `0x7ddfe8` | **COPY** | `(unique, 0x100003c8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x7ddff2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000301, 4)` | Load value from memory address |
| | | | | | |
| 303 | `0x7ddff4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000305, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 304 | `0x7ddff6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 305 | `0x7de000` | **INT_LESS** | `(unique, 0x18900, 1)` | `(const, 0x7f, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 306 | `0x7de000` | **CBRANCH** | `` | `(ram, 0x7de006, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x7de00b` | **INT_SUB** | `(register, 0x1c, 4)` | `(const, 0x100, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 308 | `0x7de00d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x7de011` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100002fd, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 310 | `0x7de013` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000301, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x7de014` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000305, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x7de015` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100002f9, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 313 | `0x7de01a` | **COPY** | `(unique, 0x100003cc, 4)` | `(unique, 0x1000049d, 4)` | Direct copy/assignment of a value |
| 314 | `0x7de01a` | **CAST** | `(unique, 0x1000049d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x7de024` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x100004a1, 4), (const, 0x4, 4)` | Integer addition |
| 316 | `0x7de024` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x7de024` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000030a, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 318 | `0x7de024` | **CAST** | `(unique, 0x100004a1, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 319 | `0x7de024` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x7de027` | **CBRANCH** | `` | `(ram, 0x7de065, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x7de029` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 322 | `0x7de029` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000305, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7de029` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7de029` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100002fd, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7de029` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000301, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7de029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000030a, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 327 | `0x7de02b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 328 | `0x7de02b` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 329 | `0x7de02d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 330 | `0x7de02f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100004a9, 1)` | Zero-extend integer to a larger bit-width |
| 331 | `0x7de02f` | **CAST** | `(unique, 0x100004a9, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x7de039` | **INT_LESS** | `(unique, 0x18900, 1)` | `(const, 0x7f, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 333 | `0x7de039` | **CBRANCH** | `` | `(ram, 0x7de03f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x7de044` | **INT_SUB** | `(register, 0x1c, 4)` | `(const, 0x100, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 335 | `0x7de046` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x7de04a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 337 | `0x7de04e` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| 338 | `0x7de04e` | **CBRANCH** | `` | `(ram, 0x7de065, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x7de058` | **INT_ADD** | `(unique, 0x100004ae, 4)` | `(unique, 0x100004aa, 4), (const, 0x1, 4)` | Integer addition |
| 340 | `0x7de058` | **CAST** | `(unique, 0x100004aa, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 341 | `0x7de058` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7de059` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x7de05a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x7de05b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x7de05c` | **INT_ADD** | `(unique, 0x100004b6, 4)` | `(unique, 0x100004b2, 4), (const, 0x4, 4)` | Integer addition |
| 346 | `0x7de05c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x7de05c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 348 | `0x7de05c` | **CAST** | `(unique, 0x100004b2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 349 | `0x7de05c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x7de063` | **CBRANCH** | `` | `(ram, 0x7de029, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x7de065` | **INT_ADD** | `(unique, 0x100004ba, 4)` | `(stack, 0x4, 4), (const, 0x1ac, 4)` | Integer addition |
| 352 | `0x7de065` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 353 | `0x7de065` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 354 | `0x7de065` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100002fd, 4), (register, 0x14, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7de065` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x7de06c` | **CBRANCH** | `` | `(ram, 0x7de0f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x7de078` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 358 | `0x7de07b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x14, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 359 | `0x7de081` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x3fffc0, 4)` | Bitwise AND |
| | | | | | |
| 360 | `0x7de087` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x7de08d` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 362 | `0x7de08d` | **CBRANCH** | `` | `(ram, 0x7de0c3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x7de08f` | **INT_ADD** | `(unique, 0x100004be, 4)` | `(stack, 0x4, 4), (const, 0x1b0, 4)` | Integer addition |
| 364 | `0x7de08f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 365 | `0x7de08f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x7de095` | **INT_ADD** | `(unique, 0x100004c2, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 367 | `0x7de095` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 368 | `0x7de095` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 369 | `0x7de095` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x7de095` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x7de095` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x14, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x7de095` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x7de099` | **CBRANCH** | `` | `(ram, 0x7de0ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x7de09b` | **INT_ADD** | `(unique, 0x100004c6, 4)` | `(stack, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 375 | `0x7de09b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 376 | `0x7de09b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x7de0a3` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 378 | `0x7de0a3` | **INT_ADD** | `(unique, 0x100004ca, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| 379 | `0x7de0a3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 380 | `0x7de0a3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 381 | `0x7de0a3` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x7de0aa` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 383 | `0x7de0ad` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 384 | `0x7de0b0` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 385 | `0x7de0b3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 386 | `0x7de0ba` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x7de0ba` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 388 | `0x7de0be` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 389 | `0x7de0c1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x100004ce, 4)` | Signed integer less-than (<) |
| 390 | `0x7de0c1` | **CBRANCH** | `` | `(ram, 0x7de095, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 391 | `0x7de0c1` | **CAST** | `(unique, 0x100004ce, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x7de0c3` | **INT_ADD** | `(unique, 0x100004d2, 4)` | `(stack, 0x4, 4), (const, 0x1c0, 4)` | Integer addition |
| 393 | `0x7de0c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 394 | `0x7de0c3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x7de0c3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x14, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7de0c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x7de0cb` | **INT_ADD** | `(unique, 0x100004d6, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 398 | `0x7de0cb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x7de0cb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 400 | `0x7de0cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x7de0d1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 402 | `0x7de0d4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 403 | `0x7de0dc` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x3fffc1, 4)` | Unsigned integer less-than (<) |
| 404 | `0x7de0dc` | **CBRANCH** | `` | `(ram, 0x7de0e5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x7de0de` | **COPY** | `(register, 0x14, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x7de0e3` | **BRANCH** | `` | `(ram, 0x7de0f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 407 | `0x7de0e5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 408 | `0x7de0e8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 409 | `0x7de0eb` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 410 | `0x7de0ee` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 411 | `0x7de0f2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (stack, 0xffffffffffffffdc, 4)` | Unsigned integer less-than (<) |
| 412 | `0x7de0f2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x7de0f6` | **CBRANCH** | `` | `(ram, 0x7de106, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 414 | `0x7de0f6` | **COPY** | `(unique, 0x10000392, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x7de0f8` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(stack, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 416 | `0x7de0f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x7de0f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x7de102` | **COPY** | `(unique, 0x10000396, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x7de106` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 420 | `0x7de106` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000038e, 4), (unique, 0x10000392, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7de106` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003a6, 4), (unique, 0x100003a6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 422 | `0x7de10b` | **CBRANCH** | `` | `(ram, 0x7dde89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x7de111` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 424 | `0x7de111` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 425 | `0x7de111` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x7de11f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x7de121` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000f2, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x7de125` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 429 | `0x7de127` | **CBRANCH** | `` | `(ram, 0x7de145, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x7de12b` | **INT_SUB** | `(unique, 0x100002ed, 4)` | `(const, 0x1, 4), (unique, 0x100004e2, 4)` | Integer subtraction |
| 431 | `0x7de12b` | **CAST** | `(unique, 0x100004e2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x7de131` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100002f5, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 433 | `0x7de131` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x17200, 4), (unique, 0x100002ed, 4)` | Integer addition |
| | | | | | |
| 434 | `0x7de133` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x100002f1, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 435 | `0x7de133` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 436 | `0x7de133` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x7de133` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x7de133` | **MULTIEQUAL** | `(unique, 0x100000f2, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x7de133` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 440 | `0x7de136` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 441 | `0x7de136` | **INT_SUB** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 442 | `0x7de138` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 443 | `0x7de139` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x7de13a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 445 | `0x7de141` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 446 | `0x7de143` | **CBRANCH** | `` | `(ram, 0x7de133, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x7de145` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 448 | `0x7de145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 449 | `0x7de145` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x7de14f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 451 | `0x7de14f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 452 | `0x7de14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7de14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 454 | `0x7de154` | **CBRANCH** | `` | `(ram, 0x7de5a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x7de15a` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(stack, 0x4, 4), (const, 0x1ac, 4)` | Integer addition |
| 456 | `0x7de15a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 457 | `0x7de15a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x7de164` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x7de166` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 460 | `0x7de168` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x7de16c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x7de170` | **CBRANCH** | `` | `(ram, 0x7de42e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x7de17c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 464 | `0x7de17f` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 465 | `0x7de185` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3fffc0, 4)` | Bitwise AND |
| | | | | | |
| 466 | `0x7de18d` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 467 | `0x7de18d` | **CBRANCH** | `` | `(ram, 0x7de1bf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x7de18f` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(stack, 0x4, 4), (const, 0x1b0, 4)` | Integer addition |
| 469 | `0x7de18f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 470 | `0x7de18f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x7de18f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x7de18f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7de18f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x7de195` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 475 | `0x7de195` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 476 | `0x7de195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 477 | `0x7de195` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x7de199` | **CBRANCH** | `` | `(ram, 0x7de1ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x7de19b` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(stack, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 480 | `0x7de19b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 481 | `0x7de19b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x7de1a3` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 483 | `0x7de1a3` | **INT_ADD** | `(unique, 0x1000055b, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| 484 | `0x7de1a3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 485 | `0x7de1a3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 486 | `0x7de1a3` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x1000055b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x7de1aa` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 488 | `0x7de1ad` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 489 | `0x7de1b0` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 490 | `0x7de1b3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 491 | `0x7de1ba` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 492 | `0x7de1ba` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x7de1ba` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 494 | `0x7de1bd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x1000055f, 4)` | Signed integer less-than (<) |
| 495 | `0x7de1bd` | **CBRANCH** | `` | `(ram, 0x7de18f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 496 | `0x7de1bd` | **CAST** | `(unique, 0x1000055f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x7de1bf` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(stack, 0x4, 4), (const, 0x1c0, 4)` | Integer addition |
| 498 | `0x7de1bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 499 | `0x7de1bf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x7de1bf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7de1bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x7de1c7` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 503 | `0x7de1c7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x7de1c7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 505 | `0x7de1c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x7de1cd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 507 | `0x7de1d0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 508 | `0x7de1d8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x3fffc1, 4)` | Unsigned integer less-than (<) |
| 509 | `0x7de1d8` | **CBRANCH** | `` | `(ram, 0x7de41f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x7de1de` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x7de1e6` | **BRANCH** | `` | `(ram, 0x7de42e, 1)` | Unconditional jump to target address |
| | | | | | |
| 512 | `0x7de1eb` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 513 | `0x7de1ee` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 514 | `0x7de1f1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 515 | `0x7de1f4` | **INT_ADD** | `(unique, 0x1000051a, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| 516 | `0x7de1f4` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x7de1fa` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 518 | `0x7de1fe` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 519 | `0x7de1fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 520 | `0x7de1fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x7de20c` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 522 | `0x7de20d` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000028b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 523 | `0x7de20e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 524 | `0x7de20f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x7de217` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 526 | `0x7de219` | **CBRANCH** | `` | `(ram, 0x7de25a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x7de21d` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x0, 4), (unique, 0x10000522, 4)` | Integer subtraction |
| 528 | `0x7de21d` | **CAST** | `(unique, 0x10000522, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x7de21f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 530 | `0x7de21f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x7de21f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7de21f` | **MULTIEQUAL** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7de21f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 534 | `0x7de221` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 535 | `0x7de221` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 536 | `0x7de221` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 537 | `0x7de224` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 538 | `0x7de226` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000526, 1)` | Zero-extend integer to a larger bit-width |
| 539 | `0x7de226` | **CAST** | `(unique, 0x10000526, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x7de22c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 541 | `0x7de232` | **INT_LESS** | `(unique, 0x18900, 1)` | `(const, 0x7f, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 542 | `0x7de232` | **CBRANCH** | `` | `(ram, 0x7de238, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x7de23d` | **INT_SUB** | `(register, 0x18, 4)` | `(const, 0x100, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 544 | `0x7de23f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 545 | `0x7de243` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 546 | `0x7de247` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 547 | `0x7de247` | **CBRANCH** | `` | `(ram, 0x7de25a, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x7de251` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 549 | `0x7de252` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 550 | `0x7de258` | **CBRANCH** | `` | `(ram, 0x7de21f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x7de25a` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(stack, 0x4, 4), (const, 0x1ac, 4)` | Integer addition |
| 552 | `0x7de25a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 553 | `0x7de25a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 554 | `0x7de25a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x7de25a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x7de261` | **CBRANCH** | `` | `(ram, 0x7de2e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x7de269` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 558 | `0x7de26c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 559 | `0x7de272` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3fffc0, 4)` | Bitwise AND |
| | | | | | |
| 560 | `0x7de278` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x7de27c` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 562 | `0x7de27c` | **CBRANCH** | `` | `(ram, 0x7de2b2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x7de27e` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(stack, 0x4, 4), (const, 0x1b0, 4)` | Integer addition |
| 564 | `0x7de27e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 565 | `0x7de27e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x7de284` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 567 | `0x7de284` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 568 | `0x7de284` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 569 | `0x7de284` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x7de284` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x7de284` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x7de284` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x7de288` | **CBRANCH** | `` | `(ram, 0x7de2a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x7de28a` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(stack, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 575 | `0x7de28a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 576 | `0x7de28a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x7de292` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 578 | `0x7de292` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| 579 | `0x7de292` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 580 | `0x7de292` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 581 | `0x7de292` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x7de299` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 583 | `0x7de29c` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 584 | `0x7de29f` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 585 | `0x7de2a2` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 586 | `0x7de2a9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x7de2a9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 588 | `0x7de2ad` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 589 | `0x7de2b0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x1000053b, 4)` | Signed integer less-than (<) |
| 590 | `0x7de2b0` | **CBRANCH** | `` | `(ram, 0x7de284, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 591 | `0x7de2b0` | **CAST** | `(unique, 0x1000053b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x7de2b2` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(stack, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 593 | `0x7de2b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 594 | `0x7de2b2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x7de2b2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x7de2b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x7de2ba` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 598 | `0x7de2ba` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x7de2ba` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 600 | `0x7de2ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x7de2c0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 602 | `0x7de2c3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 603 | `0x7de2cb` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x3fffc1, 4)` | Unsigned integer less-than (<) |
| 604 | `0x7de2cb` | **CBRANCH** | `` | `(ram, 0x7de2d4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x7de2cd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x7de2d2` | **BRANCH** | `` | `(ram, 0x7de2e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 607 | `0x7de2d4` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 608 | `0x7de2d7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 609 | `0x7de2da` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 610 | `0x7de2dd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 611 | `0x7de2e1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffdc, 4)` | Unsigned integer less-than (<) |
| 612 | `0x7de2e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 613 | `0x7de2e5` | **CBRANCH** | `` | `(ram, 0x7de2f5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 614 | `0x7de2e5` | **COPY** | `(unique, 0x1000039e, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x7de2e7` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 616 | `0x7de2e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 617 | `0x7de2e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x7de2f1` | **COPY** | `(unique, 0x100003a2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x7de2f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Integer inequality comparison (!=) |
| 620 | `0x7de2f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000039a, 4), (unique, 0x1000039e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x7de2f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 622 | `0x7de2fa` | **CBRANCH** | `` | `(ram, 0x7de14f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x7de304` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 624 | `0x7de304` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 625 | `0x7de304` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x7de30a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x7de30c` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 628 | `0x7de30c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x7de30d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 630 | `0x7de316` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 631 | `0x7de316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x7de31d` | **INT_NOTEQUAL** | `(unique, 0x10000361, 1)` | `(unique, 0x1000034d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 633 | `0x7de31f` | **CBRANCH** | `` | `(ram, 0x7de345, 1), (unique, 0x10000361, 1)` | Conditional branch based on boolean condition |
| 634 | `0x7de31f` | **MULTIEQUAL** | `(unique, 0x1000034d, 4)` | `(unique, 0x1000040c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)