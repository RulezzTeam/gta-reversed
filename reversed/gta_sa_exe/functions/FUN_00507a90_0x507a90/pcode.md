# P-code Listing: `FUN_00507a90`

> **Function:** `FUN_00507a90` | **Entry:** `0x507a90` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f0000` | `0x4f0000` | — | [method.md](../FUN_004f0000_0x4f0000/method.md) | No |
| `FUN_004e8350` | `0x4e8350` | — | [method.md](../FUN_004e8350_0x4e8350/method.md) | No |
| `FUN_004e9820` | `0x4e9820` | — | [method.md](../FUN_004e9820_0x4e9820/method.md) | No |
| `FUN_004d8f60` | `0x4d8f60` | — | [method.md](../FUN_004d8f60_0x4d8f60/method.md) | No |
| `FUN_004eb9a0` | `0x4eb9a0` | — | [method.md](../FUN_004eb9a0_0x4eb9a0/method.md) | No |
| `FUN_004d9870` | `0x4d9870` | — | [method.md](../FUN_004d9870_0x4d9870/method.md) | No |
| `FUN_004d6cf0` | `0x4d6cf0` | — | [method.md](../FUN_004d6cf0_0x4d6cf0/method.md) | No |
| `FUN_00507220` | `0x507220` | — | [method.md](../FUN_00507220_0x507220/method.md) | No |
| `FUN_004d6d60` | `0x4d6d60` | — | [method.md](../FUN_004d6d60_0x4d6d60/method.md) | No |
| `FUN_004dbeb0` | `0x4dbeb0` | — | [method.md](../FUN_004dbeb0_0x4dbeb0/method.md) | No |
| `FUN_004dbe80` | `0x4dbe80` | — | [method.md](../FUN_004dbe80_0x4dbe80/method.md) | No |
| `FUN_004dbfb0` | `0x4dbfb0` | — | [method.md](../FUN_004dbfb0_0x4dbfb0/method.md) | No |
| `FUN_004da320` | `0x4da320` | — | [method.md](../FUN_004da320_0x4da320/method.md) | No |
| `FUN_004e7f80` | `0x4e7f80` | — | [method.md](../FUN_004e7f80_0x4e7f80/method.md) | No |
| `FUN_004d6ca0` | `0x4d6ca0` | — | [method.md](../FUN_004d6ca0_0x4d6ca0/method.md) | No |
| `FUN_004dd4a0` | `0x4dd4a0` | — | [method.md](../FUN_004dd4a0_0x4dd4a0/method.md) | No |
| `FUN_004dd440` | `0x4dd440` | — | [method.md](../FUN_004dd440_0x4dd440/method.md) | No |
| `FUN_004ec150` | `0x4ec150` | — | [method.md](../FUN_004ec150_0x4ec150/method.md) | No |
| `FUN_00503490` | `0x503490` | — | [method.md](../FUN_00503490_0x503490/method.md) | No |
| `thunk_FUN_005052b8` | `0x5052b0` | — | [method.md](../thunk_FUN_005052b8_0x5052b0/method.md) | No |
| `FUN_004e37b0` | `0x4e37b0` | — | [method.md](../FUN_004e37b0_0x4e37b0/method.md) | No |
| `FUN_004e6e90` | `0x4e6e90` | — | [method.md](../FUN_004e6e90_0x4e6e90/method.md) | No |
| `FUN_004ef4d0` | `0x4ef4d0` | — | [method.md](../FUN_004ef4d0_0x4ef4d0/method.md) | No |
| `FUN_004ef510` | `0x4ef510` | — | [method.md](../FUN_004ef510_0x4ef510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x507a98` | **CALL** | `` | `(ram, 0x4f0000, 8)` | Direct function call |
| | | | | | |
| 1 | `0x507aa2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e8350, 8)` | Direct function call |
| | | | | | |
| 2 | `0x507aa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x507aa9` | **CBRANCH** | `` | `(ram, 0x507b02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x507ab4` | **CALL** | `` | `(ram, 0x4e9820, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 5 | `0x507abe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e8350, 8)` | Direct function call |
| | | | | | |
| 6 | `0x507ac3` | **INT_NOTEQUAL** | `(unique, 0x1000015d, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x507ac5` | **CBRANCH** | `` | `(ram, 0x507b7d, 1), (unique, 0x1000015d, 1)` | Conditional branch based on boolean condition |
| 8 | `0x507ac5` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x507ad5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f60, 8)` | Direct function call |
| | | | | | |
| 10 | `0x507ae0` | **CALL** | `` | `(ram, 0x4eb9a0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 11 | `0x507aea` | **CALL** | `` | `(ram, 0x4d9870, 8)` | Direct function call |
| | | | | | |
| 12 | `0x507af4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e8350, 8)` | Direct function call |
| | | | | | |
| 13 | `0x507b07` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d6cf0, 8)` | Direct function call |
| | | | | | |
| 14 | `0x507b0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x507b0e` | **CBRANCH** | `` | `(ram, 0x507b25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x507b14` | **CALL** | `` | `(ram, 0x507220, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 17 | `0x507b1e` | **CALL** | `` | `(ram, 0x4d6d60, 8)` | Direct function call |
| | | | | | |
| 18 | `0x507b23` | **BRANCH** | `` | `(ram, 0x507b7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x507b2a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dbeb0, 8)` | Direct function call |
| | | | | | |
| 20 | `0x507b2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x507b31` | **CBRANCH** | `` | `(ram, 0x507b7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x507b38` | **CALL** | `` | `(ram, 0x4dbe80, 8)` | Direct function call |
| | | | | | |
| 23 | `0x507b42` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dbeb0, 8)` | Direct function call |
| | | | | | |
| 24 | `0x507b47` | **INT_NOTEQUAL** | `(unique, 0x1000015c, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x507b49` | **CBRANCH** | `` | `(ram, 0x507b7d, 1), (unique, 0x1000015c, 1)` | Conditional branch based on boolean condition |
| 26 | `0x507b49` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x507b55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f60, 8)` | Direct function call |
| | | | | | |
| 28 | `0x507b60` | **CALL** | `` | `(ram, 0x4dbfb0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 29 | `0x507b6a` | **CALL** | `` | `(ram, 0x4d9870, 8)` | Direct function call |
| | | | | | |
| 30 | `0x507b74` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dbeb0, 8)` | Direct function call |
| | | | | | |
| 31 | `0x507b84` | **CALL** | `` | `(ram, 0x4da320, 8)` | Direct function call |
| | | | | | |
| 32 | `0x507b8e` | **CALL** | `` | `(ram, 0x4e7f80, 8)` | Direct function call |
| | | | | | |
| 33 | `0x507b98` | **CALL** | `` | `(ram, 0x4d6ca0, 8)` | Direct function call |
| | | | | | |
| 34 | `0x507bae` | **CALL** | `` | `(ram, 0x4dd4a0, 8), (const, 0x24, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 35 | `0x507bbe` | **CALL** | `` | `(ram, 0x4dd4a0, 8), (const, 0x23, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 36 | `0x507bc5` | **CALL** | `` | `(ram, 0x4dd440, 8)` | Direct function call |
| | | | | | |
| 37 | `0x507bd0` | **CALL** | `` | `(ram, 0x4ec150, 8)` | Direct function call |
| | | | | | |
| 38 | `0x507bd5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x507bd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015e, 4)` | Load value from memory address |
| 40 | `0x507bd5` | **CAST** | `(unique, 0x1000015e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x507bdb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x507bde` | **CBRANCH** | `` | `(ram, 0x507be5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x507be0` | **CALL** | `` | `(ram, 0x503490, 8)` | Direct function call |
| | | | | | |
| 44 | `0x507be5` | **CALL** | `` | `(ram, 0x5052b0, 8)` | Direct function call |
| | | | | | |
| 45 | `0x507bea` | **CALL** | `` | `(ram, 0x4e37b0, 8)` | Direct function call |
| | | | | | |
| 46 | `0x507bef` | **CALL** | `` | `(ram, 0x4e6e90, 8)` | Direct function call |
| | | | | | |
| 47 | `0x507bf9` | **CALL** | `` | `(ram, 0x4ef4d0, 8)` | Direct function call |
| | | | | | |
| 48 | `0x507c03` | **CALL** | `` | `(ram, 0x4f0000, 8)` | Direct function call |
| | | | | | |
| 49 | `0x507c0f` | **CALL** | `` | `(ram, 0x4ef510, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 50 | `0x507c14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x507c14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 52 | `0x507c18` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 53 | `0x507c1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x507c1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 55 | `0x507c20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |