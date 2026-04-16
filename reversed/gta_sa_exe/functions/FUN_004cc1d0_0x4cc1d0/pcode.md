# P-code Listing: `FUN_004cc1d0`

> **Function:** `FUN_004cc1d0` | **Entry:** `0x4cc1d0` | **Total ops:** 415

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cbde0` | `0x4cbde0` | — | [method.md](../FUN_004cbde0_0x4cbde0/method.md) | No |
| `FUN_004cbe20` | `0x4cbe20` | — | [method.md](../FUN_004cbe20_0x4cbe20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc1d9` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0xff00, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x4cc1e8` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x4cc1ef` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x8, 4), (const, 0xf00, 4)` | Bitwise AND |
| 3 | `0x4cc1ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4cc1f5` | **CBRANCH** | `` | `(ram, 0x4cc254, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4cc1f7` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x8, 4), (const, 0x2000, 4)` | Bitwise AND |
| 6 | `0x4cc1f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4cc1fd` | **CBRANCH** | `` | `(ram, 0x4cc238, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4cc201` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x29, 4)` | Direct function call |
| 9 | `0x4cc201` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4cc201` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4cc201` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4cc201` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x4cc209` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4cc20b` | **CBRANCH** | `` | `(ram, 0x4cc226, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4cc212` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 16 | `0x4cc214` | **CBRANCH** | `` | `(ram, 0x4cc21e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4cc216` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x500, 4)` | Bitwise OR |
| | | | | | |
| 18 | `0x4cc21c` | **BRANCH** | `` | `(ram, 0x4cc22c, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x4cc21e` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x600, 4)` | Bitwise OR |
| | | | | | |
| 20 | `0x4cc224` | **BRANCH** | `` | `(ram, 0x4cc22c, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x4cc226` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0xdf00, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x4cc22c` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x18, 4), (const, 0x2000, 4)` | Bitwise AND |
| 23 | `0x4cc22c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x4cc22c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x4cc232` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4cc238` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4cc238` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4cc238` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4cc238` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4cc238` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x4cc23a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x15, 4)` | Direct function call |
| 32 | `0x4cc23a` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4cc23a` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4cc23a` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4cc23a` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x4cc242` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x4cc244` | **CBRANCH** | `` | `(ram, 0x4cc320, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4cc24a` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x500, 4)` | Bitwise OR |
| | | | | | |
| 39 | `0x4cc250` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4cc253` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x4cc253` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 42 | `0x4cc253` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 43 | `0x4cc253` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 44 | `0x4cc253` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x4cc254` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x8, 4), (const, 0x4000, 4)` | Bitwise AND |
| 46 | `0x4cc254` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x4cc25a` | **CBRANCH** | `` | `(ram, 0x4cc268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4cc25c` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0xbf00, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x4cc262` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2000, 4)` | Bitwise OR |
| | | | | | |
| 50 | `0x4cc268` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x18, 4), (const, 0x2000, 4)` | Bitwise AND |
| 51 | `0x4cc268` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x4cc268` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x4cc26e` | **CBRANCH** | `` | `(ram, 0x4cc2fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x4cc276` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x29, 4)` | Direct function call |
| 55 | `0x4cc276` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4cc276` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4cc276` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4cc276` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4cc27e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x4cc280` | **CBRANCH** | `` | `(ram, 0x4cc2a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4cc284` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x4cc289` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x500, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x4cc28e` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4cc299` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 65 | `0x4cc29b` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4cc2a6` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x4cc2ae` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x4cc2b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x4cc2ba` | **CBRANCH** | `` | `(ram, 0x4cc2dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4cc2bf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x10, 4), (ram, 0xc9bef4, 4)` | Signed integer less-than (<) |
| 71 | `0x4cc2bf` | **CBRANCH** | `` | `(ram, 0x4cc351, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4cc2bf` | **COPY** | `(unique, 0x1000015c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x4cc2c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x16, 4)` | Direct function call |
| 74 | `0x4cc2c7` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4cc2c7` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4cc2c7` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4cc2c7` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x4cc2cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x4cc2d1` | **CBRANCH** | `` | `(ram, 0x4cc351, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4cc2d1` | **COPY** | `(unique, 0x10000160, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4cc2d3` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x600, 4)` | Bitwise OR |
| | | | | | |
| 82 | `0x4cc2d9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x4cc2dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x4cc2dc` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 85 | `0x4cc2dc` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 86 | `0x4cc2dc` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 87 | `0x4cc2dc` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4cc2e0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x10, 4), (ram, 0xc9bef4, 4)` | Signed integer less-than (<) |
| 89 | `0x4cc2e0` | **CBRANCH** | `` | `(ram, 0x4cc31a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4cc2e0` | **COPY** | `(unique, 0x10000154, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x4cc2e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x15, 4)` | Direct function call |
| 92 | `0x4cc2e4` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4cc2e4` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4cc2e4` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4cc2e4` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x4cc2ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x4cc2ee` | **CBRANCH** | `` | `(ram, 0x4cc31a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4cc2ee` | **COPY** | `(unique, 0x10000158, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x4cc2f0` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x500, 4)` | Bitwise OR |
| | | | | | |
| 100 | `0x4cc2f6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4cc2f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 102 | `0x4cc2f9` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 103 | `0x4cc2f9` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 104 | `0x4cc2f9` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 105 | `0x4cc2f9` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x4cc2fc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 107 | `0x4cc301` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x500, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x4cc306` | **CBRANCH** | `` | `(ram, 0x4cc338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x4cc30a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x15, 4)` | Direct function call |
| 110 | `0x4cc30a` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4cc30a` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4cc30a` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4cc30a` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x4cc312` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x4cc314` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4cc31a` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffaff, 4)` | Bitwise AND |
| 117 | `0x4cc31a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000154, 4), (unique, 0x10000158, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x4cc31a` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4cc31a` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x4cc31a` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x4cc31a` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x4cc320` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x4cc320` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4cc320` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x4cc320` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x4cc320` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x4cc322` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x1a, 4)` | Direct function call |
| 128 | `0x4cc322` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4cc322` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4cc322` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4cc322` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x4cc32a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x4cc32c` | **CBRANCH** | `` | `(ram, 0x4cc380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x4cc32e` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x300, 4)` | Bitwise OR |
| | | | | | |
| 135 | `0x4cc334` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4cc337` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 137 | `0x4cc337` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 138 | `0x4cc337` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 139 | `0x4cc337` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 140 | `0x4cc337` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x4cc338` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x4cc33d` | **CBRANCH** | `` | `(ram, 0x4cc361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x4cc341` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x16, 4)` | Direct function call |
| 144 | `0x4cc341` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4cc341` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4cc341` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4cc341` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x4cc349` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x4cc34b` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4cc351` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffbff, 4)` | Bitwise AND |
| 151 | `0x4cc351` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000160, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4cc351` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4cc351` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4cc351` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4cc351` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x4cc357` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 157 | `0x4cc35d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x4cc360` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 159 | `0x4cc360` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 160 | `0x4cc360` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 161 | `0x4cc360` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 162 | `0x4cc360` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x4cc361` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x4cc366` | **CBRANCH** | `` | `(ram, 0x4cc38a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x4cc36a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x1a, 4)` | Direct function call |
| 166 | `0x4cc36a` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4cc36a` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4cc36a` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4cc36a` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x4cc372` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x4cc374` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4cc37a` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffdff, 4)` | Bitwise AND |
| | | | | | |
| 173 | `0x4cc380` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x100, 4)` | Bitwise OR |
| 174 | `0x4cc380` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4cc380` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4cc380` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4cc380` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4cc380` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x4cc386` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x4cc389` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 181 | `0x4cc389` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 182 | `0x4cc389` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 183 | `0x4cc389` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 184 | `0x4cc389` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x4cc38a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x4cc38f` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x4cc397` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x32, 4)` | Direct function call |
| 188 | `0x4cc397` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4cc397` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4cc397` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4cc397` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x4cc39f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x4cc3a1` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x4cc3a9` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffbff, 4)` | Bitwise AND |
| | | | | | |
| 195 | `0x4cc3af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (const, 0x16, 4)` | Direct function call |
| 196 | `0x4cc3af` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4cc3af` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4cc3af` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4cc3af` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x4cc3b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x4cc3b9` | **CBRANCH** | `` | `(ram, 0x4cc4a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x4cc3bf` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x16, 4)` | Bitwise OR |
| | | | | | |
| 203 | `0x4cc3c2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x4cc3c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 205 | `0x4cc3c5` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 206 | `0x4cc3c5` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 207 | `0x4cc3c5` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 208 | `0x4cc3c5` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x4cc3c8` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xf00, 4)` | Bitwise AND |
| 210 | `0x4cc3c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x4cc3ce` | **CBRANCH** | `` | `(ram, 0x4cc3f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x4cc3d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9befc, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x4cc3d7` | **CBRANCH** | `` | `(ram, 0x4cc4a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x4cc3df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbe20, 8), (const, 0x16, 4)` | Direct function call |
| 215 | `0x4cc3df` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4cc3df` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4cc3df` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4cc3df` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x4cc3e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x4cc3e9` | **CBRANCH** | `` | `(ram, 0x4cc4a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x4cc3ef` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x600, 4)` | Bitwise OR |
| | | | | | |
| 222 | `0x4cc3f5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x4cc3f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 224 | `0x4cc3f8` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 225 | `0x4cc3f8` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 226 | `0x4cc3f8` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 227 | `0x4cc3f8` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x4cc3fb` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 229 | `0x4cc3fe` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 230 | `0x4cc401` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 231 | `0x4cc401` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000141, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 232 | `0x4cc401` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 233 | `0x4cc401` | **PTRSUB** | `(unique, 0x10000141, 4)` | `(const, 0x0, 4), (const, 0x85c674, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x4cc409` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9befc, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x4cc410` | **CBRANCH** | `` | `(ram, 0x4cc4aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x4cc416` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x4cc419` | **CBRANCH** | `` | `(ram, 0x4cc44c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x4cc41b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x500, 4)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x4cc421` | **CBRANCH** | `` | `(ram, 0x4cc431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x4cc423` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0xfb00, 4)` | Bitwise AND |
| | | | | | |
| 241 | `0x4cc429` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x300, 4)` | Bitwise OR |
| | | | | | |
| 242 | `0x4cc42f` | **BRANCH** | `` | `(ram, 0x4cc44c, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x4cc431` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x4cc437` | **CBRANCH** | `` | `(ram, 0x4cc447, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x4cc439` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0xfb00, 4)` | Bitwise AND |
| | | | | | |
| 246 | `0x4cc43f` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 247 | `0x4cc445` | **BRANCH** | `` | `(ram, 0x4cc44c, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x4cc447` | **COPY** | `(register, 0x18, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x4cc44c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x4cc44e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 251 | `0x4cc453` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x4cc458` | **CBRANCH** | `` | `(ram, 0x4cc474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x4cc45c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbe20, 8), (const, 0x1a, 4)` | Direct function call |
| 254 | `0x4cc45c` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4cc45c` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4cc45c` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4cc45c` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x4cc464` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x4cc466` | **CBRANCH** | `` | `(ram, 0x4cc474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x4cc468` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffdff, 4)` | Bitwise AND |
| | | | | | |
| 261 | `0x4cc46e` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 262 | `0x4cc474` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4cc474` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4cc474` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4cc474` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x4cc474` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x4cc476` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 268 | `0x4cc47c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 269 | `0x4cc482` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x4cc48a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbe20, 8), (const, 0x19, 4)` | Direct function call |
| 271 | `0x4cc48a` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4cc48a` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4cc48a` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4cc48a` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x4cc492` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 276 | `0x4cc494` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x4cc49a` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| | | | | | |
| 278 | `0x4cc4a0` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x200, 4)` | Bitwise OR |
| 279 | `0x4cc4a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x4cc4a0` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x4cc4a0` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x4cc4a0` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x4cc4a0` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x4cc4a6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x4cc4a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 286 | `0x4cc4a9` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 287 | `0x4cc4a9` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 288 | `0x4cc4a9` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 289 | `0x4cc4a9` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x4cc4aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 291 | `0x4cc4ad` | **CBRANCH** | `` | `(ram, 0x4cc4ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x4cc4af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 293 | `0x4cc4b5` | **CBRANCH** | `` | `(ram, 0x4cc4c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x4cc4b7` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0xfd00, 4)` | Bitwise AND |
| | | | | | |
| 295 | `0x4cc4bd` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x500, 4)` | Bitwise OR |
| | | | | | |
| 296 | `0x4cc4c3` | **BRANCH** | `` | `(ram, 0x4cc4ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 297 | `0x4cc4c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x4cc4cb` | **CBRANCH** | `` | `(ram, 0x4cc4d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x4cc4cd` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x500, 4)` | Bitwise OR |
| | | | | | |
| 300 | `0x4cc4d3` | **BRANCH** | `` | `(ram, 0x4cc4ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 301 | `0x4cc4d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 302 | `0x4cc4db` | **CBRANCH** | `` | `(ram, 0x4cc4e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x4cc4dd` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x600, 4)` | Bitwise OR |
| | | | | | |
| 304 | `0x4cc4e3` | **BRANCH** | `` | `(ram, 0x4cc4ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 305 | `0x4cc4e5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x4cc4ea` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x4cc4ec` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 308 | `0x4cc4f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x500, 4)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x4cc4f8` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x4cc4fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbe20, 8), (const, 0x15, 4)` | Direct function call |
| 311 | `0x4cc4fc` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4cc4fc` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4cc4fc` | **INDIRECT** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4cc4fc` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x4cc504` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x4cc506` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x4cc508` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| | | | | | |
| 318 | `0x4cc50e` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x600, 4)` | Bitwise OR |
| | | | | | |
| 319 | `0x4cc514` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x4cc517` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 321 | `0x4cc517` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 322 | `0x4cc517` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 323 | `0x4cc517` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 324 | `0x4cc517` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x4cc518` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x8, 4), (const, 0xf00, 4)` | Bitwise AND |
| 326 | `0x4cc518` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 327 | `0x4cc51e` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x4cc525` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc9c048, 4), (const, 0x4, 4)` | Integer multiplication |
| 329 | `0x4cc525` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (unique, 0x1000014d, 4)` | Integer addition |
| 330 | `0x4cc525` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 331 | `0x4cc525` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 332 | `0x4cc525` | **PTRSUB** | `(unique, 0x10000145, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x4cc525` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x6d00, 4), (const, 0x2, 4)` | Integer addition |
| 334 | `0x4cc525` | **CAST** | `(unique, 0x10000168, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| 335 | `0x4cc525` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x4cc52d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x4cc530` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 338 | `0x4cc530` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 339 | `0x4cc530` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 340 | `0x4cc530` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 341 | `0x4cc530` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x4cc531` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x8, 4), (const, 0xf00, 4)` | Bitwise AND |
| 343 | `0x4cc531` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 344 | `0x4cc537` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x4cc53e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9befc, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 346 | `0x4cc541` | **CBRANCH** | `` | `(ram, 0x4cc54c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x4cc548` | **COPY** | `(register, 0x0, 4)` | `(const, 0x700, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x4cc54b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 349 | `0x4cc54b` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 350 | `0x4cc54b` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 351 | `0x4cc54b` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 352 | `0x4cc54b` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x4cc54c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9befc, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 354 | `0x4cc54f` | **CBRANCH** | `` | `(ram, 0x4cc556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x4cc551` | **COPY** | `(register, 0x18, 4)` | `(const, 0x900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x4cc556` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 357 | `0x4cc556` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x4cc556` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x4cc556` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x4cc556` | **MULTIEQUAL** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1), (ram, 0xc9bf3c, 1...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x4cc556` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x4cc556` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 363 | `0x4cc556` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 364 | `0x4cc556` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 365 | `0x4cc556` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 366 | `0x4cc556` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 367 | `0x4cc556` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 368 | `0x4cc556` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 369 | `0x4cc556` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x4cc559` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 371 | `0x4cc559` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 372 | `0x4cc559` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 373 | `0x4cc559` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 374 | `0x4cc559` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 375 | `0x4cc559` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 376 | `0x4cc559` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 377 | `0x4cc559` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 378 | `0x4cc559` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 379 | `0x4cc559` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 380 | `0x4cc559` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 381 | `0x4cc559` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 382 | `0x4cc559` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 383 | `0x4cc559` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 384 | `0x4cc559` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 385 | `0x4cc559` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 386 | `0x4cc559` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 387 | `0x4cc559` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 388 | `0x4cc559` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 389 | `0x4cc559` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 390 | `0x4cc559` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 391 | `0x4cc559` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 392 | `0x4cc559` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 393 | `0x4cc559` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 394 | `0x4cc559` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 395 | `0x4cc559` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 396 | `0x4cc559` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 397 | `0x4cc559` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 398 | `0x4cc559` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 399 | `0x4cc559` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 400 | `0x4cc559` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 401 | `0x4cc559` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 402 | `0x4cc559` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 403 | `0x4cc559` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 404 | `0x4cc559` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 405 | `0x4cc559` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 406 | `0x4cc559` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 407 | `0x4cc559` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 408 | `0x4cc559` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 409 | `0x4cc559` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 410 | `0x4cc559` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 411 | `0x4cc559` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 412 | `0x4cc559` | **COPY** | `(ram, 0xc9bf3c, 1)` | `(ram, 0xc9bf3c, 1)` | Direct copy/assignment of a value |
| 413 | `0x4cc559` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 414 | `0x4cc559` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |