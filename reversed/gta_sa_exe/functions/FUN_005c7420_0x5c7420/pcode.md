# P-code Listing: `FUN_005c7420`

> **Function:** `FUN_005c7420` | **Entry:** `0x5c7420` | **Total ops:** 164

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
| `FUN_005c7130` | `0x5c7130` | — | [method.md](../FUN_005c7130_0x5c7130/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5c7425` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5c7431` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 3 | `0x5c7438` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5c7438` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5c7438` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x5c743c` | **CBRANCH** | `` | `(ram, 0x5c7457, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5c743e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x5c7440` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x5c7440` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x14, 4)` | Store value to memory address |
| 10 | `0x5c7440` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5c7447` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x5c7449` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5c7449` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5c744c` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 15 | `0x5c744c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 16 | `0x5c744c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5c744f` | **LOAD** | `(unique, 0x10000151, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 18 | `0x5c744f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5c7452` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 20 | `0x5c7452` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 21 | `0x5c745c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 22 | `0x5c745c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5c745f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000155, 4), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x5c745f` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5c745f` | **CAST** | `(unique, 0x10000155, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5c7465` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 27 | `0x5c7465` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5c746a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000159, 4), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x5c746a` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5c746a` | **CAST** | `(unique, 0x10000159, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5c7470` | **LOAD** | `(unique, 0x1000015d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5c7470` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5c7470` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5c7473` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 35 | `0x5c7475` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 36 | `0x5c7475` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x5c7478` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 38 | `0x5c7478` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5c747b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x5c747b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5c747e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x5c747e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x5c7481` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x5c7481` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x5c7485` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 46 | `0x5c7489` | **CALL** | `` | `(ram, 0x5c7130, 8), (stack, 0x4, 4), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 47 | `0x5c7492` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0x5c7496` | **CALL** | `` | `(ram, 0x5c7130, 8), (stack, 0x4, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 49 | `0x5c749f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 50 | `0x5c74a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x5c74a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 52 | `0x5c74a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x5c74a4` | **CBRANCH** | `` | `(ram, 0x5c74bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5c74a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x5c74a8` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x5c74a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x14, 4)` | Store value to memory address |
| 57 | `0x5c74a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5c74af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x5c74b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5c74b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x5c74b4` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 62 | `0x5c74b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 63 | `0x5c74b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5c74b7` | **LOAD** | `(unique, 0x100000f1, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 65 | `0x5c74b7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5c74ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 67 | `0x5c74ba` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 68 | `0x5c74bf` | **LOAD** | `(unique, 0x100000f5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5c74bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5c74bf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5c74c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 72 | `0x5c74c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5c74c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 74 | `0x5c74c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x5c74d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f9, 4), (const, 0x1, 1)` | Store value to memory address |
| 76 | `0x5c74d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5c74d5` | **CAST** | `(unique, 0x100000f9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5c74dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fd, 4), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x5c74dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5c74dd` | **CAST** | `(unique, 0x100000fd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5c74e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 82 | `0x5c74e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x5c74e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x5c74e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x5c74e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x5c74eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x5c74eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x5c74f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 89 | `0x5c74f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x5c74f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 91 | `0x5c74f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5c74fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x5c74fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x5c74fd` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 95 | `0x5c74fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 96 | `0x5c74fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5c7500` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 98 | `0x5c7500` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 99 | `0x5c7500` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5c7503` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 101 | `0x5c7503` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 102 | `0x5c7503` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5c7506` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 104 | `0x5c7506` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 105 | `0x5c7506` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5c7509` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 107 | `0x5c7509` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 108 | `0x5c7509` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5c750c` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 110 | `0x5c750c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 111 | `0x5c750c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5c7512` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x5c7512` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x5c7515` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Integer addition |
| 115 | `0x5c7515` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5c751a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x3, 4)` | Store value to memory address |
| | | | | | |
| 117 | `0x5c7520` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Integer addition |
| 118 | `0x5c7520` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 119 | `0x5c7520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5c7523` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x17200, 4), (const, 0xb4, 4)` | Integer addition |
| 121 | `0x5c7523` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 122 | `0x5c7523` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5c7526` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 124 | `0x5c7526` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 125 | `0x5c7526` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5c7529` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 127 | `0x5c7529` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 128 | `0x5c7529` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5c752c` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer addition |
| 130 | `0x5c752c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 131 | `0x5c752c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5c752f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x5c752f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x5c7532` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Integer addition |
| 135 | `0x5c7532` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x5c7538` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x17200, 4), (const, 0x104, 4)` | Integer addition |
| 137 | `0x5c7538` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 138 | `0x5c7538` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x5c753b` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4), (const, 0x108, 4)` | Integer addition |
| 140 | `0x5c753b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 141 | `0x5c753b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5c753f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 143 | `0x5c7545` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Integer addition |
| 144 | `0x5c7545` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x5c7545` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5c7548` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x17200, 4), (const, 0x110, 4)` | Integer addition |
| 147 | `0x5c7548` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 148 | `0x5c7548` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5c754b` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 150 | `0x5c754b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 151 | `0x5c754b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x5c754f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 153 | `0x5c7553` | **CALL** | `` | `(ram, 0x5c7130, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 154 | `0x5c755c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 155 | `0x5c755d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 156 | `0x5c755f` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 157 | `0x5c755f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9, 4)` | Store value to memory address |
| 158 | `0x5c755f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x5c7566` | **LOAD** | `(unique, 0x100000e5, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 160 | `0x5c7566` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5c7569` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 162 | `0x5c7569` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 163 | `0x5c756f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |