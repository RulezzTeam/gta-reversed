_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00746a10`

> **Function:** `FUN_00746a10` | **Entry:** `0x746a10` | **Total ops:** 953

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
| `FUN_006195a0` | `0x6195a0` | — | [method.md](../FUN_006195a0_0x6195a0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int *[2] | int *[2 | — |
| int | int | — |
| undefined2 | undefined2 | — |
| uint[3] | uint[3 | — |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746a1b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x746a1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x746a1f` | **CBRANCH** | `` | `(ram, 0x746a2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x746a27` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(ram, 0xc17054, 4), (const, 0x20, 4)` | Integer addition |
| 4 | `0x746a27` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x746a2a` | **BRANCH** | `` | `(ram, 0x746a3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x746a2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x746a2f` | **CBRANCH** | `` | `(ram, 0x746a3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x746a37` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(ram, 0xc17054, 4), (const, 0x24, 4)` | Integer addition |
| 9 | `0x746a37` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x746a3a` | **LOAD** | `(unique, 0x100002ca, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 11 | `0x746a3a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x746a3a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x746a3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x746a3e` | **CBRANCH** | `` | `(ram, 0x746d6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x746a44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x746a47` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 17 | `0x746a47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x746a47` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x746a4a, 4)` | Direct copy/assignment of a value |
| 19 | `0x746a47` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x746a47` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x746a47` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x746a47` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x746a47` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x746a47` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x746a47` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x746a47` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x746a47` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x746a47` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x746a47` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x746a47` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x746a47` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x746a47` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x746a47` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x746a47` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x746a47` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x746a47` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x746a47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x746a47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x746a4a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 40 | `0x746a4c` | **CBRANCH** | `` | `(ram, 0x746a87, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x746a4e` | **LOAD** | `(unique, 0x100002d2, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 42 | `0x746a4e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x746a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x746a53` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 45 | `0x746a53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x746a53` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x746a53` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x746a53` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x746a53` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x746a53` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x746a53` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x746a53` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x746a53` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x746a53` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x746a53` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x746a53` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x746a53` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x746a53` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x746a53` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x746a53` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x746a53` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x746a53` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x746a53` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x746a53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x746a53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x746a56` | **INT_EQUAL** | `(unique, 0x1000024d, 1)` | `(unique, 0x1000024e, 4), (const, 0x8007001e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x746a5b` | **CBRANCH** | `` | `(ram, 0x746a6f, 1), (unique, 0x1000024d, 1)` | Conditional branch based on boolean condition |
| 68 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x1000024e, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x10000252, 1)` | `(ram, 0xb70198, 1), (ram, 0xb70198, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x10000253, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x10000254, 1)` | `(ram, 0xba67f9, 1), (ram, 0xba67f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x10000255, 1)` | `(ram, 0xba67fa, 1), (ram, 0xba67fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x10000256, 1)` | `(ram, 0xba67fb, 1), (ram, 0xba67fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x10000257, 1)` | `(ram, 0xba67fc, 1), (ram, 0xba67fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x10000258, 1)` | `(ram, 0xba67fd, 1), (ram, 0xba67fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x10000259, 1)` | `(ram, 0xba67fe, 1), (ram, 0xba67fe, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x1000025a, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x1000025e, 4)` | `(ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x10000262, 4)` | `(ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x10000266, 4)` | `(ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x1000026a, 4)` | `(ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x1000026e, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x10000272, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x10000276, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x1000027a, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x746a5b` | **MULTIEQUAL** | `(unique, 0x1000027e, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x746a60` | **LOAD** | `(unique, 0x100002da, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 88 | `0x746a60` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x746a62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x746a65` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 91 | `0x746a65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x746a65` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 93 | `0x746a65` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(unique, 0x10000252, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x746a65` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(unique, 0x10000253, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x746a65` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(unique, 0x10000254, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x746a65` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(unique, 0x10000255, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x746a65` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(unique, 0x10000256, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x746a65` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(unique, 0x10000257, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x746a65` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(unique, 0x10000258, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x746a65` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(unique, 0x10000259, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x746a65` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(unique, 0x1000025a, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x746a65` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(unique, 0x1000025e, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x746a65` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(unique, 0x10000262, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x746a65` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(unique, 0x10000266, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x746a65` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(unique, 0x1000026a, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x746a65` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000026e, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x746a65` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000272, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x746a65` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000276, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x746a65` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000027a, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x746a65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000027e, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x746a65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x746a6f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000024e, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 113 | `0x746a71` | **CBRANCH** | `` | `(ram, 0x746d70, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x746a77` | **LOAD** | `(unique, 0x100002e2, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 115 | `0x746a77` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x746a79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x746a7c` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 118 | `0x746a7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x746a7c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 120 | `0x746a7c` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(unique, 0x10000252, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x746a7c` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(unique, 0x10000253, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x746a7c` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(unique, 0x10000254, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x746a7c` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(unique, 0x10000255, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x746a7c` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(unique, 0x10000256, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x746a7c` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(unique, 0x10000257, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x746a7c` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(unique, 0x10000258, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x746a7c` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(unique, 0x10000259, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x746a7c` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(unique, 0x1000025a, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x746a7c` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(unique, 0x1000025e, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x746a7c` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(unique, 0x10000262, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x746a7c` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(unique, 0x10000266, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x746a7c` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(unique, 0x1000026a, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x746a7c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000026e, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x746a7c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000272, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x746a7c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000276, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x746a7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000027a, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x746a7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000027e, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x746a7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x746a7f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 140 | `0x746a81` | **CBRANCH** | `` | `(ram, 0x746d70, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x746a87` | **LOAD** | `(unique, 0x100002ea, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 142 | `0x746a87` | **MULTIEQUAL** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (ram, 0xb70198, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x746a87` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x746a87` | **MULTIEQUAL** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (ram, 0xba67f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x746a87` | **MULTIEQUAL** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (ram, 0xba67fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x746a87` | **MULTIEQUAL** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (ram, 0xba67fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x746a87` | **MULTIEQUAL** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (ram, 0xba67fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x746a87` | **MULTIEQUAL** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (ram, 0xba67fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x746a87` | **MULTIEQUAL** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (ram, 0xba67fe, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x746a87` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x746a87` | **MULTIEQUAL** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x746a87` | **MULTIEQUAL** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x746a87` | **MULTIEQUAL** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x746a87` | **MULTIEQUAL** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x746a87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x746a87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x746a87` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x746a87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x746a87` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x746a89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x746a8b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x746a96` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 163 | `0x746a96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x746a96` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x110...` | Indirect (virtual/computed) function call |
| 165 | `0x746a96` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x746a96` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x746a96` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x746a96` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x746a96` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x746a96` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x746a96` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x746a96` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x746a96` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x746a96` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x746a96` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x746a96` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x746a96` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x746a96` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x7600, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x746a96` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x746a96` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x746a96` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x746a96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x746a96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x746a99` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 185 | `0x746a9b` | **CBRANCH** | `` | `(ram, 0x746d70, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x746aa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70198, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x746aaa` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb7019c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x746aaf` | **COPY** | `(register, 0x4, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x746ab4` | **CBRANCH** | `` | `(ram, 0x746ad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x746ab6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x746ab6` | **COPY** | `(unique, 0x1000029a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 192 | `0x746ab6` | **COPY** | `(unique, 0x100002ba, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x746aba` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 194 | `0x746aba` | **CBRANCH** | `` | `(ram, 0x746abc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 195 | `0x746aba` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 196 | `0x746aba` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 197 | `0x746aba` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 198 | `0x746aba` | **BRANCH** | `` | `(ram, 0x746aba, 1)` | Unconditional jump to target address |
| 199 | `0x746aba` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x746aba` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000029a, 4), (unique, 0x1000029e, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x746aba` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002ba, 4), (unique, 0x100002be, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x746aba` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x746aba` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x746aba` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x746aba` | **MULTIEQUAL** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (ram, 0xba67f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x746aba` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x746aba` | **MULTIEQUAL** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (ram, 0xba67fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x746aba` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x746aba` | **MULTIEQUAL** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (ram, 0xba67fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x746aba` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x746aba` | **MULTIEQUAL** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (ram, 0xba67fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x746aba` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x746aba` | **MULTIEQUAL** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (ram, 0xba67fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x746aba` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x746aba` | **MULTIEQUAL** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (ram, 0xba67fe, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x746aba` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x746aba` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x746aba` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x746aba` | **MULTIEQUAL** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x746aba` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x746aba` | **MULTIEQUAL** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x746aba` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x746aba` | **MULTIEQUAL** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x746aba` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x746aba` | **MULTIEQUAL** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x746aba` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 227 | `0x746aba` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x746aba` | **COPY** | `(unique, 0x1000029e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 229 | `0x746aba` | **COPY** | `(unique, 0x100002be, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x746abc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x746ac1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x746ac5` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb702ac, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x746ac5` | **COPY** | `(unique, 0x1000028a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 234 | `0x746ac5` | **COPY** | `(unique, 0x100002aa, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x746aca` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 236 | `0x746aca` | **CBRANCH** | `` | `(ram, 0x746acc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 237 | `0x746aca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 238 | `0x746aca` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 239 | `0x746aca` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 240 | `0x746aca` | **BRANCH** | `` | `(ram, 0x746aca, 1)` | Unconditional jump to target address |
| 241 | `0x746aca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x746aca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000028a, 4), (unique, 0x1000028e, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x746aca` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002aa, 4), (unique, 0x100002ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x746aca` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x746aca` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x746aca` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x746aca` | **MULTIEQUAL** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (ram, 0xba67f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x746aca` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x746aca` | **MULTIEQUAL** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (ram, 0xba67fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x746aca` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x746aca` | **MULTIEQUAL** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (ram, 0xba67fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x746aca` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x746aca` | **MULTIEQUAL** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (ram, 0xba67fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x746aca` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x746aca` | **MULTIEQUAL** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (ram, 0xba67fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x746aca` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x746aca` | **MULTIEQUAL** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (ram, 0xba67fe, 1)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x746aca` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x746aca` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x746aca` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x746aca` | **MULTIEQUAL** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x746aca` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x746aca` | **MULTIEQUAL** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x746aca` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x746aca` | **MULTIEQUAL** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x746aca` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x746aca` | **MULTIEQUAL** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x746aca` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x746aca` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 270 | `0x746aca` | **COPY** | `(unique, 0x1000028e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 271 | `0x746aca` | **COPY** | `(unique, 0x100002ae, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x746acc` | **COPY** | `(ram, 0xb70198, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x746ad3` | **BRANCH** | `` | `(ram, 0x746aec, 1)` | Unconditional jump to target address |
| | | | | | |
| 274 | `0x746ad5` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb702ac, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x746ad5` | **COPY** | `(unique, 0x10000292, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 276 | `0x746ad5` | **COPY** | `(unique, 0x100002b2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x746ada` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 278 | `0x746ada` | **CBRANCH** | `` | `(ram, 0x746adc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 279 | `0x746ada` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 280 | `0x746ada` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 281 | `0x746ada` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 282 | `0x746ada` | **BRANCH** | `` | `(ram, 0x746ada, 1)` | Unconditional jump to target address |
| 283 | `0x746ada` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x746ada` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000292, 4), (unique, 0x10000296, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x746ada` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b2, 4), (unique, 0x100002b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x746ada` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x746ada` | **MULTIEQUAL** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (ram, 0xb70198, 1)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x746ada` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x746ada` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x746ada` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x746ada` | **MULTIEQUAL** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (ram, 0xba67f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x746ada` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x746ada` | **MULTIEQUAL** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (ram, 0xba67fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x746ada` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x746ada` | **MULTIEQUAL** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (ram, 0xba67fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x746ada` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x746ada` | **MULTIEQUAL** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (ram, 0xba67fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x746ada` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x746ada` | **MULTIEQUAL** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (ram, 0xba67fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x746ada` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x746ada` | **MULTIEQUAL** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (ram, 0xba67fe, 1)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x746ada` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x746ada` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x746ada` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x746ada` | **MULTIEQUAL** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x746ada` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x746ada` | **MULTIEQUAL** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x746ada` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x746ada` | **MULTIEQUAL** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x746ada` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x746ada` | **MULTIEQUAL** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x746ada` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 313 | `0x746ada` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 314 | `0x746ada` | **COPY** | `(unique, 0x10000296, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 315 | `0x746ada` | **COPY** | `(unique, 0x100002b6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x746adc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x746ae1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 318 | `0x746ae5` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb702ac, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x746ae5` | **COPY** | `(unique, 0x10000282, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 320 | `0x746ae5` | **COPY** | `(unique, 0x100002a2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x746aea` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 322 | `0x746aea` | **CBRANCH** | `` | `(ram, 0x746aec, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 323 | `0x746aea` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 324 | `0x746aea` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 325 | `0x746aea` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 326 | `0x746aea` | **BRANCH** | `` | `(ram, 0x746aea, 1)` | Unconditional jump to target address |
| 327 | `0x746aea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x746aea` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000282, 4), (unique, 0x10000286, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x746aea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a2, 4), (unique, 0x100002a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x746aea` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x746aea` | **MULTIEQUAL** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (ram, 0xb70198, 1)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x746aea` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x746aea` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x746aea` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x746aea` | **MULTIEQUAL** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (ram, 0xba67f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x746aea` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x746aea` | **MULTIEQUAL** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (ram, 0xba67fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x746aea` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x746aea` | **MULTIEQUAL** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (ram, 0xba67fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x746aea` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x746aea` | **MULTIEQUAL** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (ram, 0xba67fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x746aea` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x746aea` | **MULTIEQUAL** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (ram, 0xba67fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x746aea` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x746aea` | **MULTIEQUAL** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (ram, 0xba67fe, 1)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x746aea` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x746aea` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x746aea` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x746aea` | **MULTIEQUAL** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x746aea` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x746aea` | **MULTIEQUAL** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x746aea` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x746aea` | **MULTIEQUAL** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x746aea` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x746aea` | **MULTIEQUAL** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x746aea` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 357 | `0x746aea` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 358 | `0x746aea` | **COPY** | `(unique, 0x10000286, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 359 | `0x746aea` | **COPY** | `(unique, 0x100002a6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x746aec` | **MULTIEQUAL** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (ram, 0xb70198, 1)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x746aec` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x746aec` | **MULTIEQUAL** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (ram, 0xba67f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x746aec` | **MULTIEQUAL** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (ram, 0xba67fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x746aec` | **MULTIEQUAL** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (ram, 0xba67fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x746aec` | **MULTIEQUAL** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (ram, 0xba67fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x746aec` | **MULTIEQUAL** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (ram, 0xba67fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x746aec` | **MULTIEQUAL** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (ram, 0xba67fe, 1)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x746aec` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x746aec` | **MULTIEQUAL** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x746aec` | **MULTIEQUAL** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x746aec` | **MULTIEQUAL** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x746aec` | **MULTIEQUAL** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x746aec` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 374 | `0x746af6` | **CALL** | `` | `(ram, 0x6195a0, 8), (const, 0x20, 4), (unique, 0x7f00, 4)` | Direct function call |
| 375 | `0x746af6` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x746af6` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x746af6` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x746af6` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x746af6` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x746af6` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x746af6` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x746af6` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x746af6` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x746af6` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x746af6` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x746af6` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x746af6` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x746af6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x746af6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x746af6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x746af6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x746af6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x746afb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 394 | `0x746b00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 395 | `0x746b02` | **CBRANCH** | `` | `(ram, 0x746ba6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x746b08` | **INT2FLOAT** | `(unique, 0x100000e8, 4)` | `(unique, 0x100002f2, 4)` | P-code operation |
| 397 | `0x746b08` | **CAST** | `(unique, 0x100002f2, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x746b10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 399 | `0x746b10` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0xffffffffffffff00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 400 | `0x746b14` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e8, 4), (const, 0x3a03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 401 | `0x746b20` | **INT2FLOAT** | `(unique, 0x100000f4, 4)` | `(unique, 0x100002f6, 4)` | P-code operation |
| 402 | `0x746b20` | **CAST** | `(unique, 0x100002f6, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x746b24` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000f4, 4), (const, 0x3a03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 404 | `0x746b30` | **CBRANCH** | `` | `(ram, 0x746b68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x746b32` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xffffffffffffff00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 406 | `0x746b38` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff00, 4)` | P-code operation |
| | | | | | |
| 407 | `0x746b3c` | **CBRANCH** | `` | `(ram, 0x746b44, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x746b3e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 409 | `0x746b3e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 410 | `0x746b44` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c23d70a, 4)` | P-code operation |
| 411 | `0x746b44` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 412 | `0x746b44` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x746b4a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 414 | `0x746b4a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 415 | `0x746b52` | **CALLOTHER** | `(unique, 0x100002fa, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 416 | `0x746b52` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002fa, 10)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x746b54` | **FLOAT2FLOAT** | `(ram, 0xc8cfb8, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 418 | `0x746b5a` | **CALLOTHER** | `(unique, 0x10000304, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 419 | `0x746b5a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000304, 10)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x746b5c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 421 | `0x746b5c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 422 | `0x746b62` | **FLOAT2FLOAT** | `(ram, 0xc8cfbc, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 423 | `0x746b68` | **MULTIEQUAL** | `(ram, 0xc8cfb8, 4)` | `(unique, 0x100000e4, 4), (ram, 0xc8cfb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x746b68` | **MULTIEQUAL** | `(ram, 0xc8cfbc, 4)` | `(unique, 0x100000f0, 4), (ram, 0xc8cfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x746b6f` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 426 | `0x746b72` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 427 | `0x746b72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 428 | `0x746b72` | **PTRSUB** | `(unique, 0x1000020d, 4)` | `(const, 0x0, 4), (const, 0xc9214a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 429 | `0x746b78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 430 | `0x746b7a` | **CBRANCH** | `` | `(ram, 0x746ba6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x746b7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000209, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 432 | `0x746b7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 433 | `0x746b7c` | **PTRSUB** | `(unique, 0x10000209, 4)` | `(const, 0x0, 4), (const, 0xc92149, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 434 | `0x746b82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 435 | `0x746b84` | **CBRANCH** | `` | `(ram, 0x746ba6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x746b86` | **INT2FLOAT** | `(unique, 0x10000100, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 437 | `0x746b8a` | **FLOAT_MULT** | `(unique, 0x100000fc, 4)` | `(unique, 0x10000100, 4), (const, 0x3a03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 438 | `0x746b96` | **INT2FLOAT** | `(unique, 0x1000010c, 4)` | `(stack, 0xfffffffffffffef4, 4)` | P-code operation |
| | | | | | |
| 439 | `0x746b9a` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x1000010c, 4), (const, 0x3a03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x746ba6` | **MULTIEQUAL** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x746ba6` | **MULTIEQUAL** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x746ba6` | **MULTIEQUAL** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x746ba6` | **MULTIEQUAL** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 444 | `0x746bad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 445 | `0x746baf` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 446 | `0x746bb2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 447 | `0x746bc3` | **CALL** | `` | `(ram, 0x6195a0, 8), (const, 0x20, 4), (unique, 0x7f00, 4)` | Direct function call |
| 448 | `0x746bc3` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x746bc3` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x746bc3` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x746bc3` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x746bc3` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x746bc3` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x746bc3` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x746bc3` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x746bc3` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x746bc3` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x746bc3` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x746bc3` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x746bc3` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x746bc3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x746bc3` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x746bc3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x746bc8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 465 | `0x746bd2` | **CALL** | `` | `(ram, 0x6195a0, 8), (const, 0x1f, 4), (unique, 0x7f00, 4)` | Direct function call |
| 466 | `0x746bd2` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x746bd2` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x746bd2` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x746bd2` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x746bd2` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x746bd2` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x746bd2` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x746bd2` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x746bd2` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x746bd2` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x746bd2` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x746bd2` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x746bd2` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x746bd2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x746bd2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x746bd2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x746bdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 483 | `0x746be1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 484 | `0x746bec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (register, 0x0, 4)` | Direct function call |
| 485 | `0x746bec` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x746bec` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x746bec` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x746bec` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x746bec` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x746bec` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x746bec` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x746bec` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x746bec` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x746bec` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x746bec` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x746bec` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x746bec` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x746bec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x746bec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x746bec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x746bf7` | **FLOAT_ABS** | `(unique, 0x100001b4, 4)` | `(ram, 0xc8cfb8, 4)` | Floating-point absolute value |
| | | | | | |
| 502 | `0x746c06` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0x100001b4, 4)` | Floating-point less-than |
| | | | | | |
| 503 | `0x746c09` | **CBRANCH** | `` | `(ram, 0x746c51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x746c10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67f9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 505 | `0x746c12` | **CBRANCH** | `` | `(ram, 0x746c22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x746c1a` | **FLOAT_NEG** | `(unique, 0x100001c2, 4)` | `(ram, 0xc8cfb8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 507 | `0x746c22` | **MULTIEQUAL** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (unique, 0x100001c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 508 | `0x746c2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67fd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 509 | `0x746c35` | **CBRANCH** | `` | `(ram, 0x746c45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x746c37` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 511 | `0x746c37` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x746c37` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x746c37` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x746c37` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x746c37` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x746c37` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x746c37` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x746c37` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x746c37` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x746c37` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x746c37` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x746c37` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x746c37` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x746c37` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x746c37` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x746c37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x746c3c` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(register, 0x0, 4), (const, 0xa8, 4)` | Integer addition |
| 528 | `0x746c3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 529 | `0x746c3c` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x746c3c` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x746c3c` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x746c3c` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x746c3c` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x746c3c` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x746c3c` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x746c3c` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x746c3c` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x746c3c` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x746c3c` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x746c3c` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x746c3c` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x746c3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x746c43` | **BRANCH** | `` | `(ram, 0x746c51, 1)` | Unconditional jump to target address |
| | | | | | |
| 544 | `0x746c45` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 545 | `0x746c45` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x746c45` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x746c45` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x746c45` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x746c45` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x746c45` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x746c45` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x746c45` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x746c45` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x746c45` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x746c45` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x746c45` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x746c45` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x746c45` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x746c45` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x746c45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 561 | `0x746c4a` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(register, 0x0, 4), (const, 0xaa, 4)` | Integer addition |
| 562 | `0x746c4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 563 | `0x746c4a` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x746c4a` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x746c4a` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x746c4a` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x746c4a` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x746c4a` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x746c4a` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x746c4a` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x746c4a` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x746c4a` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x746c4a` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x746c4a` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x746c4a` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x746c4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x746c51` | **MULTIEQUAL** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (ram, 0xb70198, 1), (ram, 0xb70198, 1)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x746c51` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x746c51` | **MULTIEQUAL** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (ram, 0xba67f9, 1), (ram, 0xba67f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x746c51` | **MULTIEQUAL** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (ram, 0xba67fa, 1), (ram, 0xba67fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x746c51` | **MULTIEQUAL** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (ram, 0xba67fb, 1), (ram, 0xba67fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x746c51` | **MULTIEQUAL** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (ram, 0xba67fc, 1), (ram, 0xba67fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x746c51` | **MULTIEQUAL** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (ram, 0xba67fd, 1), (ram, 0xba67fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x746c51` | **MULTIEQUAL** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (ram, 0xba67fe, 1), (ram, 0xba67fe, 1)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x746c51` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x746c51` | **MULTIEQUAL** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x746c51` | **MULTIEQUAL** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x746c51` | **MULTIEQUAL** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x746c51` | **MULTIEQUAL** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x746c51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x746c51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x746c51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 593 | `0x746c57` | **FLOAT_ABS** | `(unique, 0x100001ca, 4)` | `(ram, 0xc8cfbc, 4)` | Floating-point absolute value |
| | | | | | |
| 594 | `0x746c61` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0x100001ca, 4)` | Floating-point less-than |
| | | | | | |
| 595 | `0x746c64` | **CBRANCH** | `` | `(ram, 0x746cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x746c6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67fa, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 597 | `0x746c6d` | **CBRANCH** | `` | `(ram, 0x746c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x746c75` | **FLOAT_NEG** | `(unique, 0x100001d8, 4)` | `(ram, 0xc8cfbc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 599 | `0x746c7d` | **MULTIEQUAL** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (unique, 0x100001d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 600 | `0x746c88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67fd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 601 | `0x746c90` | **CBRANCH** | `` | `(ram, 0x746ca0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x746c92` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 603 | `0x746c92` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x746c92` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x746c92` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x746c92` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x746c92` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x746c92` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x746c92` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x746c92` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x746c92` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x746c92` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x746c92` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x746c92` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x746c92` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x746c92` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x746c92` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x746c92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x746c97` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(register, 0x0, 4), (const, 0xaa, 4)` | Integer addition |
| 620 | `0x746c97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 621 | `0x746c97` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x746c97` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x746c97` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x746c97` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x746c97` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x746c97` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x746c97` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x746c97` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x746c97` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x746c97` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x746c97` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x746c97` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x746c97` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x746c97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x746c9e` | **BRANCH** | `` | `(ram, 0x746cac, 1)` | Unconditional jump to target address |
| | | | | | |
| 636 | `0x746ca0` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 637 | `0x746ca0` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x746ca0` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x746ca0` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x746ca0` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x746ca0` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x746ca0` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x746ca0` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x746ca0` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x746ca0` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x746ca0` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x746ca0` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x746ca0` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x746ca0` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x746ca0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x746ca0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x746ca0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x746ca5` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(register, 0x0, 4), (const, 0xa8, 4)` | Integer addition |
| 654 | `0x746ca5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 655 | `0x746ca5` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x746ca5` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x746ca5` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x746ca5` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x746ca5` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x746ca5` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x746ca5` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x746ca5` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x746ca5` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x746ca5` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x746ca5` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x746ca5` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x746ca5` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x746ca5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x746cac` | **MULTIEQUAL** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (ram, 0xb70198, 1), (ram, 0xb70198, 1)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x746cac` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x746cac` | **MULTIEQUAL** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (ram, 0xba67f9, 1), (ram, 0xba67f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x746cac` | **MULTIEQUAL** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (ram, 0xba67fa, 1), (ram, 0xba67fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x746cac` | **MULTIEQUAL** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (ram, 0xba67fb, 1), (ram, 0xba67fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x746cac` | **MULTIEQUAL** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (ram, 0xba67fc, 1), (ram, 0xba67fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x746cac` | **MULTIEQUAL** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (ram, 0xba67fd, 1), (ram, 0xba67fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x746cac` | **MULTIEQUAL** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (ram, 0xba67fe, 1), (ram, 0xba67fe, 1)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x746cac` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x746cac` | **MULTIEQUAL** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x746cac` | **MULTIEQUAL** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x746cac` | **MULTIEQUAL** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x746cac` | **MULTIEQUAL** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x746cac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x746cac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x746cac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 685 | `0x746cb2` | **FLOAT_ABS** | `(unique, 0x100001e0, 4)` | `(ram, 0xc8cfb0, 4)` | Floating-point absolute value |
| | | | | | |
| 686 | `0x746cbc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0x100001e0, 4)` | Floating-point less-than |
| | | | | | |
| 687 | `0x746cbf` | **CBRANCH** | `` | `(ram, 0x746d07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x746cc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67fb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 689 | `0x746cc8` | **CBRANCH** | `` | `(ram, 0x746cd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 690 | `0x746cd0` | **FLOAT_NEG** | `(unique, 0x100001ee, 4)` | `(ram, 0xc8cfb0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 691 | `0x746cd8` | **MULTIEQUAL** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (unique, 0x100001ee, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 692 | `0x746ce3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67fe, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 693 | `0x746ceb` | **CBRANCH** | `` | `(ram, 0x746cfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 694 | `0x746ced` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 695 | `0x746ced` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x746ced` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x746ced` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x746ced` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x746ced` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x746ced` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x746ced` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x746ced` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x746ced` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x746ced` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x746ced` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x746ced` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x746ced` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x746ced` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x746ced` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x746ced` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 711 | `0x746cf2` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(register, 0x0, 4), (const, 0xac, 4)` | Integer addition |
| 712 | `0x746cf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 713 | `0x746cf2` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x746cf2` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x746cf2` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x746cf2` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x746cf2` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x746cf2` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x746cf2` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x746cf2` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x746cf2` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x746cf2` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x746cf2` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x746cf2` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x746cf2` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x746cf2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x746cf9` | **BRANCH** | `` | `(ram, 0x746d07, 1)` | Unconditional jump to target address |
| | | | | | |
| 728 | `0x746cfb` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 729 | `0x746cfb` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x746cfb` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x746cfb` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x746cfb` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x746cfb` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x746cfb` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x746cfb` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x746cfb` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x746cfb` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x746cfb` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x746cfb` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x746cfb` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x746cfb` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x746cfb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x746cfb` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x746cfb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 745 | `0x746d00` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(register, 0x0, 4), (const, 0xae, 4)` | Integer addition |
| 746 | `0x746d00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 747 | `0x746d00` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x746d00` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x746d00` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x746d00` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x746d00` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x746d00` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x746d00` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x746d00` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x746d00` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x746d00` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x746d00` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x746d00` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x746d00` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x746d00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 761 | `0x746d07` | **MULTIEQUAL** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (ram, 0xb70198, 1), (ram, 0xb70198, 1)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x746d07` | **MULTIEQUAL** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (ram, 0xb73400, 1), (ram, 0xb73400, 1)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x746d07` | **MULTIEQUAL** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (ram, 0xba67f9, 1), (ram, 0xba67f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x746d07` | **MULTIEQUAL** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (ram, 0xba67fa, 1), (ram, 0xba67fa, 1)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x746d07` | **MULTIEQUAL** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (ram, 0xba67fb, 1), (ram, 0xba67fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x746d07` | **MULTIEQUAL** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (ram, 0xba67fc, 1), (ram, 0xba67fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x746d07` | **MULTIEQUAL** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (ram, 0xba67fd, 1), (ram, 0xba67fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x746d07` | **MULTIEQUAL** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (ram, 0xba67fe, 1), (ram, 0xba67fe, 1)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x746d07` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x746d07` | **MULTIEQUAL** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4), (ram, 0xc8cfb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x746d07` | **MULTIEQUAL** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4), (ram, 0xc8cfb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x746d07` | **MULTIEQUAL** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4), (ram, 0xc8cfb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x746d07` | **MULTIEQUAL** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4), (ram, 0xc8cfbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x746d07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x746d07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x746d07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 777 | `0x746d0d` | **FLOAT_ABS** | `(unique, 0x100001f6, 4)` | `(ram, 0xc8cfb4, 4)` | Floating-point absolute value |
| | | | | | |
| 778 | `0x746d17` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0x100001f6, 4)` | Floating-point less-than |
| | | | | | |
| 779 | `0x746d1a` | **CBRANCH** | `` | `(ram, 0x746d6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 780 | `0x746d21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67fc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 781 | `0x746d23` | **CBRANCH** | `` | `(ram, 0x746d33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x746d2b` | **FLOAT_NEG** | `(unique, 0x10000204, 4)` | `(ram, 0xc8cfb4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 783 | `0x746d33` | **MULTIEQUAL** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (unique, 0x10000204, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 784 | `0x746d3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67fe, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 785 | `0x746d46` | **CBRANCH** | `` | `(ram, 0x746d60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 786 | `0x746d48` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 787 | `0x746d48` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x746d48` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x746d48` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x746d48` | **INDIRECT** | `(ram, 0xba67fa, 1)` | `(ram, 0xba67fa, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x746d48` | **INDIRECT** | `(ram, 0xba67fb, 1)` | `(ram, 0xba67fb, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x746d48` | **INDIRECT** | `(ram, 0xba67fc, 1)` | `(ram, 0xba67fc, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x746d48` | **INDIRECT** | `(ram, 0xba67fd, 1)` | `(ram, 0xba67fd, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x746d48` | **INDIRECT** | `(ram, 0xba67fe, 1)` | `(ram, 0xba67fe, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x746d48` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x746d48` | **INDIRECT** | `(ram, 0xc8cfb0, 4)` | `(ram, 0xc8cfb0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x746d48` | **INDIRECT** | `(ram, 0xc8cfb4, 4)` | `(ram, 0xc8cfb4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x746d48` | **INDIRECT** | `(ram, 0xc8cfb8, 4)` | `(ram, 0xc8cfb8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x746d48` | **INDIRECT** | `(ram, 0xc8cfbc, 4)` | `(ram, 0xc8cfbc, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x746d48` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x746d48` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x746d48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 803 | `0x746d4e` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(register, 0x0, 4), (const, 0xae, 4)` | Integer addition |
| 804 | `0x746d4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 805 | `0x746d4e` | **INDIRECT** | `(ram, 0xb70198, 1)` | `(ram, 0xb70198, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x746d4e` | **INDIRECT** | `(ram, 0xb73400, 1)` | `(ram, 0xb73400, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x746d4e` | **INDIRECT** | `(ram, 0xba67f9, 1)` | `(ram, 0xba67f9, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)