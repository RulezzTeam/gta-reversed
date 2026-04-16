# P-code Listing: `FUN_00681c10`

> **Function:** `FUN_00681c10` | **Entry:** `0x681c10` | **Total ops:** 273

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
| `FUN_00681a80` | `0x681a80` | — | [method.md](../FUN_00681a80_0x681a80/method.md) | No |
| `FUN_00681920` | `0x681920` | — | [method.md](../FUN_00681920_0x681920/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x681c17` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x681c20` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 2 | `0x681c20` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3 | `0x681c20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x681c20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x681c20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x681c20` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x681c24` | **CBRANCH** | `` | `(ram, 0x681c31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x681c26` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x681c2a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 10 | `0x681c2a` | **CBRANCH** | `` | `(ram, 0x681c20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x681c34` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x681c34` | **CBRANCH** | `` | `(ram, 0x681d53, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x681c3a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x681c3a` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 15 | `0x681c3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x681c3a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x681c3d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x681c3f` | **INT_NOTEQUAL** | `(unique, 0x10000151, 1)` | `(unique, 0x10000149, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x681c41` | **CBRANCH** | `` | `(ram, 0x681c50, 1), (unique, 0x10000151, 1)` | Conditional branch based on boolean condition |
| 20 | `0x681c41` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000199, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x681c41` | **MULTIEQUAL** | `(unique, 0x1000014d, 4)` | `(unique, 0x100001a1, 4), (unique, 0x100001a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x681c41` | **COPY** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 23 | `0x681c41` | **COPY** | `(unique, 0x10000149, 4)` | `(unique, 0x1000019d, 4)` | Direct copy/assignment of a value |
| 24 | `0x681c41` | **COPY** | `(unique, 0x100001a1, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x681c43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000149, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x681c49` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 27 | `0x681c49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x681c49` | **CALLIND** | `(unique, 0x100001f1, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x681c49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| 30 | `0x681c49` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x681c4e` | **COPY** | `(unique, 0x10000199, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x681c4e` | **COPY** | `(unique, 0x100001a5, 4)` | `(unique, 0x10000149, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x681c50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014d, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x681c54` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 35 | `0x681c54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x681c54` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x681c54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x681c57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x681c59` | **CBRANCH** | `` | `(ram, 0x681c75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x681c5b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 41 | `0x681c5b` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 42 | `0x681c5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 43 | `0x681c5b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x681c5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x681c60` | **CBRANCH** | `` | `(ram, 0x681c68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x681c62` | **LOAD** | `(unique, 0x100001fd, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 47 | `0x681c62` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x681c66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 49 | `0x681c66` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 50 | `0x681c68` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 51 | `0x681c68` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 52 | `0x681c68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x681c68` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x681c74` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 55 | `0x681c75` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x681c77` | **COPY** | `(unique, 0x10000143, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x681c79` | **BRANCH** | `` | `(ram, 0x681c80, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x681c80` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x681c80` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x681c80` | **MULTIEQUAL** | `(unique, 0x10000142, 1)` | `(unique, 0x10000143, 1), (unique, 0x1000013f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x681c88` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 62 | `0x681c88` | **CBRANCH** | `` | `(ram, 0x681c8c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x681c8a` | **COPY** | `(unique, 0x10000141, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x681c8c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x681c8c` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 66 | `0x681c8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 67 | `0x681c8c` | **MULTIEQUAL** | `(unique, 0x1000013f, 1)` | `(unique, 0x10000142, 1), (unique, 0x10000141, 1)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x681c8c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x681c92` | **CALL** | `` | `(ram, 0x681a80, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 70 | `0x681c97` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 71 | `0x681c97` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 72 | `0x681c97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 73 | `0x681c97` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x681c9a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x681c9c` | **INT_NOTEQUAL** | `(unique, 0x1000015a, 1)` | `(unique, 0x10000152, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x681c9e` | **CBRANCH** | `` | `(ram, 0x681cad, 1), (unique, 0x1000015a, 1)` | Conditional branch based on boolean condition |
| 77 | `0x681c9e` | **MULTIEQUAL** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001a9, 4), (unique, 0x100001ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x681c9e` | **MULTIEQUAL** | `(unique, 0x10000156, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x681c9e` | **COPY** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 80 | `0x681c9e` | **COPY** | `(unique, 0x10000152, 4)` | `(unique, 0x100001b1, 4)` | Direct copy/assignment of a value |
| 81 | `0x681c9e` | **COPY** | `(unique, 0x100001b5, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x681ca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000152, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x681ca6` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 84 | `0x681ca6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x681ca6` | **CALLIND** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 86 | `0x681ca6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| 87 | `0x681ca6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x681cab` | **COPY** | `(unique, 0x100001ad, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x681cab` | **COPY** | `(unique, 0x100001b9, 4)` | `(unique, 0x10000152, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x681cad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000156, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x681cb2` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 92 | `0x681cb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x681cb2` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 94 | `0x681cb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x681cb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x681cb7` | **CBRANCH** | `` | `(ram, 0x681ce9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x681cb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x681cb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x681cbf` | **CALL** | `` | `(ram, 0x681920, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 100 | `0x681cc4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 101 | `0x681cc4` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 102 | `0x681cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 103 | `0x681cc4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x681cc7` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x681cc9` | **INT_NOTEQUAL** | `(unique, 0x1000017c, 1)` | `(unique, 0x10000174, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x681ccb` | **CBRANCH** | `` | `(ram, 0x681cdd, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| 107 | `0x681ccb` | **MULTIEQUAL** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001d1, 4), (unique, 0x100001d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x681ccb` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(unique, 0x100001dd, 4), (unique, 0x100001e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x681ccb` | **COPY** | `(unique, 0x100001d1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 110 | `0x681ccb` | **COPY** | `(unique, 0x10000174, 4)` | `(unique, 0x100001d9, 4)` | Direct copy/assignment of a value |
| 111 | `0x681ccb` | **COPY** | `(unique, 0x100001dd, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x681cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000174, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x681cd6` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 114 | `0x681cd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x681cd6` | **CALLIND** | `(unique, 0x10000221, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 116 | `0x681cd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| 117 | `0x681cd6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x681cdb` | **COPY** | `(unique, 0x100001d5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x681cdb` | **COPY** | `(unique, 0x100001e1, 4)` | `(unique, 0x10000174, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x681cdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000178, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x681ce2` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 122 | `0x681ce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x681ce2` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 124 | `0x681ce2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x681ce5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x681ce7` | **CBRANCH** | `` | `(ram, 0x681d30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x681ce9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 128 | `0x681ce9` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 129 | `0x681ce9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 130 | `0x681ce9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x681cec` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x681cee` | **INT_NOTEQUAL** | `(unique, 0x10000163, 1)` | `(unique, 0x1000015b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x681cf0` | **CBRANCH** | `` | `(ram, 0x681cff, 1), (unique, 0x10000163, 1)` | Conditional branch based on boolean condition |
| 134 | `0x681cf0` | **MULTIEQUAL** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001bd, 4), (unique, 0x100001c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x681cf0` | **MULTIEQUAL** | `(unique, 0x1000015f, 4)` | `(unique, 0x100001c9, 4), (unique, 0x100001cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x681cf0` | **COPY** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 137 | `0x681cf0` | **COPY** | `(unique, 0x1000015b, 4)` | `(unique, 0x100001c5, 4)` | Direct copy/assignment of a value |
| 138 | `0x681cf0` | **COPY** | `(unique, 0x100001c9, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x681cf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015b, 4)` | Load value from memory address |
| | | | | | |
| 140 | `0x681cf8` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 141 | `0x681cf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x681cf8` | **CALLIND** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 143 | `0x681cf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| 144 | `0x681cf8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x681cfd` | **COPY** | `(unique, 0x100001c1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x681cfd` | **COPY** | `(unique, 0x100001cd, 4)` | `(unique, 0x1000015b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x681cff` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 148 | `0x681cff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x681cff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x681d02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015f, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x681d08` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 152 | `0x681d08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x681d08` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 154 | `0x681d08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x681d0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x681d0d` | **CBRANCH** | `` | `(ram, 0x681d53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x681d0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x681d0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x681d15` | **CALL** | `` | `(ram, 0x681920, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 160 | `0x681d1a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 161 | `0x681d1a` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 162 | `0x681d1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 163 | `0x681d1a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x681d1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x681d1f` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 166 | `0x681d1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x681d1f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 168 | `0x681d1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x681d22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x681d24` | **CBRANCH** | `` | `(ram, 0x681d3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x681d28` | **CBRANCH** | `` | `(ram, 0x681c7b, 1), (unique, 0x1000013f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x681d30` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 173 | `0x681d30` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 174 | `0x681d30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 175 | `0x681d30` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x681d33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x681d35` | **CBRANCH** | `` | `(ram, 0x681d4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x681d37` | **LOAD** | `(unique, 0x1000022d, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 179 | `0x681d37` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x681d3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 181 | `0x681d3b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 182 | `0x681d3d` | **BRANCH** | `` | `(ram, 0x681d4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x681d3f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 184 | `0x681d3f` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 185 | `0x681d3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 186 | `0x681d3f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x681d42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x681d44` | **CBRANCH** | `` | `(ram, 0x681d4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x681d46` | **LOAD** | `(unique, 0x10000251, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 190 | `0x681d46` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x681d4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 192 | `0x681d4a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 193 | `0x681d4c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 194 | `0x681d4c` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 195 | `0x681d4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 196 | `0x681d4c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x681d53` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 198 | `0x681d53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x681d56` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x681d60` | **LOAD** | `(unique, 0x1000025d, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 201 | `0x681d60` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x681d60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x681d60` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x681d63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x681d65` | **CBRANCH** | `` | `(ram, 0x681dd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x681d6a` | **CALL** | `` | `(ram, 0x681a80, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 207 | `0x681d6f` | **COPY** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x681d71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 209 | `0x681d71` | **MULTIEQUAL** | `(unique, 0x10000191, 4)` | `(unique, 0x10000189, 4), (unique, 0x1000018d, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x681d71` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000191, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x681d77` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 212 | `0x681d77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x681d77` | **CALLIND** | `(unique, 0x10000265, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 214 | `0x681d77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| 215 | `0x681d77` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x681d7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x681d7c` | **CBRANCH** | `` | `(ram, 0x681d71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 218 | `0x681d7c` | **COPY** | `(unique, 0x1000018d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x681d7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x681d82` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 221 | `0x681d82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x681d82` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 223 | `0x681d82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x681d85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x681d87` | **CBRANCH** | `` | `(ram, 0x681de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 226 | `0x681d87` | **COPY** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x681d90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 228 | `0x681d90` | **MULTIEQUAL** | `(unique, 0x10000185, 4)` | `(unique, 0x1000017d, 4), (unique, 0x10000181, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x681d90` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000185, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x681d96` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 231 | `0x681d96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x681d96` | **CALLIND** | `(unique, 0x10000275, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 233 | `0x681d96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| 234 | `0x681d96` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x681d99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x681d9b` | **CBRANCH** | `` | `(ram, 0x681d90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 237 | `0x681d9b` | **COPY** | `(unique, 0x1000017d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x681d9d` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 239 | `0x681d9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x681d9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x681da0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 242 | `0x681da5` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 243 | `0x681da5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x681da5` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 245 | `0x681da5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x681da8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x681daa` | **CBRANCH** | `` | `(ram, 0x681dd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x681dac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x681dac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x681db2` | **CALL** | `` | `(ram, 0x681920, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 251 | `0x681db7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 252 | `0x681dbb` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 253 | `0x681dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x681dbb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 255 | `0x681dbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x681dbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 257 | `0x681dc0` | **CBRANCH** | `` | `(ram, 0x681d67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x681dc2` | **LOAD** | `(unique, 0x10000285, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 259 | `0x681dc2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x681dc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 261 | `0x681dc8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 262 | `0x681dca` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 263 | `0x681dd5` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x681dd8` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 265 | `0x681dd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x681ddd` | **CBRANCH** | `` | `(ram, 0x681d60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x681de4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 268 | `0x681de5` | **LOAD** | `(unique, 0x1000026d, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 269 | `0x681de5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x681deb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 271 | `0x681deb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 272 | `0x681ded` | **BRANCH** | `` | `(ram, 0x681dca, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |