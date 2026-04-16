# P-code Listing: `__sopen`

> **Function:** `__sopen` | **Entry:** `0x146e8ca` | **Total ops:** 372

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__alloc_osfhnd` | `0x146e700` | — | [method.md](../alloc_osfhnd_0x146e700/method.md) | No |
| `?` | `(const, 0x8bf28b14, 4)` | — | — | Yes |
| `?` | `(const, 0x4688180c, 4)` | — | — | Yes |
| `?` | `(const, 0xe280d08a, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |
| `__dosmaperr` | `0x146e6a1` | — | [method.md](../dosmaperr_0x146e6a1/method.md) | No |
| `__set_osfhnd` | `0x146e79d` | — | [method.md](../set_osfhnd_0x146e79d/method.md) | No |
| `__lseek` | `0x146b740` | — | [method.md](../lseek_0x146b740/method.md) | No |
| `__read` | `0x146ded0` | — | [method.md](../read_0x146ded0/method.md) | No |
| `__chsize` | `0x147039b` | — | [method.md](../chsize_0x147039b/method.md) | No |
| `__close` | `0x146ac95` | — | [method.md](../close_0x146ac95/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| char | char | — |
| undefined4 | undefined4 | — |
| long | long | — |
| uint | uint | — |
| bool | bool | — |
| ulong | ulong | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146e8d6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x4, 1)` | Signed integer less-than (<) |
| 1 | `0x146e8d6` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x146e8d9` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146e8e0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x146e8e3` | **CBRANCH** | `` | `(ram, 0x146e8ee, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x146e8e8` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x146e8ec` | **BRANCH** | `` | `(ram, 0x146e8f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x146e8f5` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x146e8f9` | **INT_ZEXT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x146e8f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x146e8fe` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x8, 4), (const, 0x8000, 4)` | Bitwise AND |
| 11 | `0x146e8fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x146e900` | **CBRANCH** | `` | `(ram, 0x146e913, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x146e90f` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 14 | `0x146e913` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0xa100, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x146e918` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x146e91a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x146e91c` | **CBRANCH** | `` | `(ram, 0x146e936, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x146e91e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x146e91f` | **CBRANCH** | `` | `(ram, 0x146e92d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x146e921` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x146e922` | **CBRANCH** | `` | `(ram, 0x146e954, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x146e924` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x146e92b` | **BRANCH** | `` | `(ram, 0x146e93d, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x146e92d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x146e934` | **BRANCH** | `` | `(ram, 0x146e93d, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x146e936` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x146e93d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x146e940` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x146e943` | **CBRANCH** | `` | `(ram, 0x146e983, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x146e945` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x146e948` | **CBRANCH** | `` | `(ram, 0x146e97a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x146e94a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x30, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x146e94d` | **CBRANCH** | `` | `(ram, 0x146e971, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x146e94f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x146e952` | **CBRANCH** | `` | `(ram, 0x146e96c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x146e96c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x146e96f` | **BRANCH** | `` | `(ram, 0x146e986, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x146e971` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x146e978` | **BRANCH** | `` | `(ram, 0x146e986, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x146e97a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x146e981` | **BRANCH** | `` | `(ram, 0x146e986, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x146e983` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x146e986` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x146e98d` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x700, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x146e994` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x146e99c` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 47 | `0x146e99c` | **CBRANCH** | `` | `(ram, 0x146e9cd, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x146e99e` | **CBRANCH** | `` | `(ram, 0x146e9c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x146e9a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x146e9a2` | **CBRANCH** | `` | `(ram, 0x146e9c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x146e9a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x146e9a6` | **CBRANCH** | `` | `(ram, 0x146e9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x146e9a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x146e9ad` | **CBRANCH** | `` | `(ram, 0x146e9f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x146e9af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x146e9b4` | **CBRANCH** | `` | `(ram, 0x146e9df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x146e9b6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x146e9bd` | **BRANCH** | `` | `(ram, 0x146ea07, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x146e9bf` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x146e9c6` | **BRANCH** | `` | `(ram, 0x146ea07, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x146e9c8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x146e9cb` | **BRANCH** | `` | `(ram, 0x146ea07, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x146e9cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x500, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x146e9d2` | **CBRANCH** | `` | `(ram, 0x146ea00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x146e9d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x146e9d9` | **CBRANCH** | `` | `(ram, 0x146e9f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x146e9db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x700, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x146e9dd` | **CBRANCH** | `` | `(ram, 0x146ea00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x146e9f7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x146e9fe` | **BRANCH** | `` | `(ram, 0x146ea07, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x146ea00` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x146ea07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x146ea0a` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x8, 4), (const, 0x100, 4)` | Bitwise AND |
| 74 | `0x146ea0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x146ea0c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x146ea11` | **CBRANCH** | `` | `(ram, 0x146ea25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x146ea1e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (stack, 0x10, 1)` | Signed integer less-than (<) |
| | | | | | |
| 78 | `0x146ea20` | **CBRANCH** | `` | `(ram, 0x146ea25, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x146ea24` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x146ea25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x146ea25` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x146ea25` | **INT_AND** | `(unique, 0x100000f0, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 83 | `0x146ea27` | **CBRANCH** | `` | `(ram, 0x146ea40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x146ea29` | **SUBPIECE** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 85 | `0x146ea29` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffef, 1), (const, 0x10000, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 86 | `0x146ea2d` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4000000, 4)` | Bitwise OR |
| | | | | | |
| 87 | `0x146ea40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x146ea40` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x146ea40` | **INT_AND** | `(unique, 0x100000f8, 4)` | `(stack, 0x8, 4), (const, 0x1000, 4)` | Bitwise AND |
| 90 | `0x146ea40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x146ea43` | **CBRANCH** | `` | `(ram, 0x146ea47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x146ea45` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 93 | `0x146ea47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x146ea47` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x146ea47` | **INT_AND** | `(unique, 0x100000fc, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 96 | `0x146ea49` | **CBRANCH** | `` | `(ram, 0x146ea53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x146ea4b` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8000000, 4)` | Bitwise OR |
| | | | | | |
| 98 | `0x146ea51` | **BRANCH** | `` | `(ram, 0x146ea5d, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x146ea53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x146ea53` | **INT_AND** | `(unique, 0x10000100, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x146ea55` | **CBRANCH** | `` | `(ram, 0x146ea5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x146ea57` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 103 | `0x146ea5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146e700, 8)` | Direct function call |
| 104 | `0x146ea5d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x146ea5d` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x146ea5d` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x146ea5d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x146ea5d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x146ea5d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x146ea5d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x146ea5d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x146ea5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x146ea5d` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x146ea5d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x146ea67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x146ea69` | **CBRANCH** | `` | `(ram, 0x146ea83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x146ea6b` | **COPY** | `(ram, 0x4276b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x146ea72` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x146ea89` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x146ea96` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8bf28b14, 4), (stack, 0x4, 4), (stack, 0xffffff...` | Indirect (virtual/computed) function call |
| 121 | `0x146ea96` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x146ea96` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x146ea96` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x146ea96` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x146ea96` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x146ea96` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x146ea96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x146ea96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x146ea96` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x146ea96` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x146ea9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x146eaa0` | **CBRANCH** | `` | `(ram, 0x146eab4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x146eaa3` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4688180c, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 134 | `0x146eaa3` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x146eaa3` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x146eaa3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x146eaa3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x146eaa3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x146eaa3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x146eaa3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x146eaa3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x146eaa3` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x146eaa3` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x146eaa9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x146eaab` | **CBRANCH** | `` | `(ram, 0x146eac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x146eaae` | **CALLIND** | `` | `(const, 0xe280d08a, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 147 | `0x146eaae` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x146eaae` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x146eaae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x146eaae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x146eaae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x146eaae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x146eaae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x146eaae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x146eaae` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x146eab4` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 157 | `0x146eab4` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x146eab4` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x146eab4` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x146eab4` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x146eab4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x146eab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x146eab4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x146eab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x146eab4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x146eab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x146eab4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x146eab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x146eab4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x146eab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x146eab4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x146eab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x146eab4` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x146eab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x146eabb` | **CALL** | `` | `(ram, 0x146e6a1, 8), (register, 0x0, 4)` | Direct function call |
| 176 | `0x146eabb` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x146eabb` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x146eabb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x146eabb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x146eabb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x146eabb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x146eabb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x146eabb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x146eabb` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x146eac1` | **BRANCH** | `` | `(ram, 0x146ea7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x146eac3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x146eac6` | **CBRANCH** | `` | `(ram, 0x146eace, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x146eac8` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 189 | `0x146eacc` | **BRANCH** | `` | `(ram, 0x146ead7, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x146eace` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x146ead1` | **CBRANCH** | `` | `(ram, 0x146ead7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x146ead3` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 193 | `0x146ead7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0xa100, 1), (stack, 0xfffffffffffffffb, 1), (uni...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x146ead9` | **CALL** | `` | `(ram, 0x146e79d, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 195 | `0x146ead9` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x146ead9` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x146ead9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x146ead9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x146ead9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x146ead9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x146ead9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x146ead9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x146ead9` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x146ead9` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x146eae5` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000200, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 206 | `0x146eae5` | **CAST** | `(unique, 0x10000200, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x146eae8` | **INT_OR** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 208 | `0x146eaec` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 209 | `0x146eaef` | **PTRSUB** | `(unique, 0x100001d8, 4)` | `(const, 0x0, 4), (const, 0x427c60, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x146eaef` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d8, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x146eaf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 212 | `0x146eaf8` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 213 | `0x146eafe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 214 | `0x146eafe` | **INT_AND** | `(unique, 0x100001d1, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x48, 1)` | Bitwise AND |
| | | | | | |
| 215 | `0x146eb02` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 216 | `0x146eb02` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 217 | `0x146eb02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 218 | `0x146eb02` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x146eb02` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x146eb02` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x146eb06` | **CBRANCH** | `` | `(ram, 0x146eb33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x146eb08` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000208, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 223 | `0x146eb08` | **CAST** | `(unique, 0x10000208, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x146eb0a` | **CBRANCH** | `` | `(ram, 0x146eb33, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x146eb0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x146eb0c` | **INT_AND** | `(unique, 0x100001c3, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 227 | `0x146eb10` | **CBRANCH** | `` | `(ram, 0x146eb33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x146eb17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146b740, 8), (register, 0x0, 4), (const, 0xffffff...` | Direct function call |
| 229 | `0x146eb17` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x146eb17` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x146eb17` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x146eb17` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x146eb17` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x146eb17` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x146eb17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x146eb17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x146eb17` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x146eb17` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100001d1, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x146eb1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x146eb25` | **CBRANCH** | `` | `(ram, 0x146eb4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x146eb27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x4276b4, 4), (const, 0x83, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 242 | `0x146eb31` | **CBRANCH** | `` | `(ram, 0x146eb8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x146eb33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 244 | `0x146eb33` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4), (ram, 0x4276b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x146eb33` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4), (ram, 0x4276b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x146eb33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100001d1, 1), (unique, 0x100001d1, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x146eb37` | **CBRANCH** | `` | `(ram, 0x146eb48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x146eb39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 249 | `0x146eb39` | **INT_AND** | `(unique, 0x100001c9, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 250 | `0x146eb3d` | **CBRANCH** | `` | `(ram, 0x146eb48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x146eb3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 252 | `0x146eb41` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 253 | `0x146eb41` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 254 | `0x146eb41` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x146eb45` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 256 | `0x146eb45` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 257 | `0x146eb45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 258 | `0x146eb45` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x146eb45` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x146eb4b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 261 | `0x146eb4b` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x146eb4b` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x146eb4b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 264 | `0x146eb4b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 265 | `0x146eb4b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 266 | `0x146eb4b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 267 | `0x146eb4b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 268 | `0x146eb4b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 269 | `0x146eb4b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 270 | `0x146eb4b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x146eb4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 272 | `0x146eb4e` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 273 | `0x146eb4e` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 274 | `0x146eb4e` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 275 | `0x146eb4e` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 276 | `0x146eb4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 277 | `0x146eb4e` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 278 | `0x146eb4e` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 279 | `0x146eb4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 280 | `0x146eb4e` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 281 | `0x146eb4e` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 282 | `0x146eb4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 283 | `0x146eb4e` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 284 | `0x146eb4e` | **COPY** | `(ram, 0x4276b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x146eb4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 286 | `0x146eb4e` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 287 | `0x146eb4e` | **COPY** | `(ram, 0x4276b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 288 | `0x146eb4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 289 | `0x146eb4e` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 290 | `0x146eb4e` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 291 | `0x146eb4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 292 | `0x146eb4e` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 293 | `0x146eb4e` | **COPY** | `(ram, 0x4276b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 294 | `0x146eb4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 295 | `0x146eb4e` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 296 | `0x146eb4e` | **COPY** | `(ram, 0x4276b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 297 | `0x146eb4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 298 | `0x146eb51` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffffa, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x146eb56` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x146eb5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146ded0, 8), (register, 0x0, 4), (unique, 0x6600,...` | Direct function call |
| 301 | `0x146eb5a` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x146eb5a` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x146eb5a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x146eb5a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x146eb5a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x146eb5a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x146eb5a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x146eb5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x146eb5a` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x146eb5a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x146eb62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x146eb64` | **CBRANCH** | `` | `(ram, 0x146eb7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x146eb66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 314 | `0x146eb6a` | **CBRANCH** | `` | `(ram, 0x146eb7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x146eb70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x147039b, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 316 | `0x146eb70` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x146eb70` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x146eb70` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x146eb70` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x146eb70` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x146eb70` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x146eb70` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x146eb70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x146eb70` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x146eb70` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x146eb75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 327 | `0x146eb7a` | **CBRANCH** | `` | `(ram, 0x146eb8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x146eb7c` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x146eb7c` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x146eb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x146eb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x146eb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x146eb7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x146eb7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x146eb7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x146eb7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x146eb7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x146eb81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146b740, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 339 | `0x146eb81` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x146eb81` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x146eb81` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x146eb81` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x146eb81` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x146eb81` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x146eb81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x146eb81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x146eb81` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x146eb81` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x146eb89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 350 | `0x146eb8c` | **CBRANCH** | `` | `(ram, 0x146eb33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x146eb8e` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x146eb8e` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x146eb8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x146eb8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x146eb8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x146eb8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x146eb8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x146eb8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x146eb8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x146eb8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 361 | `0x146eb8f` | **CALL** | `` | `(ram, 0x146ac95, 8), (register, 0x0, 4)` | Direct function call |
| 362 | `0x146eb8f` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x146eb8f` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x146eb8f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x146eb8f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x146eb8f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x146eb8f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x146eb8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x146eb8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x146eb8f` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x146eb8f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |