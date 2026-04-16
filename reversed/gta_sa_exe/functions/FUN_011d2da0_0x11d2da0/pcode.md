# P-code Listing: `FUN_011d2da0`

> **Function:** `FUN_011d2da0` | **Entry:** `0x11d2da0` | **Total ops:** 199

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `?` | `(ram, 0x155794e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557952, 4)` | — | — | Yes |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| size_t * | size_t | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d2dac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x11d2dac` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x11d2dac` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x11d2dac` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x11d2dac` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x11d2dac` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x11d2dac` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11d2dac` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11d2dac` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x11d2db9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x11d2dc0` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 11 | `0x11d2dc0` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11d2dc0` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11d2dc0` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11d2dc0` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11d2dc0` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11d2dc0` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11d2dc0` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11d2dc0` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11d2dc0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x11d2dcf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (ram, 0x150bac8, 4)` | Direct function call |
| 21 | `0x11d2dcf` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11d2dcf` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11d2dcf` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11d2dcf` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x11d2dcf` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x11d2dcf` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11d2dcf` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x11d2dcf` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11d2dcf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x11d2dde` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x11d2de5` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (ram, 0x150bac8...` | Direct function call |
| 32 | `0x11d2de5` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x11d2de5` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x11d2de5` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11d2de5` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x11d2de5` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x11d2de5` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11d2de5` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x11d2de5` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11d2de5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x11d2df2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x11d2df9` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 43 | `0x11d2df9` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x11d2df9` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x11d2df9` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x11d2df9` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x11d2df9` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x11d2df9` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x11d2df9` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x11d2df9` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x11d2df9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x11d2df9` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(const, 0x0, 4), (const, 0x154a29c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x11d2e07` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x11d2e0e` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (ram, 0x150bacc...` | Direct function call |
| 55 | `0x11d2e0e` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11d2e0e` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x11d2e0e` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x11d2e0e` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x11d2e0e` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x11d2e0e` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x11d2e0e` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x11d2e0e` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x11d2e0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x11d2e1b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x11d2e22` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 66 | `0x11d2e22` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x11d2e22` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x11d2e22` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x11d2e22` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x11d2e22` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11d2e22` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x11d2e22` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x11d2e22` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x11d2e22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11d2e22` | **PTRSUB** | `(unique, 0x1000015e, 4)` | `(const, 0x0, 4), (const, 0x154a2a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x11d2e30` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x11d2e37` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (ram, 0x150bad0...` | Direct function call |
| 78 | `0x11d2e37` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x11d2e37` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x11d2e37` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x11d2e37` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x11d2e37` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x11d2e37` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x11d2e37` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x11d2e37` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x11d2e37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x11d2e3f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x11d2e4a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x11d2e58` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (ram, 0x150bac4, 4), (unique, 0x6800...` | Indirect (virtual/computed) function call |
| 90 | `0x11d2e58` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x11d2e58` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x11d2e58` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x11d2e58` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x11d2e58` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x11d2e58` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x11d2e58` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x11d2e58` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x11d2e58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x11d2e5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x11d2e60` | **CBRANCH** | `` | `(ram, 0x11d2f00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x11d2e7a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffffff4, 4), (ram...` | Indirect (virtual/computed) function call |
| 102 | `0x11d2e7a` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x11d2e7a` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x11d2e7a` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x11d2e7a` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x11d2e7a` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x11d2e7a` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x11d2e7a` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x11d2e7a` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x11d2e7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x11d2e80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x11d2e82` | **CBRANCH** | `` | `(ram, 0x11d2eed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x11d2e87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 114 | `0x11d2e87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x11d2e8a` | **CBRANCH** | `` | `(ram, 0x11d2ee4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x11d2e8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x11d2e91` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 118 | `0x11d2e95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x4, 4)` | Direct function call |
| 119 | `0x11d2e95` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x11d2e95` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x11d2e95` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x11d2e95` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x11d2e95` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x11d2e95` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x11d2e95` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x11d2e95` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x11d2e95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x11d2ea0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x11d2ea4` | **CBRANCH** | `` | `(ram, 0x11d2ee2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x11d2ea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x11d2eb2` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 132 | `0x11d2eb2` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x11d2eb2` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x11d2eb2` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x11d2eb2` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x11d2eb2` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x11d2eb2` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x11d2eb2` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x11d2eb2` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x11d2eb2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x11d2eb2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x11d2ed1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xfffffffffffffff4, 4), (ram...` | Indirect (virtual/computed) function call |
| 143 | `0x11d2ed1` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x11d2ed1` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x11d2ed1` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x11d2ed1` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x11d2ed1` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x11d2ed1` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x11d2ed1` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x11d2ed1` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x11d2ed1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x11d2ed1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x11d2ed7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x11d2ed9` | **CBRANCH** | `` | `(ram, 0x11d2ee2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x11d2edb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x11d2ee4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x11d2eed` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x11d2ef4` | **MULTIEQUAL** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (ram, 0x150bac4, 4), (ram, 0x150bac4...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x11d2ef4` | **MULTIEQUAL** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (ram, 0x150bac8, 4), (ram, 0x150bac8...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x11d2ef4` | **MULTIEQUAL** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (ram, 0x150bacc, 4), (ram, 0x150bacc...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x11d2ef4` | **MULTIEQUAL** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (ram, 0x150bad0, 4), (ram, 0x150bad0...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x11d2ef4` | **MULTIEQUAL** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (ram, 0x150bad8, 4), (ram, 0x150bad8...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x11d2ef4` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4), (ram, 0x1557946...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x11d2ef4` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4), (ram, 0x155794e...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x11d2ef4` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4), (ram, 0x1557952...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x11d2ef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x11d2ef4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x11d2ef8` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 169 | `0x11d2ef8` | **INDIRECT** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x11d2ef8` | **INDIRECT** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x11d2ef8` | **INDIRECT** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x11d2ef8` | **INDIRECT** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x11d2ef8` | **INDIRECT** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x11d2ef8` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x11d2ef8` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x11d2ef8` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x11d2ef8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x11d2efe` | **BRANCH** | `` | `(ram, 0x11d2f07, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x11d2f00` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x11d2f07` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 181 | `0x11d2f07` | **MULTIEQUAL** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4), (ram, 0x150bac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x11d2f07` | **MULTIEQUAL** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4), (ram, 0x150bac8, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x11d2f07` | **MULTIEQUAL** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4), (ram, 0x150bacc, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x11d2f07` | **MULTIEQUAL** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4), (ram, 0x150bad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x11d2f07` | **MULTIEQUAL** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4), (ram, 0x150bad8, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x11d2f07` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x11d2f07` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x11d2f07` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x11d2f07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x11d2f0d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 191 | `0x11d2f0d` | **COPY** | `(ram, 0x150bac4, 4)` | `(ram, 0x150bac4, 4)` | Direct copy/assignment of a value |
| 192 | `0x11d2f0d` | **COPY** | `(ram, 0x150bac8, 4)` | `(ram, 0x150bac8, 4)` | Direct copy/assignment of a value |
| 193 | `0x11d2f0d` | **COPY** | `(ram, 0x150bacc, 4)` | `(ram, 0x150bacc, 4)` | Direct copy/assignment of a value |
| 194 | `0x11d2f0d` | **COPY** | `(ram, 0x150bad0, 4)` | `(ram, 0x150bad0, 4)` | Direct copy/assignment of a value |
| 195 | `0x11d2f0d` | **COPY** | `(ram, 0x150bad8, 4)` | `(ram, 0x150bad8, 4)` | Direct copy/assignment of a value |
| 196 | `0x11d2f0d` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 197 | `0x11d2f0d` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 198 | `0x11d2f0d` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |