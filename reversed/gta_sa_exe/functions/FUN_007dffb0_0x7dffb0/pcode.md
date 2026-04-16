# P-code Listing: `FUN_007dffb0`

> **Function:** `FUN_007dffb0` | **Entry:** `0x7dffb0` | **Total ops:** 334

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007dff00` | `0x7dff00` | — | [method.md](../FUN_007dff00_0x7dff00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dffb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7dffba` | **CBRANCH** | `` | `(ram, 0x7e0155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7dffc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7dffc6` | **CBRANCH** | `` | `(ram, 0x7e0155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7dffcc` | **LOAD** | `(unique, 0x100002a9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7dffcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7dffcc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7dffcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x7dffd5` | **CBRANCH** | `` | `(ram, 0x7e0155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7dffdb` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7dffe0` | **COPY** | `(unique, 0x10000251, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 11 | `0x7dffe0` | **COPY** | `(unique, 0x100002a1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7dffe2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x7dffe2` | **CBRANCH** | `` | `(ram, 0x7dffe4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7dffe2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x7dffe2` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 16 | `0x7dffe2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 17 | `0x7dffe2` | **BRANCH** | `` | `(ram, 0x7dffe2, 1)` | Unconditional jump to target address |
| 18 | `0x7dffe2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7dffe2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000251, 4), (unique, 0x10000255, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7dffe2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a1, 4), (unique, 0x100002a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7dffe2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7dffe2` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7dffe2` | **COPY** | `(unique, 0x10000255, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 24 | `0x7dffe2` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7dffe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7dffe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7dffef` | **LOAD** | `(unique, 0x100002ad, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7dffef` | **CALLIND** | `(unique, 0x100002b1, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x1, ...` | Indirect (virtual/computed) function call |
| 29 | `0x7dffef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7dffef` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| 31 | `0x7dffef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7dfff7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x7dfff9` | **CBRANCH** | `` | `(ram, 0x7e0005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7dfffe` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7e0004` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 36 | `0x7e0009` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5ae, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7e0010` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 38 | `0x7e0010` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7e0010` | **COPY** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 40 | `0x7e0010` | **COPY** | `(unique, 0x10000299, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7e0013` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x7e0013` | **CBRANCH** | `` | `(ram, 0x7e0015, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7e0013` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 44 | `0x7e0013` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 45 | `0x7e0013` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 46 | `0x7e0013` | **BRANCH** | `` | `(ram, 0x7e0013, 1)` | Unconditional jump to target address |
| 47 | `0x7e0013` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7e0013` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000249, 4), (unique, 0x1000024d, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7e0013` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000299, 4), (unique, 0x1000029d, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7e0013` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7e0013` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x7e0013` | **COPY** | `(unique, 0x1000024d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 53 | `0x7e0013` | **COPY** | `(unique, 0x1000029d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7e0015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x7e0015` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7e0018` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 57 | `0x7e001a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7e001a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7e0021` | **LOAD** | `(unique, 0x100002b5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7e0021` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 61 | `0x7e0021` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7e0021` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7e0024` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 64 | `0x7e0024` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7e0027` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x7e0027` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7e002a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7e002a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x7e0031` | **LOAD** | `(unique, 0x100002b9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x7e0031` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 71 | `0x7e0031` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7e0031` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7e0034` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7e0034` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7e0037` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 76 | `0x7e0037` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7e003a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7e003a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x7e0041` | **LOAD** | `(unique, 0x100002bd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7e0041` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 81 | `0x7e0041` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7e0041` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7e0044` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x7e0044` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x5a5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x7e004a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 86 | `0x7e004a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x7e004d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7e004d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x7e0054` | **LOAD** | `(unique, 0x100002c1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7e0054` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 91 | `0x7e0054` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7e0054` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7e0057` | **LOAD** | `(unique, 0x100002c5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7e0057` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7e0057` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7e005d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x7e005f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 98 | `0x7e005f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x7e0062` | **CBRANCH** | `` | `(ram, 0x7e0142, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7e0068` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x7e0068` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x7e006b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x7e006d` | **CBRANCH** | `` | `(ram, 0x7e0142, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x7e0073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x7e0073` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x7e0076` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x7e0078` | **CBRANCH** | `` | `(ram, 0x7e0142, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7e007e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x7e0080` | **CBRANCH** | `` | `(ram, 0x7e0142, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x7e0086` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7e0086` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x7e008d` | **INT_MULT** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 113 | `0x7e008f` | **LOAD** | `(unique, 0x100002c9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7e008f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7e008f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7e0094` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100002cd, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x7e0094` | **COPY** | `(unique, 0x10000241, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 118 | `0x7e0094` | **COPY** | `(unique, 0x10000291, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 119 | `0x7e0094` | **CAST** | `(unique, 0x100002cd, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7e0097` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x7e0097` | **CBRANCH** | `` | `(ram, 0x7e0099, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7e0097` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 123 | `0x7e0097` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 124 | `0x7e0097` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 125 | `0x7e0097` | **BRANCH** | `` | `(ram, 0x7e0097, 1)` | Unconditional jump to target address |
| 126 | `0x7e0097` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7e0097` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000245, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7e0097` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000291, 4), (unique, 0x10000295, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7e0097` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7e0097` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7e0097` | **COPY** | `(unique, 0x10000245, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 132 | `0x7e0097` | **COPY** | `(unique, 0x10000295, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7e009b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000096, 4), (const, 0x3, 4)` | Bitwise AND |
| 134 | `0x7e009b` | **COPY** | `(unique, 0x10000239, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 135 | `0x7e009b` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x7e009e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x7e009e` | **CBRANCH** | `` | `(ram, 0x7e00a0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 138 | `0x7e009e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 139 | `0x7e009e` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x10000339, 4), (const, 0x1, 4)` | Integer addition |
| 140 | `0x7e009e` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x10000341, 4), (const, 0x1, 4)` | Integer addition |
| 141 | `0x7e009e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000349, 4)` | Load value from memory address |
| 142 | `0x7e009e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000034d, 4), (unique, 0x12...` | Store value to memory address |
| 143 | `0x7e009e` | **BRANCH** | `` | `(ram, 0x7e009e, 1)` | Unconditional jump to target address |
| 144 | `0x7e009e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7e009e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000239, 4), (unique, 0x1000023d, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7e009e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000289, 4), (unique, 0x1000028d, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7e009e` | **COPY** | `(unique, 0x1000023d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 148 | `0x7e009e` | **COPY** | `(unique, 0x1000028d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 149 | `0x7e009e` | **CAST** | `(unique, 0x10000339, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 150 | `0x7e009e` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| 151 | `0x7e009e` | **CAST** | `(unique, 0x10000341, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 152 | `0x7e009e` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| 153 | `0x7e009e` | **CAST** | `(unique, 0x10000349, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 154 | `0x7e009e` | **CAST** | `(unique, 0x1000034d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7e00a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x7e00a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x7e00a3` | **LOAD** | `(unique, 0x100002d1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x7e00a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7e00a3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7e00a6` | **LOAD** | `(unique, 0x100002d5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x7e00a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7e00a6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7e00a9` | **INT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 164 | `0x7e00ad` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100002d9, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 165 | `0x7e00ad` | **COPY** | `(unique, 0x10000231, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 166 | `0x7e00ad` | **COPY** | `(unique, 0x10000281, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 167 | `0x7e00ad` | **CAST** | `(unique, 0x100002d9, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7e00b0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 169 | `0x7e00b0` | **CBRANCH** | `` | `(ram, 0x7e00b2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7e00b0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 171 | `0x7e00b0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 172 | `0x7e00b0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 173 | `0x7e00b0` | **BRANCH** | `` | `(ram, 0x7e00b0, 1)` | Unconditional jump to target address |
| 174 | `0x7e00b0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7e00b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000231, 4), (unique, 0x10000235, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7e00b0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000281, 4), (unique, 0x10000285, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7e00b0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7e00b0` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x7e00b0` | **COPY** | `(unique, 0x10000235, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 180 | `0x7e00b0` | **COPY** | `(unique, 0x10000285, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x7e00b4` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000b2, 4), (const, 0x3, 4)` | Bitwise AND |
| 182 | `0x7e00b4` | **COPY** | `(unique, 0x10000229, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 183 | `0x7e00b4` | **COPY** | `(unique, 0x10000279, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x7e00b7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 185 | `0x7e00b7` | **CBRANCH** | `` | `(ram, 0x7e00b9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 186 | `0x7e00b7` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 187 | `0x7e00b7` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x10000321, 4), (const, 0x1, 4)` | Integer addition |
| 188 | `0x7e00b7` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000329, 4), (const, 0x1, 4)` | Integer addition |
| 189 | `0x7e00b7` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000331, 4)` | Load value from memory address |
| 190 | `0x7e00b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000335, 4), (unique, 0x12...` | Store value to memory address |
| 191 | `0x7e00b7` | **BRANCH** | `` | `(ram, 0x7e00b7, 1)` | Unconditional jump to target address |
| 192 | `0x7e00b7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7e00b7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000229, 4), (unique, 0x1000022d, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7e00b7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000279, 4), (unique, 0x1000027d, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7e00b7` | **COPY** | `(unique, 0x1000022d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 196 | `0x7e00b7` | **COPY** | `(unique, 0x1000027d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 197 | `0x7e00b7` | **CAST** | `(unique, 0x10000321, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 198 | `0x7e00b7` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| 199 | `0x7e00b7` | **CAST** | `(unique, 0x10000329, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 200 | `0x7e00b7` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| 201 | `0x7e00b7` | **CAST** | `(unique, 0x10000331, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 202 | `0x7e00b7` | **CAST** | `(unique, 0x10000335, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7e00b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x7e00b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x7e00bc` | **LOAD** | `(unique, 0x100002dd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x7e00bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x7e00bc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7e00bf` | **LOAD** | `(unique, 0x100002e1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x7e00bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x7e00bf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x7e00c2` | **INT_MULT** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 212 | `0x7e00c6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100002e5, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 213 | `0x7e00c6` | **COPY** | `(unique, 0x10000221, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 214 | `0x7e00c6` | **COPY** | `(unique, 0x10000271, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 215 | `0x7e00c6` | **CAST** | `(unique, 0x100002e5, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7e00c9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 217 | `0x7e00c9` | **CBRANCH** | `` | `(ram, 0x7e00cb, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7e00c9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 219 | `0x7e00c9` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 220 | `0x7e00c9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 221 | `0x7e00c9` | **BRANCH** | `` | `(ram, 0x7e00c9, 1)` | Unconditional jump to target address |
| 222 | `0x7e00c9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7e00c9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000221, 4), (unique, 0x10000225, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7e00c9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000271, 4), (unique, 0x10000275, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7e00c9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x7e00c9` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 227 | `0x7e00c9` | **COPY** | `(unique, 0x10000225, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 228 | `0x7e00c9` | **COPY** | `(unique, 0x10000275, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x7e00cd` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000ce, 4), (const, 0x3, 4)` | Bitwise AND |
| 230 | `0x7e00cd` | **COPY** | `(unique, 0x10000219, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 231 | `0x7e00cd` | **COPY** | `(unique, 0x10000269, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x7e00d0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 233 | `0x7e00d0` | **CBRANCH** | `` | `(ram, 0x7e00d2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 234 | `0x7e00d0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 235 | `0x7e00d0` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000309, 4), (const, 0x1, 4)` | Integer addition |
| 236 | `0x7e00d0` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x10000311, 4), (const, 0x1, 4)` | Integer addition |
| 237 | `0x7e00d0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000319, 4)` | Load value from memory address |
| 238 | `0x7e00d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031d, 4), (unique, 0x12...` | Store value to memory address |
| 239 | `0x7e00d0` | **BRANCH** | `` | `(ram, 0x7e00d0, 1)` | Unconditional jump to target address |
| 240 | `0x7e00d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7e00d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000219, 4), (unique, 0x1000021d, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7e00d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000269, 4), (unique, 0x1000026d, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7e00d0` | **COPY** | `(unique, 0x1000021d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 244 | `0x7e00d0` | **COPY** | `(unique, 0x1000026d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 245 | `0x7e00d0` | **CAST** | `(unique, 0x10000309, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 246 | `0x7e00d0` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| 247 | `0x7e00d0` | **CAST** | `(unique, 0x10000311, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 248 | `0x7e00d0` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| 249 | `0x7e00d0` | **CAST** | `(unique, 0x10000319, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 250 | `0x7e00d0` | **CAST** | `(unique, 0x1000031d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x7e00d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x7e00d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x7e00d5` | **LOAD** | `(unique, 0x100002e9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x7e00d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 255 | `0x7e00d5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x7e00d8` | **LOAD** | `(unique, 0x100002ed, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x7e00d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x7e00d8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x7e00dd` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x7e00dd` | **COPY** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 261 | `0x7e00dd` | **COPY** | `(unique, 0x10000261, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x7e00e0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 263 | `0x7e00e0` | **CBRANCH** | `` | `(ram, 0x7e00e2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 264 | `0x7e00e0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 265 | `0x7e00e0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 266 | `0x7e00e0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 267 | `0x7e00e0` | **BRANCH** | `` | `(ram, 0x7e00e0, 1)` | Unconditional jump to target address |
| 268 | `0x7e00e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7e00e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000211, 4), (unique, 0x10000215, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x7e00e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000265, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7e00e0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 272 | `0x7e00e0` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 273 | `0x7e00e0` | **COPY** | `(unique, 0x10000215, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 274 | `0x7e00e0` | **COPY** | `(unique, 0x10000265, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x7e00e4` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 276 | `0x7e00e4` | **COPY** | `(unique, 0x10000209, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 277 | `0x7e00e4` | **COPY** | `(unique, 0x10000259, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x7e00e7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 279 | `0x7e00e7` | **CBRANCH** | `` | `(ram, 0x7e00e9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 280 | `0x7e00e7` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 281 | `0x7e00e7` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x100002f1, 4), (const, 0x1, 4)` | Integer addition |
| 282 | `0x7e00e7` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x100002f9, 4), (const, 0x1, 4)` | Integer addition |
| 283 | `0x7e00e7` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000301, 4)` | Load value from memory address |
| 284 | `0x7e00e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000305, 4), (unique, 0x12...` | Store value to memory address |
| 285 | `0x7e00e7` | **BRANCH** | `` | `(ram, 0x7e00e7, 1)` | Unconditional jump to target address |
| 286 | `0x7e00e7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x7e00e7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000209, 4), (unique, 0x1000020d, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7e00e7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000259, 4), (unique, 0x1000025d, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7e00e7` | **COPY** | `(unique, 0x1000020d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 290 | `0x7e00e7` | **COPY** | `(unique, 0x1000025d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 291 | `0x7e00e7` | **CAST** | `(unique, 0x100002f1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 292 | `0x7e00e7` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| 293 | `0x7e00e7` | **CAST** | `(unique, 0x100002f9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 294 | `0x7e00e7` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| 295 | `0x7e00e7` | **CAST** | `(unique, 0x10000301, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 296 | `0x7e00e7` | **CAST** | `(unique, 0x10000305, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x7e00e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x7e00e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x7e00ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x7e00ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x7e00ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x7e00ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x7e00f2` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 304 | `0x7e00f4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 305 | `0x7e00f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 306 | `0x7e00f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x7e00fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x7e00fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x5a5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x7e0104` | **INT_AND** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 310 | `0x7e0104` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 311 | `0x7e0107` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 312 | `0x7e0107` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 313 | `0x7e010a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Integer addition |
| | | | | | |
| 314 | `0x7e010c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 315 | `0x7e010c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x5a7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x7e0112` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 317 | `0x7e0112` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x5a4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x7e0118` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x7e011e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x260, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x7e0124` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x29d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x7e012b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 322 | `0x7e012b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2c4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x7e0131` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 324 | `0x7e0131` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x7e0137` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 326 | `0x7e0137` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2ca, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x7e013e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x7e0141` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 329 | `0x7e0143` | **CALL** | `` | `(ram, 0x7dff00, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 330 | `0x7e014b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x7e0154` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 332 | `0x7e0158` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x7e015e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |