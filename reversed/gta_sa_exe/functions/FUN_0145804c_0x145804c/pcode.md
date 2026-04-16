# P-code Listing: `FUN_0145804c`

> **Function:** `FUN_0145804c` | **Entry:** `0x145804c` | **Total ops:** 176

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x89000003, 4)` | — | — | Yes |
| `?` | `(const, 0xec818d3e, 4)` | — | — | Yes |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_0145c14c` | `0x145c14c` | — | [method.md](../FUN_0145c14c_0x145c14c/method.md) | No |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| ushort | ushort | — |
| int | int | — |
| char * | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1458055` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1458059` | **CBRANCH** | `` | `(ram, 0x145806b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x145805b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1458063` | **CALLIND** | `` | `(const, 0x89000003, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x1458063` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1458063` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1458063` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1458063` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1458063` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1458063` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1458063` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1458063` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1458069` | **BRANCH** | `` | `(ram, 0x1458079, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x145806e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x1458070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x1458070` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x1458079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1458079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1458079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1458079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x1458079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x1458079` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1458079` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1458079` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x1458079` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x145807d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x1458081` | **CALLIND** | `` | `(const, 0xec818d3e, 4), (unique, 0x6600, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| 27 | `0x1458081` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1458081` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1458081` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1458081` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1458081` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1458081` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1458081` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1458081` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x1458091` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x1458091` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x1458095` | **CALL** | `` | `(ram, 0x1467f7c, 8), (register, 0x4, 4), (const, 0x0, 4),...` | Direct function call |
| 38 | `0x1458095` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1458095` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1458095` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1458095` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1458095` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1458095` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1458095` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1458095` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x14580a0` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Bitwise AND |
| 47 | `0x14580a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x14580a3` | **CBRANCH** | `` | `(ram, 0x1458188, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x14580a9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x14580ad` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x641, 4)` | Integer subtraction |
| | | | | | |
| 51 | `0x14580b5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe6, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 52 | `0x14580b9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 53 | `0x14580bf` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffea, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 54 | `0x14580c3` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 55 | `0x14580cd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100001ef, 4)` | Signed integer less-than (<) |
| 56 | `0x14580cd` | **CBRANCH** | `` | `(ram, 0x14580f7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x14580cd` | **CAST** | `(unique, 0x100001ef, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x14580d6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 59 | `0x14580df` | **CALL** | `(unique, 0x100001f3, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d428, 4), (register, 0x4...` | Direct function call |
| 60 | `0x14580df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14580df` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14580df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14580df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14580df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14580df` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x14580eb` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 67 | `0x14580eb` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x14580ef` | **CALL** | `` | `(ram, 0x1467f22, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 69 | `0x14580ef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14580ef` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14580ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14580ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14580ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x14580f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14580f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x14580f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14580f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x14580f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x14580fb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100001fb, 4)` | Signed integer less-than (<) |
| 80 | `0x14580fb` | **CBRANCH** | `` | `(ram, 0x1458125, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x14580fb` | **CAST** | `(unique, 0x100001fb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x1458104` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 83 | `0x145810d` | **CALL** | `(unique, 0x100001ff, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d43c, 4), (register, 0x4...` | Direct function call |
| 84 | `0x145810d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x145810d` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x145810d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x145810d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x145810d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x145810d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x1458119` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 91 | `0x1458119` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x145811d` | **CALL** | `` | `(ram, 0x1467f22, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 93 | `0x145811d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x145811d` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x145811d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x145811d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x145811d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x1458125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x1458125` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1458125` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1458125` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1458125` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x1458129` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000207, 4)` | Signed integer less-than (<) |
| 104 | `0x1458129` | **CBRANCH** | `` | `(ram, 0x1458153, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x1458129` | **CAST** | `(unique, 0x10000207, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x1458132` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 107 | `0x145813b` | **CALL** | `(unique, 0x1000020b, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d450, 4), (register, 0x4...` | Direct function call |
| 108 | `0x145813b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x145813b` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x145813b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x145813b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x145813b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x145813b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x1458147` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 115 | `0x1458147` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x145814b` | **CALL** | `` | `(ram, 0x1467f22, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 117 | `0x145814b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x145814b` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x145814b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x145814b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x145814b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x1458153` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x1458153` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x1458153` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x1458153` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x1458153` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x1458165` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 128 | `0x145816e` | **CALL** | `(unique, 0x10000213, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d464, 4), (register, 0x0...` | Direct function call |
| 129 | `0x145816e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x145816e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x145816e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x145817a` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 133 | `0x145817a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x145817e` | **CALL** | `` | `(ram, 0x1467f22, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 135 | `0x145817e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x145817e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x1458186` | **BRANCH** | `` | `(ram, 0x14581f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x145818b` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| 139 | `0x145818b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x145818e` | **CBRANCH** | `` | `(ram, 0x14581bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x14581a4` | **CALL** | `(unique, 0x100001df, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d47c, 4), (stack, 0xffff...` | Direct function call |
| 142 | `0x14581a4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x14581a4` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x14581a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x14581a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14581a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x14581a4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x14581b0` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 149 | `0x14581b0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x14581b4` | **CALL** | `` | `(ram, 0x1467f22, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 151 | `0x14581b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14581b4` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14581b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x14581b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14581b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x14581bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x14581bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x14581bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x14581bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x14581bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x14581bf` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Bitwise AND |
| 162 | `0x14581bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x14581c2` | **CBRANCH** | `` | `(ram, 0x14581f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x14581d6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 165 | `0x14581df` | **CALL** | `(unique, 0x100001e7, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d490, 4), (register, 0x8...` | Direct function call |
| 166 | `0x14581df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x14581df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14581df` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x14581eb` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x14581eb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x14581ef` | **CALL** | `` | `(ram, 0x1467f22, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 172 | `0x14581ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14581ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x14581fa` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 175 | `0x1458200` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |