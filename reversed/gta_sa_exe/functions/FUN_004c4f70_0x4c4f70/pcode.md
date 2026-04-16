# P-code Listing: `FUN_004c4f70`

> **Function:** `FUN_004c4f70` | **Entry:** `0x4c4f70` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734880` | `0x734880` | — | [method.md](../FUN_00734880_0x734880/method.md) | No |
| `FUN_00401307` | `0x401307` | — | [method.md](../FUN_00401307_0x401307/method.md) | No |
| `FUN_00733750` | `0x733750` | — | [method.md](../FUN_00733750_0x733750/method.md) | No |
| `FUN_004c4b80` | `0x4c4b80` | — | [method.md](../FUN_004c4b80_0x4c4b80/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004d3fb0` | `0x4d3fb0` | — | [method.md](../FUN_004d3fb0_0x4d3fb0/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_004c5053` | `0x4c5053` | — | [method.md](../FUN_004c5053_0x4c5053/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4f74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4c4f74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4c4f77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4c4f79` | **CBRANCH** | `` | `(ram, 0x4c4fa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4c4f7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734880, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x4c4f7c` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4c4f7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x18, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x4c4f84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4c4f86` | **CBRANCH** | `` | `(ram, 0x4c4fa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4c4f8c` | **CALL** | `` | `(ram, 0x401307, 8)` | Direct function call |
| 10 | `0x4c4f8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x4c4f8c` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4c4f8c` | **COPY** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4c4fa1` | **MULTIEQUAL** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4c4fa1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x18, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x4c4fa5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x4c4fa7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 17 | `0x4c4fa7` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4c4fa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4c4faa` | **CBRANCH** | `` | `(ram, 0x4c4fd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4c4fad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734880, 8), (stack, 0x4, 4)` | Direct function call |
| 21 | `0x4c4fad` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4c4fad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x4c4fb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x4c4fb7` | **CBRANCH** | `` | `(ram, 0x4c4fd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4c4fb9` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 26 | `0x4c4fb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4c4fb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4c4fc2` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(ram, 0xc3a1e0, 4), (unique, 0x17200, 4)` | Integer addition |
| 29 | `0x4c4fc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 30 | `0x4c4fc2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4c4fc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4c4fc7` | **CBRANCH** | `` | `(ram, 0x4c4fcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4c4fc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 34 | `0x4c4fc9` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 35 | `0x4c4fcb` | **BRANCH** | `` | `(ram, 0x4c4fcf, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x4c4fcd` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4c4fcf` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0xd, 4)` | Integer addition |
| 38 | `0x4c4fcf` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4c4fcf` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 40 | `0x4c4fcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 41 | `0x4c4fcf` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4c4fcf` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4c4fcf` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 44 | `0x4c4fcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4c4fd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4c4fd2` | **MULTIEQUAL** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4c4fd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4c4fd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x4c4fd7` | **CALL** | `` | `(ram, 0x733750, 8), (unique, 0x17200, 4)` | Direct function call |
| 50 | `0x4c4fd7` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4c4fd7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x4c4fe1` | **CALL** | `` | `(ram, 0x4c4b80, 8)` | Direct function call |
| 53 | `0x4c4fe1` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4c4fe1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x4c4fe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x4c4fea` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 57 | `0x4c4fea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4c4fea` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x4c4fea` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4c4fea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4c4fea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4c4fed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x4c4ff0` | **CBRANCH** | `` | `(ram, 0x4c5002, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4c4ff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x4c4ff6` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 66 | `0x4c4ff6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4c4ff6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 68 | `0x4c4ff6` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4c4ff6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4c4ff6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4c4ffa` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x0, 4)` | Direct function call |
| 72 | `0x4c4ffa` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4c4ffa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x4c5002` | **MULTIEQUAL** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4c5002` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x4c5009` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x100000bc, 4)` | Direct function call |
| 77 | `0x4c5009` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4c5009` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4c5009` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(const, 0x0, 4), (const, 0x4c4f30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x4c500f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8), (stack, 0x4, 4)` | Direct function call |
| 81 | `0x4c500f` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4c500f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x4c5017` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x4c5019` | **CBRANCH** | `` | `(ram, 0x4c5101, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x4c501f` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 86 | `0x4c501f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4c501f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4c5023` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| 89 | `0x4c5023` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4c5023` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x4c502b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x4c5032` | **CBRANCH** | `` | `(ram, 0x4c5101, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4c5038` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000e8, 4), (const, 0x13, 4)` | Integer addition |
| 94 | `0x4c5038` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x4c5038` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 96 | `0x4c5038` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 97 | `0x4c5038` | **CAST** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 98 | `0x4c5038` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4c503c` | **CBRANCH** | `` | `(const, 0x3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4c503c` | **CALL** | `` | `(ram, 0x4c5053, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 101 | `0x4c503c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x4c503c` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4c503c` | **COPY** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x4c5046` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x100000b8,...` | Direct function call |
| 105 | `0x4c5046` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4c5046` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0x4c4ef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x4c5050` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 108 | `0x4c5050` | **COPY** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x4c5101` | **MULTIEQUAL** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x4c5103` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 111 | `0x4c5103` | **COPY** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |