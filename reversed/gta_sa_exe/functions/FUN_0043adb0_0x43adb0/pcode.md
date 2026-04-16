# P-code Listing: `FUN_0043adb0`

> **Function:** `FUN_0043adb0` | **Entry:** `0x43adb0` | **Total ops:** 435

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| byte * | byte | — |
| short | short | — |
| undefined1 | undefined1 | — |
| int | int | — |
| char * | char | — |
| undefined2 * | undefined2 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43adbd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x9691c8, 4)` | Signed integer less-than (<) |
| 1 | `0x43adbd` | **CBRANCH** | `` | `(ram, 0x43ae71, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x43adc3` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x96937c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x43adc8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000179, 4)` | Direct copy/assignment of a value |
| 4 | `0x43adc8` | **CAST** | `(unique, 0x10000179, 4)` | `(ram, 0x9691c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x43add0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 6 | `0x43add0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x43add0` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x43add0` | **MULTIEQUAL** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (ram, 0x9691c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x43add0` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x43add0` | **MULTIEQUAL** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (ram, 0x9691cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x43add0` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x43add0` | **MULTIEQUAL** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (ram, 0x9691d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x43add0` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x43add0` | **MULTIEQUAL** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (ram, 0x969378, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x43add0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x43add0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x43add0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x43add0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x43add6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xffff, 2)` | Store value to memory address |
| 20 | `0x43add6` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x43add6` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x43add6` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x43add6` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x43add6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x43addb` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x43addd` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x969360, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x43ade2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x43ade2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x43ade2` | **MULTIEQUAL** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (ram, 0x9691c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x43ade2` | **MULTIEQUAL** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (ram, 0x9691cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x43ade2` | **MULTIEQUAL** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (ram, 0x9691d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x43ade2` | **MULTIEQUAL** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (ram, 0x969378, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x43ade2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x43ade4` | **PTRADD** | `(unique, 0x1000017d, 4)` | `(register, 0x1c, 4), (const, 0xfffffff6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x43ade4` | **COPY** | `(unique, 0x10000175, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 36 | `0x43ade4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x43ade7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 38 | `0x43ade7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x43ade7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000175, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x43adeb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 41 | `0x43adeb` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 42 | `0x43adeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x43aded` | **CBRANCH** | `` | `(ram, 0x43ae0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x43adef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x43adf1` | **CBRANCH** | `` | `(ram, 0x43ae07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x43adf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x43adf3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x43adf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x43adf8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x43adf8` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 51 | `0x43adf8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x43adfb` | **CBRANCH** | `` | `(ram, 0x43ae0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x43adfd` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x43ae00` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x43ae03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x43ae05` | **CBRANCH** | `` | `(ram, 0x43ade7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x43ae07` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x43ae09` | **BRANCH** | `` | `(ram, 0x43ae10, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x43ae0b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x43ae0b` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x43ae0b` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x43ae0d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x43ae0d` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 64 | `0x43ae0d` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 65 | `0x43ae10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x43ae10` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x43ae12` | **CBRANCH** | `` | `(ram, 0x43ae17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x43ae12` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 69 | `0x43ae14` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 2)` | Store value to memory address |
| 70 | `0x43ae14` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x43ae14` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x43ae14` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x43ae14` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x43ae14` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x43ae17` | **MULTIEQUAL** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (ram, 0x9691c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x43ae17` | **MULTIEQUAL** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (ram, 0x9691cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x43ae17` | **MULTIEQUAL** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (ram, 0x9691d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x43ae17` | **MULTIEQUAL** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (ram, 0x969378, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x43ae17` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x43ae19` | **PTRADD** | `(unique, 0x10000181, 4)` | `(register, 0x1c, 4), (const, 0xfffffffa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x43ae19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x43ae1c` | **COPY** | `(unique, 0x1000016d, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x43ae20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 84 | `0x43ae20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x43ae20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000016d, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x43ae24` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 87 | `0x43ae24` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 88 | `0x43ae24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x43ae26` | **CBRANCH** | `` | `(ram, 0x43ae44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x43ae28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x43ae2a` | **CBRANCH** | `` | `(ram, 0x43ae40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x43ae2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x43ae2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x43ae31` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x43ae31` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x43ae31` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 97 | `0x43ae31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x43ae34` | **CBRANCH** | `` | `(ram, 0x43ae44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x43ae36` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x43ae39` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x43ae3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x43ae3e` | **CBRANCH** | `` | `(ram, 0x43ae20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x43ae40` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x43ae42` | **BRANCH** | `` | `(ram, 0x43ae49, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x43ae44` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x43ae44` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x43ae44` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x43ae46` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x43ae46` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 110 | `0x43ae46` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 111 | `0x43ae49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x43ae49` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x43ae4b` | **CBRANCH** | `` | `(ram, 0x43ae51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x43ae4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 115 | `0x43ae4d` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x43ae4d` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x43ae4d` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x43ae4d` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x43ae4d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x43ae4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x43ae51` | **MULTIEQUAL** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (ram, 0x9691c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x43ae51` | **MULTIEQUAL** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (ram, 0x9691cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x43ae51` | **MULTIEQUAL** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (ram, 0x9691d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x43ae51` | **MULTIEQUAL** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (ram, 0x969378, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x43ae51` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x43ae57` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 127 | `0x43ae58` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x43ae5d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (ram, 0x9691c8, 4)` | Signed integer less-than (<) |
| 129 | `0x43ae5d` | **CBRANCH** | `` | `(ram, 0x43ade2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x43ae63` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x43ae66` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x10000185, 4), (const, 0xffffffff, 4)` | Integer addition |
| 132 | `0x43ae66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x43ae66` | **CAST** | `(unique, 0x10000185, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 134 | `0x43ae66` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x43ae6b` | **CBRANCH** | `` | `(ram, 0x43add0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x43ae71` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x43ae71` | **MULTIEQUAL** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (ram, 0x9691c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x43ae71` | **MULTIEQUAL** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (ram, 0x9691cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x43ae71` | **MULTIEQUAL** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (ram, 0x9691d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x43ae71` | **MULTIEQUAL** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (ram, 0x969378, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x43ae71` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x43ae73` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x9691e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x43ae78` | **BRANCH** | `` | `(ram, 0x43ae80, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x43ae80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 145 | `0x43ae80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 146 | `0x43ae80` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x43ae80` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x43ae83` | **CBRANCH** | `` | `(ram, 0x43af28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x43ae89` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x43ae8c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 151 | `0x43ae92` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000018d, 4), (const, 0x969368, 4)` | Signed integer less-than (<) |
| 152 | `0x43ae92` | **CBRANCH** | `` | `(ram, 0x43ae80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 153 | `0x43ae92` | **CAST** | `(unique, 0x1000018d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x43ae94` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x43aea0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x43aea2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x9691c8, 4)` | Signed integer less-than (<) |
| 157 | `0x43aea2` | **CBRANCH** | `` | `(ram, 0x43afae, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x43aeaa` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x969378, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x43aeaf` | **COPY** | `(unique, 0x10000171, 4)` | `(ram, 0x9691c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x43aeb1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x43aeb1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x43aeb1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000171, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x43aeb1` | **MULTIEQUAL** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (ram, 0x9691c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x43aeb1` | **MULTIEQUAL** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (ram, 0x9691cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x43aeb1` | **MULTIEQUAL** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (ram, 0x9691d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x43aeb1` | **MULTIEQUAL** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (ram, 0x969378, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x43aeb1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x43aeb3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x969570, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x43aeb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 170 | `0x43aeb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 171 | `0x43aeb8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x43aeb8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x43aebb` | **CBRANCH** | `` | `(ram, 0x43af3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x43aebd` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x43aec0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 176 | `0x43aec6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000191, 4), (const, 0x969a20, 4)` | Signed integer less-than (<) |
| 177 | `0x43aec6` | **CBRANCH** | `` | `(ram, 0x43aeb8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 178 | `0x43aec6` | **CAST** | `(unique, 0x10000191, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x43aec8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x43aeca` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x4, 4)` | Store value to memory address |
| 181 | `0x43aeca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x43aeca` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x43aeca` | **MULTIEQUAL** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (ram, 0x9691c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x43aeca` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x43aeca` | **MULTIEQUAL** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (ram, 0x9691cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x43aeca` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x43aeca` | **MULTIEQUAL** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (ram, 0x9691d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x43aeca` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x43aeca` | **MULTIEQUAL** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (ram, 0x969378, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x43aeca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x43aeca` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x43aecc` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x43aecf` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 194 | `0x43aecf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x43aed0` | **CBRANCH** | `` | `(ram, 0x43aeb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x43aeda` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x9691c8, 4)` | Signed integer less-than (<) |
| 197 | `0x43aeda` | **CBRANCH** | `` | `(ram, 0x43afae, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x43aee0` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x96937c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x43aee5` | **COPY** | `(unique, 0x10000169, 4)` | `(ram, 0x9691c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x43aee7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000195, 4)` | Load value from memory address |
| 201 | `0x43aee7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000169, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x43aee7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x43aee7` | **MULTIEQUAL** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (ram, 0x9691c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x43aee7` | **MULTIEQUAL** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (ram, 0x9691cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x43aee7` | **MULTIEQUAL** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (ram, 0x9691d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x43aee7` | **MULTIEQUAL** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (ram, 0x969378, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x43aee7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x43aee7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x43aee7` | **CAST** | `(unique, 0x10000195, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x43aeed` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 211 | `0x43aef0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x43aef5` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x10000199, 4)` | Integer subtraction |
| 213 | `0x43aef5` | **CAST** | `(unique, 0x10000199, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x43aef7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x43aef7` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0x969570, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x43af00` | **LOAD** | `(unique, 0x1000015f, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 217 | `0x43af00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x43af00` | **MULTIEQUAL** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (ram, 0x9691c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x43af00` | **MULTIEQUAL** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (ram, 0x9691cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x43af00` | **MULTIEQUAL** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (ram, 0x9691d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x43af00` | **MULTIEQUAL** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (ram, 0x969378, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x43af00` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x43af00` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000015f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 224 | `0x43af02` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6800, 4), (unique, 0x1000019d, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 225 | `0x43af02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 226 | `0x43af02` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x43af02` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x43af02` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x43af02` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x43af02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x43af02` | **CAST** | `(unique, 0x1000019d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x43af05` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001a1, 4), (const, 0x1, 4)` | Integer addition |
| 233 | `0x43af05` | **CAST** | `(unique, 0x100001a1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 234 | `0x43af05` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x43af06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x43af08` | **CBRANCH** | `` | `(ram, 0x43af00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x43af0a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 238 | `0x43af0d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 239 | `0x43af10` | **CBRANCH** | `` | `(ram, 0x43af54, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x43af12` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 241 | `0x43af18` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001a9, 4)` | Load value from memory address |
| 242 | `0x43af18` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0x969378, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x43af18` | **INT_MULT** | `(unique, 0x100000e3, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| 244 | `0x43af18` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4), (unique, 0x100000e3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 245 | `0x43af18` | **CAST** | `(unique, 0x100001a9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x43af1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 247 | `0x43af1f` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x43af1f` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x43af1f` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x43af1f` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x43af1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x43af1f` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0x969578, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x43af1f` | **INT_MULT** | `(unique, 0x100000eb, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 254 | `0x43af1f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000eb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x43af26` | **BRANCH** | `` | `(ram, 0x43af5d, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x43af2b` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0x9691d8, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x43af2b` | **INT_MULT** | `(unique, 0x100000f3, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 258 | `0x43af2b` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000008b, 4), (unique, 0x100000f3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x43af37` | **BRANCH** | `` | `(ram, 0x43aea0, 1)` | Unconditional jump to target address |
| | | | | | |
| 260 | `0x43af3f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 261 | `0x43af42` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 262 | `0x43af42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x58, 1)` | Store value to memory address |
| 263 | `0x43af42` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x43af42` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x43af42` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x43af42` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x43af42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x43af42` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0x969570, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x43af48` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 270 | `0x43af48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 271 | `0x43af48` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x43af48` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x43af48` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x43af48` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x43af48` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x43af48` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0x969571, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 277 | `0x43af4f` | **BRANCH** | `` | `(ram, 0x43aeca, 1)` | Unconditional jump to target address |
| | | | | | |
| 278 | `0x43af54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 279 | `0x43af54` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x43af54` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x43af54` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x43af54` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x43af54` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x43af54` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0x969578, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0x43af54` | **INT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 286 | `0x43af54` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000fb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x43af5d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x43af5d` | **MULTIEQUAL** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (ram, 0x9691c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x43af5d` | **MULTIEQUAL** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (ram, 0x9691cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x43af5d` | **MULTIEQUAL** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (ram, 0x9691d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x43af5d` | **MULTIEQUAL** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (ram, 0x969378, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x43af5d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x43af5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x43af61` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 295 | `0x43af64` | **CBRANCH** | `` | `(ram, 0x43af7c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x43af66` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 297 | `0x43af6c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001ad, 4)` | Load value from memory address |
| 298 | `0x43af6c` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0x969378, 4)` | Pointer subtraction or struct field offset access |
| 299 | `0x43af6c` | **INT_MULT** | `(unique, 0x10000107, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| 300 | `0x43af6c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000107, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 301 | `0x43af6c` | **CAST** | `(unique, 0x100001ad, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x43af73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 303 | `0x43af73` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x43af73` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x43af73` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x43af73` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x43af73` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x43af73` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0x96957a, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x43af73` | **INT_MULT** | `(unique, 0x1000010f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 310 | `0x43af73` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4), (unique, 0x1000010f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x43af7a` | **BRANCH** | `` | `(ram, 0x43af85, 1)` | Unconditional jump to target address |
| | | | | | |
| 312 | `0x43af7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 313 | `0x43af7c` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x43af7c` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x43af7c` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x43af7c` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x43af7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x43af7c` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4), (const, 0x96957a, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x43af7c` | **INT_MULT** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 320 | `0x43af7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000af, 4), (unique, 0x10000117, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x43af85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b1, 4)` | Load value from memory address |
| 322 | `0x43af85` | **MULTIEQUAL** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (ram, 0x9691c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x43af85` | **MULTIEQUAL** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (ram, 0x9691cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x43af85` | **MULTIEQUAL** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (ram, 0x9691d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x43af85` | **MULTIEQUAL** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (ram, 0x969378, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x43af85` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x43af85` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x43af85` | **CAST** | `(unique, 0x100001b1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x43af88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b5, 4)` | Load value from memory address |
| 330 | `0x43af88` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 331 | `0x43af88` | **CAST** | `(unique, 0x100001b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x43af8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 333 | `0x43af8b` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x43af8b` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x43af8b` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x43af8b` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x43af8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x43af8b` | **PTRSUB** | `(unique, 0x100000b3, 4)` | `(const, 0x0, 4), (const, 0x96957c, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x43af8b` | **INT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| 340 | `0x43af8b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4), (unique, 0x10000127, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x43af91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b9, 4)` | Load value from memory address |
| 342 | `0x43af91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 343 | `0x43af91` | **CAST** | `(unique, 0x100001b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x43af94` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x43af97` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 346 | `0x43af97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 347 | `0x43af98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 348 | `0x43af98` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x43af98` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x43af98` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x43af98` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x43af98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x43af98` | **PTRSUB** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4), (const, 0x969580, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x43af98` | **INT_MULT** | `(unique, 0x10000137, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| 355 | `0x43af98` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b7, 4), (unique, 0x10000137, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x43af9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 357 | `0x43af9e` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x43af9e` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x43af9e` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x43af9e` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x43af9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x43af9e` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0x969584, 4)` | Pointer subtraction or struct field offset access |
| 363 | `0x43af9e` | **INT_MULT** | `(unique, 0x1000013f, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| 364 | `0x43af9e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4), (unique, 0x1000013f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x43afa4` | **CBRANCH** | `` | `(ram, 0x43aee7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x43afae` | **MULTIEQUAL** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (ram, 0x9691c8, 4), (ram, 0x9691c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x43afae` | **MULTIEQUAL** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (ram, 0x9691cc, 4), (ram, 0x9691cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x43afae` | **MULTIEQUAL** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (ram, 0x9691d0, 1), (ram, 0x9691d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x43afae` | **MULTIEQUAL** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (ram, 0x969378, 4), (ram, 0x969378, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x43afae` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x43afae` | **COPY** | `(unique, 0x10000165, 4)` | `(ram, 0x969378, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x43afb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x43afb9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffffc, 4), (ram, ...` | Store value to memory address |
| 374 | `0x43afb9` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x43afb9` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x43afb9` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x43afb9` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x43afb9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x43afb9` | **COPY** | `(unique, 0x10000161, 4)` | `(ram, 0x9691cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x43afc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 381 | `0x43afc2` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x43afc2` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x43afc2` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x43afc2` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x43afc2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x43afc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x43afc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 388 | `0x43afc5` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x43afc5` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x43afc5` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x43afc5` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x43afc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x43afc7` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 394 | `0x43afc7` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x43afc7` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x43afc7` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x43afc7` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x43afc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x43afd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 400 | `0x43afd8` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x43afd8` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x43afd8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x43afd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x43afdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 405 | `0x43afdb` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x43afdb` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x43afdb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x43afdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x43afde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001bd, 4), (const, 0x1, 1)` | Store value to memory address |
| 410 | `0x43afde` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x43afde` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x43afde` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x43afde` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 414 | `0x43afde` | **CAST** | `(unique, 0x100001bd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x43afe2` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001c1, 4), (const, 0x19, 4)` | Integer addition |
| 416 | `0x43afe2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 1)` | Store value to memory address |
| 417 | `0x43afe2` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x43afe2` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x43afe2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x43afe2` | **CAST** | `(unique, 0x100001c1, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 421 | `0x43afe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x43afe5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 423 | `0x43afe5` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x43afe5` | **INDIRECT** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x43afe5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x43afe5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x43afeb` | **COPY** | `(ram, 0x9691c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x43aff0` | **COPY** | `(ram, 0x9691d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x43aff7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 430 | `0x43aff7` | **COPY** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4)` | Direct copy/assignment of a value |
| 431 | `0x43aff7` | **COPY** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4)` | Direct copy/assignment of a value |
| 432 | `0x43aff7` | **COPY** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1)` | Direct copy/assignment of a value |
| 433 | `0x43aff7` | **COPY** | `(ram, 0x969378, 4)` | `(ram, 0x969378, 4)` | Direct copy/assignment of a value |
| 434 | `0x43aff7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |