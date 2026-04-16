# P-code Listing: `FUN_0040eb70`

> **Function:** `FUN_0040eb70` | **Entry:** `0x40eb70` | **Total ops:** 476

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00572300` | `0x572300` | — | [method.md](../FUN_00572300_0x572300/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_004090a0` | `0x4090a0` | — | [method.md](../FUN_004090a0_0x4090a0/method.md) | No |
| `FUN_00409430` | `0x409430` | — | [method.md](../FUN_00409430_0x409430/method.md) | No |
| `thunk_FUN_00405175` | `0x405170` | — | [method.md](../thunk_FUN_00405175_0x405170/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_0040d3f0` | `0x40d3f0` | — | [method.md](../FUN_0040d3f0_0x40d3f0/method.md) | No |
| `FUN_005858d0` | `0x5858d0` | — | [method.md](../FUN_005858d0_0x5858d0/method.md) | No |
| `thunk_FUN_01565690` | `0x44de00` | — | [method.md](../thunk_FUN_01565690_0x44de00/method.md) | No |
| `FUN_00572400` | `0x572400` | — | [method.md](../FUN_00572400_0x572400/method.md) | No |
| `FUN_00610420` | `0x610420` | — | [method.md](../FUN_00610420_0x610420/method.md) | No |
| `FUN_00421900` | `0x421900` | — | [method.md](../FUN_00421900_0x421900/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0156c100` | `0x40a150` | — | [method.md](../thunk_FUN_0156c100_0x40a150/method.md) | No |
| `FUN_004084f0` | `0x4084f0` | — | [method.md](../FUN_004084f0_0x4084f0/method.md) | No |
| `FUN_006160a0` | `0x6160a0` | — | [method.md](../FUN_006160a0_0x6160a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40eb7b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x572300, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x40eb7b` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x40eb7b` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x40eb7b` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x40eb7b` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x40eb7b` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x40eb7b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x40eb7b` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x40eb7b` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x40eb7b` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x40eb8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd98, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x40eb8e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x40eb96` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x40eb9e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x40eba6` | **COPY** | `(ram, 0x9654bd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x40ebad` | **CBRANCH** | `` | `(ram, 0x40ebd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x40ebaf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x40ebb6` | **CALL** | `(unique, 0x1000017a, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 18 | `0x40ebb6` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x40ebb6` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x40ebb6` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x40ebb6` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x40ebb6` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x40ebb6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x40ebb6` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x40ebb6` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x40ebb6` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x40ebb6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x40ebb6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x40ebb6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x40ebb6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x40ebbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x40ebc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x40ebc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x40ebc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x40ebc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x40ebd2` | **MULTIEQUAL** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (ram, 0x8a5a88, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x40ebd2` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x40ebd2` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x40ebd2` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x40ebd2` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x40ebd2` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x40ebd2` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x40ebd2` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x40ebd2` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x40ebd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x40ebd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x40ebd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x40ebd8` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(ram, 0x8e4c54, 4), (const, 0x2, 4)` | Integer addition |
| 49 | `0x40ebd8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x40ebd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x40ebdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x40ebe0` | **CBRANCH** | `` | `(ram, 0x40ebe6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x40ebe2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x40ebe4` | **BRANCH** | `` | `(ram, 0x40ebf4, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x40ebe6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x40ebf1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 57 | `0x40ebf1` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 58 | `0x40ebf4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (ram, 0x8e4c58, 4)` | Integer inequality comparison (!=) |
| 59 | `0x40ebf4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x40ebfa` | **CBRANCH** | `` | `(ram, 0x40ec4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x40ec00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000176, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x40ec00` | **MULTIEQUAL** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (ram, 0x8a5a88, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x40ec00` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x40ec00` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x40ec00` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x40ec00` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x40ec00` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x40ec00` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x40ec00` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x40ec00` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x40ec00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x40ec00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x40ec00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x40ec02` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0xff71b340, 4)` | Integer addition |
| | | | | | |
| 75 | `0x40ec0f` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| 76 | `0x40ec0f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x40ec0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x40ec13` | **INT_SDIV** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 79 | `0x40ec1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x40ec21` | **CBRANCH** | `` | `(ram, 0x40ec27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x40ec23` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x40ec25` | **BRANCH** | `` | `(ram, 0x40ec36, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x40ec2d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 84 | `0x40ec33` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 85 | `0x40ec33` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x9654b4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 86 | `0x40ec36` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer addition |
| 87 | `0x40ec36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x40ec36` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x3e, 1)` | Bitwise AND |
| 89 | `0x40ec36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x40ec36` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x40ec36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x40ec3a` | **CBRANCH** | `` | `(ram, 0x40ec45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x40ec3d` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x10000140, 4)` | Direct function call |
| 94 | `0x40ec3d` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x40ec3d` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x40ec3d` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x40ec3d` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x40ec3d` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x40ec3d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x40ec3d` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x40ec3d` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x40ec3d` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x40ec3d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x40ec3d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x40ec3d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x40ec45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (ram, 0x8e4c58, 4)` | Integer inequality comparison (!=) |
| 107 | `0x40ec45` | **MULTIEQUAL** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (ram, 0x8a5a88, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x40ec45` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x40ec45` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x40ec45` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x40ec45` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x40ec45` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x40ec45` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x40ec45` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x40ec45` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x40ec45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x40ec45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x40ec45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x40ec4d` | **CBRANCH** | `` | `(ram, 0x40ec00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 120 | `0x40ec4d` | **COPY** | `(unique, 0x10000176, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x40ec4f` | **COPY** | `(ram, 0xb76850, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 122 | `0x40ec4f` | **MULTIEQUAL** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (ram, 0x8a5a88, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x40ec4f` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x40ec4f` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x40ec4f` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x40ec4f` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x40ec4f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x40ec4f` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x40ec4f` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x40ec4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x40ec4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x40ec4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x40ec56` | **CALL** | `` | `(ram, 0x4090a0, 8)` | Direct function call |
| 134 | `0x40ec56` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x40ec56` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x40ec56` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x40ec56` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x40ec56` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x40ec56` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x40ec56` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x40ec56` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x40ec56` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x40ec56` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x40ec56` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x40ec56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x40ec5c` | **CALL** | `` | `(ram, 0x409430, 8), (stack, 0x4, 4)` | Direct function call |
| 147 | `0x40ec5c` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x40ec5c` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x40ec5c` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x40ec5c` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x40ec5c` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x40ec5c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x40ec5c` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x40ec5c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x40ec5c` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x40ec5c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x40ec5c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x40ec5c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x40ec6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x40ec71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x40ec71` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x40ec74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x40ec74` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x40ec7d` | **CALL** | `` | `(ram, 0x405170, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 165 | `0x40ec7d` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x40ec7d` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x40ec7d` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x40ec7d` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x40ec7d` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x40ec7d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x40ec7d` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x40ec7d` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x40ec7d` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x40ec7d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x40ec7d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x40ec7d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x40ec84` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 178 | `0x40ec84` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x40ec84` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x40ec84` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x40ec84` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x40ec84` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x40ec84` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x40ec84` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x40ec84` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x40ec84` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x40ec84` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x40ec84` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x40ec84` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x40ec8c` | **CALL** | `` | `(ram, 0x40d3f0, 8), (stack, 0x4, 4), (const, 0x20, 4)` | Direct function call |
| 191 | `0x40ec8c` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x40ec8c` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x40ec8c` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x40ec8c` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x40ec8c` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x40ec8c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x40ec8c` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x40ec8c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x40ec8c` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x40ec8c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x40ec8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x40ec8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x40ec92` | **CALL** | `` | `(ram, 0x5858d0, 8), (stack, 0x4, 4)` | Direct function call |
| 204 | `0x40ec92` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x40ec92` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x40ec92` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x40ec92` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x40ec92` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x40ec92` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x40ec92` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x40ec92` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x40ec92` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x40ec92` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x40ec92` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x40ec92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x40ec9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 217 | `0x40eca2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x40eca2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x40eca5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x40eca5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x40ecb3` | **CALL** | `` | `(ram, 0x44de00, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 222 | `0x40ecb3` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x40ecb3` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x40ecb3` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x40ecb3` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x40ecb3` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x40ecb3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x40ecb3` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x40ecb3` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x40ecb3` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x40ecb3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x40ecb3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x40ecb3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x40ecbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x40ecbf` | **CBRANCH** | `` | `(ram, 0x40ed2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x40ecc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5a88, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 237 | `0x40ecc8` | **CBRANCH** | `` | `(ram, 0x40ed21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x40eccd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x572400, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 239 | `0x40eccd` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x40eccd` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x40eccd` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x40eccd` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x40eccd` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x40eccd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x40eccd` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x40eccd` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x40eccd` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x40eccd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x40eccd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x40eccd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x40ecd2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 252 | `0x40ecdb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x572400, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 253 | `0x40ecdb` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x40ecdb` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x40ecdb` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x40ecdb` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x40ecdb` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x40ecdb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x40ecdb` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x40ecdb` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x40ecdb` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x40ecdb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x40ecdb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x40ecdb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x40ece3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x40ece5` | **CBRANCH** | `` | `(ram, 0x40ed21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x40ece7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x40ecf0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x40ecf0` | **MULTIEQUAL** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (ram, 0x8a5a88, 1)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x40ecf0` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x40ecf0` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x40ecf0` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x40ecf0` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x40ecf0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x40ecf0` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x40ecf0` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x40ecf0` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x40ecf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x40ecf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x40ecf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 281 | `0x40ecf5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 282 | `0x40ecf7` | **CBRANCH** | `` | `(ram, 0x40ed1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x40ecfc` | **CALL** | `` | `(ram, 0x572400, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 284 | `0x40ecfc` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x40ecfc` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x40ecfc` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x40ecfc` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x40ecfc` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x40ecfc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x40ecfc` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x40ecfc` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x40ecfc` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x40ecfc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x40ecfc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x40ecfc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x40ed01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x610420, 8)` | Direct function call |
| 297 | `0x40ed01` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x40ed01` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x40ed01` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x40ed01` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x40ed01` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x40ed01` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x40ed01` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x40ed01` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x40ed01` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x40ed01` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x40ed01` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x40ed01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x40ed07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x421900, 8), (register, 0x0, 4)` | Direct function call |
| 310 | `0x40ed07` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x40ed07` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x40ed07` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x40ed07` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x40ed07` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x40ed07` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x40ed07` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x40ed07` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x40ed07` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x40ed07` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x40ed07` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x40ed07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x40ed0f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 323 | `0x40ed11` | **CBRANCH** | `` | `(ram, 0x40ed1e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x40ed16` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x8, 4)` | Direct function call |
| 325 | `0x40ed16` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x40ed16` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x40ed16` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x40ed16` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x40ed16` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x40ed16` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x40ed16` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x40ed16` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x40ed16` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x40ed16` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x40ed16` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x40ed16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x40ed1e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 338 | `0x40ed1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 339 | `0x40ed1e` | **MULTIEQUAL** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (ram, 0x8a5a88, 1), (ram, 0x8a5a88, 1)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x40ed1e` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x40ed1e` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x40ed1e` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x40ed1e` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x40ed1e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x40ed1e` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x40ed1e` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x40ed1e` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x40ed1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x40ed1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x40ed1e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x40ed1f` | **CBRANCH** | `` | `(ram, 0x40ecf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x40ed21` | **MULTIEQUAL** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (ram, 0x8a5a88, 1), (ram, 0x8a5a88, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x40ed21` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x40ed21` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x40ed21` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x40ed21` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x40ed21` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x40ed21` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x40ed21` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x40ed21` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x40ed21` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x40ed21` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x40ed21` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 364 | `0x40ed26` | **CALL** | `` | `(ram, 0x40a150, 8), (register, 0x0, 4)` | Direct function call |
| 365 | `0x40ed26` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x40ed26` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x40ed26` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x40ed26` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x40ed26` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x40ed26` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x40ed26` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x40ed26` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x40ed26` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x40ed26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x40ed26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x40ed26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x40ed2e` | **MULTIEQUAL** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (ram, 0x8a5a88, 1)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x40ed2e` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x40ed2e` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x40ed2e` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x40ed2e` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x40ed2e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x40ed2e` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x40ed2e` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x40ed2e` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x40ed2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x40ed2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x40ed2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 389 | `0x40ed30` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 390 | `0x40ed30` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x40ed30` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x40ed30` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x40ed30` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x40ed30` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x40ed30` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x40ed30` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x40ed30` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x40ed30` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x40ed30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x40ed30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x40ed30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x40ed36` | **CALL** | `` | `(ram, 0x4084f0, 8), (stack, 0x4, 4)` | Direct function call |
| 403 | `0x40ed36` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x40ed36` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x40ed36` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x40ed36` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x40ed36` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x40ed36` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x40ed36` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x40ed36` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x40ed36` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x40ed36` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x40ed36` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x40ed36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x40ed3e` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 416 | `0x40ed43` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 417 | `0x40ed43` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xdf, 1)` | Bitwise AND |
| 418 | `0x40ed43` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 419 | `0x40ed43` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x40ed43` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x40ed43` | **MULTIEQUAL** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (ram, 0x8a5a88, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x40ed43` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x40ed43` | **MULTIEQUAL** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (ram, 0x8e4c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x40ed43` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x40ed43` | **MULTIEQUAL** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (ram, 0x8e4c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x40ed43` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x40ed43` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x40ed43` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x40ed43` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x40ed43` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x40ed43` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x40ed43` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x40ed43` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x40ed43` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x40ed43` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 436 | `0x40ed46` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x40ed4e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000018a, 4), (const, 0x9654b6, 4)` | Signed integer less-than (<) |
| 438 | `0x40ed4e` | **CBRANCH** | `` | `(ram, 0x40ed43, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 439 | `0x40ed4e` | **CAST** | `(unique, 0x1000018a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x40ed55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd98, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 441 | `0x40ed57` | **COPY** | `(ram, 0x9654bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x40ed5e` | **CBRANCH** | `` | `(ram, 0x40ed6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x40ed66` | **CALL** | `` | `(ram, 0x6160a0, 8)` | Direct function call |
| 444 | `0x40ed66` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 445 | `0x40ed66` | **INDIRECT** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x40ed66` | **COPY** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1)` | Direct copy/assignment of a value |
| 447 | `0x40ed66` | **INDIRECT** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x40ed66` | **COPY** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4)` | Direct copy/assignment of a value |
| 449 | `0x40ed66` | **INDIRECT** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x40ed66` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 451 | `0x40ed66` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x40ed66` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 453 | `0x40ed66` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x40ed66` | **COPY** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1)` | Direct copy/assignment of a value |
| 455 | `0x40ed66` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x40ed66` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 457 | `0x40ed66` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x40ed66` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |
| 459 | `0x40ed66` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x40ed66` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 461 | `0x40ed66` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x40ed66` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 463 | `0x40ed66` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x40ed66` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x40ed66` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 466 | `0x40ed71` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 467 | `0x40ed71` | **COPY** | `(ram, 0x8a5a88, 1)` | `(ram, 0x8a5a88, 1)` | Direct copy/assignment of a value |
| 468 | `0x40ed71` | **COPY** | `(ram, 0x8e4c54, 4)` | `(ram, 0x8e4c54, 4)` | Direct copy/assignment of a value |
| 469 | `0x40ed71` | **COPY** | `(ram, 0x8e4c58, 4)` | `(ram, 0x8e4c58, 4)` | Direct copy/assignment of a value |
| 470 | `0x40ed71` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| 471 | `0x40ed71` | **COPY** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1)` | Direct copy/assignment of a value |
| 472 | `0x40ed71` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 473 | `0x40ed71` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |
| 474 | `0x40ed71` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 475 | `0x40ed71` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |