# P-code Listing: `FUN_007d3e90`

> **Function:** `FUN_007d3e90` | **Entry:** `0x7d3e90` | **Total ops:** 517

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007e7530` | `0x7e7530` | — | [method.md](../FUN_007e7530_0x7e7530/method.md) | No |
| `FUN_007e6870` | `0x7e6870` | — | [method.md](../FUN_007e6870_0x7e6870/method.md) | No |
| `FUN_007e71a0` | `0x7e71a0` | — | [method.md](../FUN_007e71a0_0x7e71a0/method.md) | No |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007e1aa0` | `0x7e1aa0` | — | [method.md](../FUN_007e1aa0_0x7e1aa0/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007e19f0` | `0x7e19f0` | — | [method.md](../FUN_007e19f0_0x7e19f0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007e1a70` | `0x7e1a70` | — | [method.md](../FUN_007e1a70_0x7e1a70/method.md) | No |
| `FUN_007e1410` | `0x7e1410` | — | [method.md](../FUN_007e1410_0x7e1410/method.md) | No |
| `FUN_007e6fc0` | `0x7e6fc0` | — | [method.md](../FUN_007e6fc0_0x7e6fc0/method.md) | No |
| `FUN_007decc0` | `0x7decc0` | — | [method.md](../FUN_007decc0_0x7decc0/method.md) | No |
| `FUN_007d6ff0` | `0x7d6ff0` | — | [method.md](../FUN_007d6ff0_0x7d6ff0/method.md) | No |
| `FUN_007e6b90` | `0x7e6b90` | — | [method.md](../FUN_007e6b90_0x7e6b90/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d3e90` | **COPY** | `(unique, 0x10000261, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7d3e95` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 2 | `0x7d3e95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7d3e95` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 4 | `0x7d3e95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x7d3e95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7d3e99` | **CBRANCH** | `` | `(ram, 0x7d3ea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7d3e9c` | **CALL** | `` | `(ram, 0x7e7530, 8), (stack, 0x4, 4)` | Direct function call |
| 8 | `0x7d3e9c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7d3e9c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7d3e9c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x7d3ea4` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x10000261, 4), (const, 0x123, 4)` | Integer addition |
| 12 | `0x7d3ea4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x7d3ea4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7d3ea4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7d3ea4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7d3ea4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7d3eaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7d3eac` | **CBRANCH** | `` | `(ram, 0x7d400f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7d3eb2` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x10000261, 4), (const, 0x70, 4)` | Integer addition |
| 20 | `0x7d3eb2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7d3eb2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 22 | `0x7d3eb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x7d3eb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7d3eb6` | **CBRANCH** | `` | `(ram, 0x7d400f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7d3ebe` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x10000261, 4), (const, 0x124, 4)` | Integer addition |
| 26 | `0x7d3ebe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x7d3ebe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7d3ecd` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 29 | `0x7d3ed4` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x10000261, 4), (const, 0xe4, 4)` | Integer addition |
| 30 | `0x7d3ed4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x7d3ed4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 32 | `0x7d3ed4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x7d3ed4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7d3edb` | **CBRANCH** | `` | `(ram, 0x7d400f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7d3ee5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x7d3ee7` | **CBRANCH** | `` | `(ram, 0x7d3efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7d3ee9` | **COPY** | `(register, 0x4, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7d3ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x7d3ef2` | **CALL** | `` | `(ram, 0x7e6870, 8), (unique, 0x10000261, 4), (stack, 0xc,...` | Direct function call |
| 40 | `0x7d3ef2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7d3ef2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7d3ef2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x7d3efa` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7d3efa` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7d3efa` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x7d3efb` | **CALL** | `` | `(ram, 0x7e71a0, 8), (unique, 0x10000261, 4)` | Direct function call |
| 47 | `0x7d3efb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7d3efb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7d3efb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x7d3f04` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 51 | `0x7d3f05` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x10000261, 4), (const, 0xe4, 4)` | Integer addition |
| 52 | `0x7d3f05` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x7d3f05` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 54 | `0x7d3f05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x7d3f05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7d3f0c` | **CBRANCH** | `` | `(ram, 0x7d3f1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7d3f0e` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000261, 4), (const, 0xc8, 4)` | Integer addition |
| 58 | `0x7d3f0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x7d3f0e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 60 | `0x7d3f0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7d3f15` | **CBRANCH** | `` | `(ram, 0x7d400f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7d3f1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x7d3f21` | **CBRANCH** | `` | `(ram, 0x7d3efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7d3f29` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7d3f2a` | **BRANCH** | `` | `(ram, 0x7d3ef0, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x7d3f2c` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x10000261, 4), (const, 0xe4, 4)` | Integer addition |
| 67 | `0x7d3f2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x7d3f2c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7d3f34` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x100000b4, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 70 | `0x7d3f37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 71 | `0x7d3f37` | **SUBPIECE** | `(unique, 0x100000b4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 72 | `0x7d3f3a` | **CBRANCH** | `` | `(ram, 0x7d400f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x7d3f44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x7d3f46` | **CBRANCH** | `` | `(ram, 0x7d3efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7d3f48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x7d3f48` | **INT_AND** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x7d3f4a` | **CBRANCH** | `` | `(ram, 0x7d3efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7d3f55` | **CALL** | `` | `(ram, 0x7e6870, 8), (unique, 0x10000261, 4), (stack, 0xc,...` | Direct function call |
| 79 | `0x7d3f55` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7d3f55` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7d3f55` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x7d3f5e` | **CALL** | `` | `(ram, 0x7e71a0, 8), (unique, 0x10000261, 4)` | Direct function call |
| 83 | `0x7d3f5e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7d3f5e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7d3f5e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x7d3f67` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 87 | `0x7d3f68` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000261, 4), (const, 0xe4, 4)` | Integer addition |
| 88 | `0x7d3f68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x7d3f68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7d3f73` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 91 | `0x7d3f73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x7d3f75` | **CBRANCH** | `` | `(ram, 0x7d3f83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7d3f77` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x10000261, 4), (const, 0xc8, 4)` | Integer addition |
| 94 | `0x7d3f77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x7d3f77` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 96 | `0x7d3f77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7d3f7d` | **CBRANCH** | `` | `(ram, 0x7d400f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x7d3f87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x7d3f89` | **CBRANCH** | `` | `(ram, 0x7d3efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7d3f8f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x33, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x7d3f95` | **BRANCH** | `` | `(ram, 0x7d3eef, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x7d3f9a` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x10000261, 4), (const, 0xe4, 4)` | Integer addition |
| 103 | `0x7d3f9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x7d3f9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7d3fa2` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x100000d3, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 106 | `0x7d3fa5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 107 | `0x7d3fa5` | **SUBPIECE** | `(unique, 0x100000d3, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 108 | `0x7d3fa8` | **CBRANCH** | `` | `(ram, 0x7d400f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7d3fae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x7d3fb0` | **CBRANCH** | `` | `(ram, 0x7d3efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7d3fb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x7d3fb6` | **INT_AND** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x7d3fb8` | **CBRANCH** | `` | `(ram, 0x7d3efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x7d3fc6` | **CALL** | `` | `(ram, 0x7e6870, 8), (unique, 0x10000261, 4), (stack, 0xc,...` | Direct function call |
| 115 | `0x7d3fc6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7d3fc6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7d3fc6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x7d3fcf` | **CALL** | `` | `(ram, 0x7e71a0, 8), (unique, 0x10000261, 4)` | Direct function call |
| 119 | `0x7d3fcf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7d3fcf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7d3fcf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x7d3fd8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 123 | `0x7d3fd9` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x10000261, 4), (const, 0xe4, 4)` | Integer addition |
| 124 | `0x7d3fd9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x7d3fd9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 126 | `0x7d3fd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 127 | `0x7d3fd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7d3fe0` | **CBRANCH** | `` | `(ram, 0x7d3feb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7d3fe2` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x10000261, 4), (const, 0xc8, 4)` | Integer addition |
| 130 | `0x7d3fe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x7d3fe2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 132 | `0x7d3fe2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7d3fe9` | **CBRANCH** | `` | `(ram, 0x7d400f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x7d3fef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x7d3ff1` | **CBRANCH** | `` | `(ram, 0x7d3efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7d3ff7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x55, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7d3ffd` | **BRANCH** | `` | `(ram, 0x7d3eef, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x7d4002` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000261, 4), (const, 0xe4, 4)` | Integer addition |
| 139 | `0x7d4002` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x7d4002` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 141 | `0x7d4002` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 142 | `0x7d4002` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7d4009` | **CBRANCH** | `` | `(ram, 0x7d3efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x7d400f` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x10000261, 4), (const, 0x68, 4)` | Integer addition |
| 145 | `0x7d400f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x7d400f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 147 | `0x7d400f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 148 | `0x7d400f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7d4013` | **CBRANCH** | `` | `(ram, 0x7d4023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x7d401b` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x10000261, 4), (unique, 0x1...` | Direct function call |
| 151 | `0x7d401b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7d401b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7d401b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7d401b` | **PTRSUB** | `(unique, 0x10000251, 4)` | `(const, 0x0, 4), (const, 0x8dfa34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x7d4023` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x10000261, 4), (const, 0xec, 4)` | Integer addition |
| 156 | `0x7d4023` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x7d4023` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7d4023` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7d4023` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7d4023` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7d4029` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x10000261, 4), (const, 0xdc, 4)` | Integer addition |
| 162 | `0x7d4029` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x7d4029` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7d4031` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x10000261, 4), (const, 0x80, 4)` | Integer addition |
| 165 | `0x7d4031` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 166 | `0x7d4031` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7d4037` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x10000261, 4), (const, 0x84, 4)` | Integer addition |
| 168 | `0x7d4037` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 169 | `0x7d4037` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7d403d` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x10000261, 4), (const, 0x74, 4)` | Integer addition |
| 171 | `0x7d403d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x7d4040` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x10000261, 4), (const, 0x78, 4)` | Integer addition |
| 173 | `0x7d4040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x7d4040` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7d4040` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7d4040` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7d4040` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7d4043` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x7d4045` | **CBRANCH** | `` | `(ram, 0x7d40f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x7d404b` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x10000261, 4), (const, 0x10c, 4)` | Integer addition |
| 181 | `0x7d404b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x7d404b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7d4051` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x7d4053` | **CBRANCH** | `` | `(ram, 0x7d40b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x7d4055` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x10000261, 4), (const, 0x11c, 4)` | Integer addition |
| 186 | `0x7d4055` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7d405b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7d405b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7d405b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x7d405e` | **CALL** | `` | `(ram, 0x7e1aa0, 8), (unique, 0x10000261, 4), (const, 0x0, 4)` | Direct function call |
| 191 | `0x7d405e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7d405e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7d405e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x7d4063` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x7d406b` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x10000261, 4), (unique, 0x7...` | Direct function call |
| 196 | `0x7d406b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7d406b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7d406b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x7d4070` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x7d4075` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 201 | `0x7d4075` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7d4075` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7d4075` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x7d407b` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x10000261, 4), (const, 0x10c, 4)` | Integer addition |
| 205 | `0x7d407b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 206 | `0x7d407b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7d4081` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x10000261, 4)` | Direct function call |
| 208 | `0x7d4081` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7d4081` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7d4081` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x7d408a` | **CALL** | `` | `(ram, 0x7e1a70, 8), (unique, 0x10000261, 4), (unique, 0x6...` | Direct function call |
| 212 | `0x7d408a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7d408a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7d408a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x7d408f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 216 | `0x7d4099` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x54414449, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x7d409b` | **CBRANCH** | `` | `(ram, 0x7d40ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x7d40a3` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x10000261, 4), (unique, 0x1...` | Direct function call |
| 219 | `0x7d40a3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7d40a3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7d40a3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7d40a3` | **PTRSUB** | `(unique, 0x1000024d, 4)` | `(const, 0x0, 4), (const, 0x8dfa1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x7d40ab` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x10000261, 4), (const, 0x10c, 4)` | Integer addition |
| 224 | `0x7d40ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x7d40ab` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7d40ab` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7d40ab` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7d40ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7d40b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x7d40b3` | **CBRANCH** | `` | `(ram, 0x7d405b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x7d40b5` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x10000261, 4), (const, 0xb0, 4)` | Integer addition |
| 232 | `0x7d40b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x7d40b5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7d40b5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7d40b5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7d40b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7d40bb` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(unique, 0x10000261, 4), (const, 0x10c, 4)` | Integer addition |
| 238 | `0x7d40bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x7d40bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x7d40c1` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(unique, 0x10000261, 4), (const, 0xac, 4)` | Integer addition |
| 241 | `0x7d40c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 242 | `0x7d40c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x7d40c9` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x10000261, 4), (const, 0x78, 4)` | Integer addition |
| 244 | `0x7d40c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 245 | `0x7d40c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x7d40cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 247 | `0x7d40cf` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 248 | `0x7d40cf` | **CBRANCH** | `` | `(ram, 0x7d40d4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x7d40d1` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x10000261, 4), (const, 0x78, 4)` | Integer addition |
| 250 | `0x7d40d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 251 | `0x7d40d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x7d40d4` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x10000261, 4), (const, 0x78, 4)` | Integer addition |
| 253 | `0x7d40d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x7d40d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x7d40da` | **CALL** | `` | `(ram, 0x7e1a70, 8), (unique, 0x10000261, 4), (unique, 0x1...` | Direct function call |
| 256 | `0x7d40da` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7d40da` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7d40da` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x7d40df` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x10000261, 4), (const, 0x78, 4)` | Integer addition |
| 260 | `0x7d40df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x7d40df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x7d40e2` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x10000261, 4), (const, 0x10c, 4)` | Integer addition |
| 263 | `0x7d40e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x7d40e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x7d40eb` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 266 | `0x7d40ed` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x10000261, 4), (const, 0x10c, 4)` | Integer addition |
| 267 | `0x7d40ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 268 | `0x7d40ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x7d40f3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x7d40f3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7d40f3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x7d40f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1410, 8), (unique, 0x6600, 4), (const, 0x1, 4)` | Direct function call |
| 273 | `0x7d40f6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7d40f6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7d40f6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x7d40fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x7d4101` | **CBRANCH** | `` | `(ram, 0x7d4130, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x7d4103` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 279 | `0x7d4105` | **CBRANCH** | `` | `(ram, 0x7d4120, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x7d4107` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x10000261, 4), (const, 0x8c, 4)` | Integer addition |
| 281 | `0x7d4107` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 282 | `0x7d4107` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x7d410d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x7d410f` | **CBRANCH** | `` | `(ram, 0x7d4116, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x7d4111` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8dfa08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 286 | `0x7d4116` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x7d4118` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x10000261, 4), (register, 0...` | Direct function call |
| 288 | `0x7d4118` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7d4118` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7d4118` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x7d4120` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x10000261, 4), (const, 0x84, 4)` | Integer addition |
| 292 | `0x7d4120` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x7d4120` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7d4120` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7d4120` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7d4120` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x7d4126` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 298 | `0x7d4128` | **CBRANCH** | `` | `(ram, 0x7d4040, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x7d4130` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x10000261, 4), (const, 0x84, 4)` | Integer addition |
| 300 | `0x7d4130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 301 | `0x7d4130` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x7d4136` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 303 | `0x7d4138` | **CBRANCH** | `` | `(ram, 0x7d414b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x7d413a` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(unique, 0x10000261, 4), (const, 0x78, 4)` | Integer addition |
| 305 | `0x7d413a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x7d413a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x7d413d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 308 | `0x7d413f` | **CBRANCH** | `` | `(ram, 0x7d414b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x7d4141` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x10000261, 4), (const, 0x10c, 4)` | Integer addition |
| 310 | `0x7d4141` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 311 | `0x7d4141` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x7d4147` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x7d4149` | **CBRANCH** | `` | `(ram, 0x7d4159, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x7d4151` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x10000261, 4), (unique, 0x1...` | Direct function call |
| 315 | `0x7d4151` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7d4151` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7d4151` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7d4151` | **PTRSUB** | `(unique, 0x10000249, 4)` | `(const, 0x0, 4), (const, 0x8df9f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0x7d4159` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(unique, 0x10000261, 4), (const, 0x68, 4)` | Integer addition |
| 320 | `0x7d4159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x7d4159` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7d4159` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7d4159` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7d4159` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x7d415c` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(unique, 0x10000261, 4), (const, 0x6c, 4)` | Integer addition |
| 326 | `0x7d415c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x7d415c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x7d415f` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 329 | `0x7d4162` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 330 | `0x7d4164` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(unique, 0x10000261, 4), (const, 0x68, 4)` | Integer addition |
| 331 | `0x7d4164` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 332 | `0x7d4164` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x7d4167` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000261, 4), (const, 0x6c, 4)` | Integer addition |
| 334 | `0x7d4167` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 335 | `0x7d4167` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x7d416a` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x10000261, 4), (const, 0x12a, 4)` | Integer addition |
| 337 | `0x7d416a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 338 | `0x7d416a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x7d416a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x7d416a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7d416a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7d4170` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(unique, 0x10000261, 4), (const, 0xe0, 4)` | Integer addition |
| 343 | `0x7d4170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 344 | `0x7d4170` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x7d4176` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x10000261, 4), (const, 0x10a, 4)` | Integer addition |
| 346 | `0x7d4176` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 347 | `0x7d4176` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x7d417c` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x10000261, 4), (const, 0x127, 4)` | Integer addition |
| 349 | `0x7d417c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 350 | `0x7d417c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x7d4182` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x10000261, 4), (const, 0x109, 4)` | Integer addition |
| 352 | `0x7d4182` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 353 | `0x7d4182` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x7d4188` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000261, 4), (const, 0x129, 4)` | Integer addition |
| 355 | `0x7d4188` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 356 | `0x7d4188` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x7d418e` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x10000261, 4), (const, 0x10b, 4)` | Integer addition |
| 358 | `0x7d418e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 359 | `0x7d418e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x7d4194` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x10000261, 4), (const, 0x126, 4)` | Integer addition |
| 361 | `0x7d4194` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 362 | `0x7d4194` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x7d419a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 364 | `0x7d419f` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(unique, 0x10000261, 4), (const, 0x108, 4)` | Integer addition |
| 365 | `0x7d419f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 366 | `0x7d419f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x7d41a5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 368 | `0x7d41a8` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x10000261, 4), (const, 0x100, 4)` | Integer addition |
| 369 | `0x7d41a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x7d41ae` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 371 | `0x7d41b1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 372 | `0x7d41b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 373 | `0x7d41b6` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(unique, 0x10000261, 4), (const, 0xec, 4)` | Integer addition |
| 374 | `0x7d41b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 375 | `0x7d41b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x7d41bc` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x10000261, 4), (const, 0x104, 4)` | Integer addition |
| 377 | `0x7d41bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 378 | `0x7d41bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x7d41c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 380 | `0x7d41c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 381 | `0x7d41c8` | **CBRANCH** | `` | `(ram, 0x7d41e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x7d41d0` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(unique, 0x10000261, 4), (const, 0xe8, 4)` | Integer addition |
| 383 | `0x7d41d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 384 | `0x7d41d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x7d41d6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 386 | `0x7d41d7` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x7d41dc` | **CALL** | `` | `(ram, 0x7e6fc0, 8), (unique, 0x10000261, 4), (unique, 0x6...` | Direct function call |
| 388 | `0x7d41dc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7d41dc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7d41dc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x7d41e4` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x10000261, 4), (const, 0xd8, 4)` | Integer addition |
| 392 | `0x7d41e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 393 | `0x7d41e4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x7d41e4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x7d41e4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7d41e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x7d41ea` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x10000261, 4), (const, 0xec, 4)` | Integer addition |
| 398 | `0x7d41ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 399 | `0x7d41ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x7d41f0` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x10000261, 4), (const, 0xe8, 4)` | Integer addition |
| 401 | `0x7d41f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 402 | `0x7d41f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x7d41f6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 404 | `0x7d41fb` | **CALL** | `` | `(ram, 0x7decc0, 8), (unique, 0x10000261, 4), (unique, 0x1...` | Direct function call |
| 405 | `0x7d41fb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7d41fb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7d41fb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x7d4200` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x10000261, 4), (const, 0x70, 4)` | Integer addition |
| 409 | `0x7d4200` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x7d4200` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x7d4206` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 412 | `0x7d4208` | **CBRANCH** | `` | `(ram, 0x7d4213, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x7d420b` | **CALL** | `` | `(ram, 0x7d6ff0, 8), (unique, 0x10000261, 4)` | Direct function call |
| 414 | `0x7d420b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7d420b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7d420b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 417 | `0x7d4213` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000261, 4), (const, 0x123, 4)` | Integer addition |
| 418 | `0x7d4213` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 419 | `0x7d4213` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x7d4213` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7d4213` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x7d4213` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x7d4219` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 424 | `0x7d421b` | **CBRANCH** | `` | `(ram, 0x7d4271, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x7d421d` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(unique, 0x10000261, 4), (const, 0x70, 4)` | Integer addition |
| 426 | `0x7d421d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x7d421d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 428 | `0x7d421d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 429 | `0x7d421d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x7d4221` | **CBRANCH** | `` | `(ram, 0x7d4271, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x7d4223` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x10000261, 4), (const, 0x124, 4)` | Integer addition |
| 432 | `0x7d4223` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 433 | `0x7d4223` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 434 | `0x7d4223` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x7d422a` | **CBRANCH** | `` | `(ram, 0x7d4235, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x7d422d` | **CALL** | `` | `(ram, 0x7e6b90, 8), (unique, 0x10000261, 4)` | Direct function call |
| 437 | `0x7d422d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7d422d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7d422d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 440 | `0x7d4235` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x7d4235` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x7d4235` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 443 | `0x7d4239` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 444 | `0x7d423b` | **CBRANCH** | `` | `(ram, 0x7d4257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x7d423f` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0x10000261, 4), (const, 0x124, 4)` | Integer addition |
| 446 | `0x7d423f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 447 | `0x7d423f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 448 | `0x7d423f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x7d4245` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 450 | `0x7d4245` | **PTRSUB** | `(unique, 0x10000245, 4)` | `(const, 0x0, 4), (const, 0x883218, 4)` | Pointer subtraction or struct field offset access |
| 451 | `0x7d4245` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000245, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 452 | `0x7d424f` | **CALL** | `` | `(ram, 0x7e6870, 8), (unique, 0x10000261, 4), (stack, 0xc,...` | Direct function call |
| 453 | `0x7d424f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7d424f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7d424f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x7d4257` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7d4257` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x7d4257` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 459 | `0x7d425b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 460 | `0x7d425d` | **CBRANCH** | `` | `(ram, 0x7d429f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x7d4261` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000261, 4), (const, 0x124, 4)` | Integer addition |
| 462 | `0x7d4261` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 463 | `0x7d4261` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 464 | `0x7d4261` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x7d4267` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 466 | `0x7d4267` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000241, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 467 | `0x7d4267` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000371, 4)` | Load value from memory address |
| 468 | `0x7d4267` | **PTRSUB** | `(unique, 0x10000241, 4)` | `(const, 0x0, 4), (const, 0x8831fc, 4)` | Pointer subtraction or struct field offset access |
| 469 | `0x7d4267` | **CAST** | `(unique, 0x10000371, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x7d426f` | **BRANCH** | `` | `(ram, 0x7d4295, 1)` | Unconditional jump to target address |
| 471 | `0x7d426f` | **COPY** | `(unique, 0x10000269, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x7d4275` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 473 | `0x7d4277` | **CBRANCH** | `` | `(ram, 0x7d4288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x7d4280` | **CALL** | `` | `(ram, 0x7e6870, 8), (unique, 0x10000261, 4), (stack, 0x8,...` | Direct function call |
| 475 | `0x7d4280` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7d4280` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7d4280` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x7d4288` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x7d4288` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x7d4288` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 481 | `0x7d428c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 482 | `0x7d428e` | **CBRANCH** | `` | `(ram, 0x7d429f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x7d4290` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 484 | `0x7d4290` | **COPY** | `(unique, 0x10000265, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x7d4295` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000269, 4), (unique, 0x10000265, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x7d4295` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x7d4295` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x7d4295` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x7d4295` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 490 | `0x7d4297` | **CALL** | `` | `(ram, 0x7e6870, 8), (unique, 0x10000261, 4), (register, 0...` | Direct function call |
| 491 | `0x7d4297` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7d4297` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7d4297` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x7d429f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x7d429f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x7d429f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 497 | `0x7d42a0` | **CALL** | `` | `(ram, 0x7e71a0, 8), (unique, 0x10000261, 4)` | Direct function call |
| 498 | `0x7d42a0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7d42a0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7d42a0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x7d42a5` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x10000261, 4), (const, 0x198, 4)` | Integer addition |
| 502 | `0x7d42a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 503 | `0x7d42a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x7d42ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 505 | `0x7d42b0` | **CBRANCH** | `` | `(ram, 0x7d42c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x7d42b2` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(unique, 0x10000261, 4), (const, 0xe4, 4)` | Integer addition |
| 507 | `0x7d42b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 508 | `0x7d42b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x7d42ba` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(unique, 0x10000261, 4), (const, 0x124, 4)` | Integer addition |
| 510 | `0x7d42ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 511 | `0x7d42ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x7d42c3` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x10000261, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 513 | `0x7d42c3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7d42c3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7d42c3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x7d42c9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |