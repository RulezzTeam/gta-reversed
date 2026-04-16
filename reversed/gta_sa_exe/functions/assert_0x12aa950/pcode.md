# P-code Listing: `__assert`

> **Function:** `__assert` | **Entry:** `0x12aa950` | **Total ops:** 724

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `?` | `(ram, 0x155774e, 4)` | — | — | Yes |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_strncpy` | `0x115d310` | — | [method.md](../strncpy_0x115d310/method.md) | No |
| `_strncat` | `0x12ac070` | — | [method.md](../strncat_0x12ac070/method.md) | No |
| `__itoa` | `0x12aa729` | — | [method.md](../itoa_0x12aa729/method.md) | No |
| `___crtMessageBoxA` | `0x11632bb` | — | [method.md](../crtMessageBoxA_0x11632bb/method.md) | No |
| `_raise` | `0x1165ad4` | — | [method.md](../raise_0x1165ad4/method.md) | No |
| `__exit` | `0x115afcc` | — | [method.md](../exit_0x115afcc/method.md) | No |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |
| `_setvbuf` | `0x12abfc0` | — | [method.md](../setvbuf_0x12abfc0/method.md) | No |
| `_fprintf` | `0x115cd35` | — | [method.md](../fprintf_0x115cd35/method.md) | No |
| `_fflush` | `0x115cc84` | — | [method.md](../fflush_0x115cc84/method.md) | No |
| `_abort` | `0x11632a3` | — | [method.md](../abort_0x11632a3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined * | undefined | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| uint | uint | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12aa95e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12aa969` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422844, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x12aa96d` | **CBRANCH** | `` | `(ram, 0x12aace6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x12aa973` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422844, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x12aa975` | **CBRANCH** | `` | `(ram, 0x12aa984, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x12aa977` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cacd4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x12aa97e` | **CBRANCH** | `` | `(ram, 0x12aace6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x12aa990` | **CALL** | `` | `(ram, 0x115b460, 8)` | Direct function call |
| 8 | `0x12aa990` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x12aa990` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x12aa990` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x12aa990` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x12aa990` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x12aa990` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x12aa990` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x12aa990` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x12aa990` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x12aa9a2` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 18 | `0x12aa9a2` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x12aa9a2` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x12aa9a2` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x12aa9a2` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x12aa9a2` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x12aa9a2` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x12aa9a2` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x12aa9a2` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x12aa9a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x12aa9b3` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 28 | `0x12aa9b3` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x12aa9b3` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x12aa9b3` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x12aa9b3` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x12aa9b3` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12aa9b3` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x12aa9b3` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x12aa9b3` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x12aa9b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x12aa9c8` | **COPY** | `(stack, 0xfffffffffffffdd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x12aa9ce` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155774e, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x12aa9ce` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x12aa9ce` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x12aa9ce` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x12aa9ce` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x12aa9ce` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x12aa9ce` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x12aa9ce` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x12aa9ce` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x12aa9ce` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x12aa9ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x12aa9d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x12aa9d6` | **CBRANCH** | `` | `(ram, 0x12aa9eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x12aa9e4` | **CALL** | `` | `(ram, 0x115b460, 8)` | Direct function call |
| 52 | `0x12aa9e4` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x12aa9e4` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x12aa9e4` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x12aa9e4` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x12aa9e4` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x12aa9e4` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x12aa9e4` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x12aa9e4` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x12aa9e4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x12aa9e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x12aa9eb` | **MULTIEQUAL** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (ram, 0x1422844, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x12aa9eb` | **MULTIEQUAL** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (ram, 0x14cacd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x12aa9eb` | **MULTIEQUAL** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (ram, 0x14cad2c, 2)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x12aa9eb` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x12aa9eb` | **MULTIEQUAL** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (ram, 0x1535c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x12aa9eb` | **MULTIEQUAL** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (ram, 0x1535c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x12aa9eb` | **MULTIEQUAL** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (ram, 0x1535c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x12aa9eb` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x12aa9eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x12aa9eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x12aa9eb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x12aa9f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 74 | `0x12aa9f4` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x12aa9f4` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x12aa9f4` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x12aa9f4` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x12aa9f4` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x12aa9f4` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x12aa9f4` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x12aa9f4` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x12aa9f4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x12aa9f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x12aa9f9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer addition |
| | | | | | |
| 85 | `0x12aaa00` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 86 | `0x12aaa00` | **CBRANCH** | `` | `(ram, 0x12aaa28, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x12aaa05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 88 | `0x12aaa05` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x12aaa05` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x12aaa05` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x12aaa05` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x12aaa05` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x12aaa05` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x12aaa05` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x12aaa05` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x12aaa05` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x12aaa05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x12aaa1d` | **PTRSUB** | `(unique, 0x1000049b, 4)` | `(register, 0x10, 4), (const, 0xfffffca3, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x12aaa1d` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000049b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x12aaa20` | **CALL** | `` | `(ram, 0x115d310, 8), (register, 0x18, 4), (ram, 0x1535c58...` | Direct function call |
| 101 | `0x12aaa20` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x12aaa20` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x12aaa20` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x12aaa20` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x12aaa20` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x12aaa20` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x12aaa20` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x12aaa20` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x12aaa20` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x12aaa20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x12aaa28` | **MULTIEQUAL** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (ram, 0x1422844, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x12aaa28` | **MULTIEQUAL** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (ram, 0x14cacd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x12aaa28` | **MULTIEQUAL** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (ram, 0x14cad2c, 2)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x12aaa28` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x12aaa28` | **MULTIEQUAL** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (ram, 0x1535c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x12aaa28` | **MULTIEQUAL** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (ram, 0x1535c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x12aaa28` | **MULTIEQUAL** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (ram, 0x1535c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x12aaa28` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x12aaa28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x12aaa28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x12aaa31` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 122 | `0x12aaa31` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x12aaa31` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x12aaa31` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x12aaa31` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x12aaa31` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x12aaa31` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x12aaa31` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x12aaa31` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x12aaa31` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x12aaa31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x12aaa43` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 133 | `0x12aaa43` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x12aaa43` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x12aaa43` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x12aaa43` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x12aaa43` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x12aaa43` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x12aaa43` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x12aaa43` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x12aaa43` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x12aaa43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x12aaa54` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 144 | `0x12aaa54` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x12aaa54` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x12aaa54` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x12aaa54` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x12aaa54` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x12aaa54` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x12aaa54` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x12aaa54` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x12aaa54` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x12aaa54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x12aaa5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x8, 4)` | Direct function call |
| 155 | `0x12aaa5d` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x12aaa5d` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x12aaa5d` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x12aaa5d` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x12aaa5d` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x12aaa5d` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x12aaa5d` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x12aaa5d` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x12aaa5d` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x12aaa5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x12aaa65` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 166 | `0x12aaa6c` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x3d, 4)` | Unsigned integer less-than (<) |
| 167 | `0x12aaa6c` | **CBRANCH** | `` | `(ram, 0x12aab77, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x12aaa72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x8, 4)` | Direct function call |
| 169 | `0x12aaa72` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x12aaa72` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x12aaa72` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x12aaa72` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x12aaa72` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x12aaa72` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x12aaa72` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x12aaa72` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x12aaa72` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x12aaa72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x12aaa79` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 180 | `0x12aaa79` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x12aaa79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x12aaa7f` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x12aaa80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x12aaa83` | **CBRANCH** | `` | `(ram, 0x12aaa99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x12aaa85` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 186 | `0x12aaa85` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x12aaa89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2f, 1)` | Integer equality comparison (==) |
| 188 | `0x12aaa89` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x12aaa89` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x12aaa89` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x12aaa8b` | **CBRANCH** | `` | `(ram, 0x12aaa99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x12aaa8d` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 193 | `0x12aaa8f` | **CBRANCH** | `` | `(ram, 0x12aaa99, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x12aaa91` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 195 | `0x12aaa92` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x12aaa93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x12aaa95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x12aaa97` | **CBRANCH** | `` | `(ram, 0x12aaa89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x12aaa99` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x12aaa9b` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 201 | `0x12aaa9d` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x22, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 202 | `0x12aaaa0` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0xc, 4), (const, 0x24, 4)` | Unsigned integer less-than (<) |
| 203 | `0x12aaaa0` | **CBRANCH** | `` | `(ram, 0x12aaad4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x12aaaa2` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x10, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 205 | `0x12aaaa5` | **CBRANCH** | `` | `(ram, 0x12aaad1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x12aaaaa` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x31, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 207 | `0x12aaaad` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 208 | `0x12aaab5` | **CALL** | `` | `(ram, 0x12ac070, 8), (unique, 0x6800, 4), (stack, 0x8, 4)...` | Direct function call |
| 209 | `0x12aaab5` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x12aaab5` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x12aaab5` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x12aaab5` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x12aaab5` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x12aaab5` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x12aaab5` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x12aaab5` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x12aaab5` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x12aaab5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x12aaac7` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 220 | `0x12aaac7` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x12aaac7` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x12aaac7` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x12aaac7` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x12aaac7` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x12aaac7` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x12aaac7` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x12aaac7` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x12aaac7` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x12aaac7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x12aaacf` | **BRANCH** | `` | `(ram, 0x12aab0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x12aaad4` | **CBRANCH** | `` | `(ram, 0x12aab1d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x12aaad9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 233 | `0x12aaadb` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x31, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 234 | `0x12aaade` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x12aaaec` | **CALL** | `` | `(ram, 0x12ac070, 8), (unique, 0x6800, 4), (stack, 0x8, 4)...` | Direct function call |
| 236 | `0x12aaaec` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x12aaaec` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x12aaaec` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x12aaaec` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x12aaaec` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x12aaaec` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x12aaaec` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x12aaaec` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x12aaaec` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x12aaaec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x12aaafe` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 247 | `0x12aaafe` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x12aaafe` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x12aaafe` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x12aaafe` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x12aaafe` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x12aaafe` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x12aaafe` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x12aaafe` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x12aaafe` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x12aaafe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x12aab0c` | **MULTIEQUAL** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (ram, 0x1422844, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x12aab0c` | **MULTIEQUAL** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (ram, 0x14cacd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x12aab0c` | **MULTIEQUAL** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (ram, 0x14cad2c, 2)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x12aab0c` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x12aab0c` | **MULTIEQUAL** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (ram, 0x1535c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x12aab0c` | **MULTIEQUAL** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (ram, 0x1535c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x12aab0c` | **MULTIEQUAL** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (ram, 0x1535c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x12aab0c` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x12aab0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x12aab0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x12aab13` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 268 | `0x12aab13` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x12aab13` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x12aab13` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x12aab13` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x12aab13` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x12aab13` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x12aab13` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x12aab13` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x12aab13` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x12aab13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x12aab1b` | **BRANCH** | `` | `(ram, 0x12aab85, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x12aab1f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x12aab27` | **CALL** | `` | `(ram, 0x12ac070, 8), (unique, 0x6800, 4), (stack, 0x8, 4)...` | Direct function call |
| 281 | `0x12aab27` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x12aab27` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x12aab27` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x12aab27` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x12aab27` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x12aab27` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x12aab27` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x12aab27` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x12aab27` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x12aab27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x12aab39` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 292 | `0x12aab39` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x12aab39` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x12aab39` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x12aab39` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x12aab39` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x12aab39` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x12aab39` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x12aab39` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x12aab39` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x12aab39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x12aab40` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x12aab42` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 304 | `0x12aab4a` | **CALL** | `` | `(ram, 0x12ac070, 8), (unique, 0x6800, 4), (register, 0xc,...` | Direct function call |
| 305 | `0x12aab4a` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x12aab4a` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x12aab4a` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x12aab4a` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x12aab4a` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x12aab4a` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x12aab4a` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x12aab4a` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x12aab4a` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x12aab4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x12aab55` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x12aab5c` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (ram, 0x1535c58...` | Direct function call |
| 317 | `0x12aab5c` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x12aab5c` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x12aab5c` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x12aab5c` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x12aab5c` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x12aab5c` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x12aab5c` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x12aab5c` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x12aab5c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x12aab5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x12aab61` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer subtraction |
| 328 | `0x12aab61` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x12aab66` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x12aab6d` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x7400...` | Direct function call |
| 331 | `0x12aab6d` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x12aab6d` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x12aab6d` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x12aab6d` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x12aab6d` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x12aab6d` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x12aab6d` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x12aab6d` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x12aab6d` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x12aab6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x12aab75` | **BRANCH** | `` | `(ram, 0x12aab85, 1)` | Unconditional jump to target address |
| | | | | | |
| 342 | `0x12aab7e` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 343 | `0x12aab7e` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x12aab7e` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x12aab7e` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x12aab7e` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x12aab7e` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x12aab7e` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x12aab7e` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x12aab7e` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x12aab7e` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x12aab7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x12aab85` | **MULTIEQUAL** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (ram, 0x1422844, 4), (ram, 0x1422844...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x12aab85` | **MULTIEQUAL** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (ram, 0x14cacd4, 4), (ram, 0x14cacd4...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x12aab85` | **MULTIEQUAL** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (ram, 0x14cad2c, 2), (ram, 0x14cad2c...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x12aab85` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x12aab85` | **MULTIEQUAL** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (ram, 0x1535c58, 4), (ram, 0x1535c58...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x12aab85` | **MULTIEQUAL** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (ram, 0x1535c5c, 4), (ram, 0x1535c5c...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x12aab85` | **MULTIEQUAL** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (ram, 0x1535c60, 4), (ram, 0x1535c60...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x12aab85` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4), (ram, 0x155774e...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x12aab85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x12aab85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x12aab92` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 364 | `0x12aab92` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x12aab92` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x12aab92` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x12aab92` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x12aab92` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x12aab92` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x12aab92` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x12aab92` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x12aab92` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x12aab92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x12aaba3` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 375 | `0x12aaba3` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x12aaba3` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x12aaba3` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x12aaba3` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x12aaba3` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x12aaba3` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x12aaba3` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x12aaba3` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x12aaba3` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x12aaba3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x12aabab` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 386 | `0x12aabb1` | **COPY** | `(stack, 0xfffffffffffffcc0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x12aabb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 388 | `0x12aabb4` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x12aabb4` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x12aabb4` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x12aabb4` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x12aabb4` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x12aabb4` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x12aabb4` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x12aabb4` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x12aabb4` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x12aabb4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x12aabb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x12aabba` | **PTRSUB** | `(unique, 0x100004c7, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| 400 | `0x12aabba` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100004c7, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x12aabc5` | **CALL** | `` | `(ram, 0x12aa729, 8), (stack, 0xc, 4), (unique, 0x7d00, 4)...` | Direct function call |
| 402 | `0x12aabc5` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x12aabc5` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x12aabc5` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x12aabc5` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x12aabc5` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x12aabc5` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x12aabc5` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x12aabc5` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x12aabc5` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x12aabc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x12aabd7` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 413 | `0x12aabd7` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x12aabd7` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x12aabd7` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x12aabd7` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x12aabd7` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x12aabd7` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x12aabd7` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x12aabd7` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x12aabd7` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x12aabd7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x12aabe8` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 424 | `0x12aabe8` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x12aabe8` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x12aabe8` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x12aabe8` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x12aabe8` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x12aabe8` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x12aabe8` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x12aabe8` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x12aabe8` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x12aabe8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x12aabf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| 435 | `0x12aabf0` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x12aabf0` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x12aabf0` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x12aabf0` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x12aabf0` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x12aabf0` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x12aabf0` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x12aabf0` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x12aabf0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x12aabf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 445 | `0x12aabf7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 446 | `0x12aabfe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 447 | `0x12aabfe` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x12aabfe` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x12aabfe` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x12aabfe` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x12aabfe` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x12aabfe` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x12aabfe` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x12aabfe` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x12aabfe` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x12aabfe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x12aac03` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xb0, 4)` | Integer addition |
| 458 | `0x12aac03` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 459 | `0x12aac13` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 460 | `0x12aac19` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x7d00, 4), (const, 0x21d, 4)` | Unsigned integer less-than (<) |
| 461 | `0x12aac19` | **CBRANCH** | `` | `(ram, 0x12aac4f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x12aac1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 463 | `0x12aac1c` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x12aac1c` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x12aac1c` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x12aac1c` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x12aac1c` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x12aac1c` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x12aac1c` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x12aac1c` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x12aac1c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x12aac1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x12aac26` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x169, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 474 | `0x12aac2c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 475 | `0x12aac33` | **CALL** | `` | `(ram, 0x12ac070, 8), (unique, 0x6800, 4), (stack, 0x4, 4)...` | Direct function call |
| 476 | `0x12aac33` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x12aac33` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x12aac33` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x12aac33` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x12aac33` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x12aac33` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x12aac33` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x12aac33` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x12aac33` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x12aac33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x12aac45` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 487 | `0x12aac45` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x12aac45` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x12aac45` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x12aac45` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x12aac45` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x12aac45` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x12aac45` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x12aac45` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x12aac45` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x12aac45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 497 | `0x12aac4d` | **BRANCH** | `` | `(ram, 0x12aac5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 498 | `0x12aac53` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 499 | `0x12aac53` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x12aac53` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x12aac53` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x12aac53` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x12aac53` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x12aac53` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x12aac53` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x12aac53` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x12aac53` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x12aac53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x12aac5a` | **MULTIEQUAL** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (ram, 0x1422844, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x12aac5a` | **MULTIEQUAL** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (ram, 0x14cacd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x12aac5a` | **MULTIEQUAL** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (ram, 0x14cad2c, 2)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x12aac5a` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x12aac5a` | **MULTIEQUAL** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (ram, 0x1535c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x12aac5a` | **MULTIEQUAL** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (ram, 0x1535c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x12aac5a` | **MULTIEQUAL** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (ram, 0x1535c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x12aac5a` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x12aac5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x12aac5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 519 | `0x12aac67` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 520 | `0x12aac67` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x12aac67` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x12aac67` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x12aac67` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x12aac67` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x12aac67` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x12aac67` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x12aac67` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x12aac67` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x12aac67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x12aac78` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 531 | `0x12aac78` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x12aac78` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x12aac78` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x12aac78` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x12aac78` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x12aac78` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x12aac78` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x12aac78` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x12aac78` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x12aac78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x12aac8a` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 542 | `0x12aac8a` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x12aac8a` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x12aac8a` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x12aac8a` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x12aac8a` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x12aac8a` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x12aac8a` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x12aac8a` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x12aac8a` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x12aac8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x12aac9b` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 553 | `0x12aac9b` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x12aac9b` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x12aac9b` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x12aac9b` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x12aac9b` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x12aac9b` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x12aac9b` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x12aac9b` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x12aac9b` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x12aac9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x12aaca5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 564 | `0x12aacb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11632bb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 565 | `0x12aacb1` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x12aacb1` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x12aacb1` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x12aacb1` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x12aacb1` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x12aacb1` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x12aacb1` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x12aacb1` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x12aacb1` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x12aacb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x12aacb1` | **PTRSUB** | `(unique, 0x1000048b, 4)` | `(const, 0x0, 4), (const, 0x1545f50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 576 | `0x12aacb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 577 | `0x12aacbc` | **CBRANCH** | `` | `(ram, 0x12aaccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x12aacc0` | **CALL** | `` | `(ram, 0x1165ad4, 8), (const, 0x16, 4)` | Direct function call |
| 579 | `0x12aacc0` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x12aacc0` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x12aacc0` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x12aacc0` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x12aacc0` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x12aacc0` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x12aacc0` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x12aacc0` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x12aacc0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x12aacc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x12aacc8` | **CALL** | `` | `(ram, 0x115afcc, 8), (const, 0x3, 4)` | Direct function call |
| 590 | `0x12aacc8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 591 | `0x12aacc8` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x12aacc8` | **COPY** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4)` | Direct copy/assignment of a value |
| 593 | `0x12aacc8` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x12aacc8` | **COPY** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4)` | Direct copy/assignment of a value |
| 595 | `0x12aacc8` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x12aacc8` | **COPY** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2)` | Direct copy/assignment of a value |
| 597 | `0x12aacc8` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x12aacc8` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 599 | `0x12aacc8` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x12aacc8` | **COPY** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4)` | Direct copy/assignment of a value |
| 601 | `0x12aacc8` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x12aacc8` | **COPY** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4)` | Direct copy/assignment of a value |
| 603 | `0x12aacc8` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x12aacc8` | **COPY** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4)` | Direct copy/assignment of a value |
| 605 | `0x12aacc8` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x12aacc8` | **COPY** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4)` | Direct copy/assignment of a value |
| 607 | `0x12aacc8` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x12aacc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 609 | `0x12aaccd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 610 | `0x12aacd0` | **CBRANCH** | `` | `(ram, 0x12aacdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x12aacd2` | **CALLOTHER** | `(unique, 0x100004df, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 612 | `0x12aacd2` | **CALLIND** | `` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 613 | `0x12aacd2` | **RETURN** | `` | `(const, 0x0, 1)` | Return from current function |
| 614 | `0x12aacd2` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x12aacd2` | **COPY** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4)` | Direct copy/assignment of a value |
| 616 | `0x12aacd2` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x12aacd2` | **COPY** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4)` | Direct copy/assignment of a value |
| 618 | `0x12aacd2` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x12aacd2` | **COPY** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2)` | Direct copy/assignment of a value |
| 620 | `0x12aacd2` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x12aacd2` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 622 | `0x12aacd2` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x12aacd2` | **COPY** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4)` | Direct copy/assignment of a value |
| 624 | `0x12aacd2` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x12aacd2` | **COPY** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4)` | Direct copy/assignment of a value |
| 626 | `0x12aacd2` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x12aacd2` | **COPY** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4)` | Direct copy/assignment of a value |
| 628 | `0x12aacd2` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x12aacd2` | **COPY** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4)` | Direct copy/assignment of a value |
| 630 | `0x12aacd2` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x12aacd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x12aacd2` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x12aacde` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 634 | `0x12aacde` | **COPY** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4)` | Direct copy/assignment of a value |
| 635 | `0x12aacde` | **COPY** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4)` | Direct copy/assignment of a value |
| 636 | `0x12aacde` | **COPY** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2)` | Direct copy/assignment of a value |
| 637 | `0x12aacde` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 638 | `0x12aacde` | **COPY** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4)` | Direct copy/assignment of a value |
| 639 | `0x12aacde` | **COPY** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4)` | Direct copy/assignment of a value |
| 640 | `0x12aacde` | **COPY** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4)` | Direct copy/assignment of a value |
| 641 | `0x12aacde` | **COPY** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x12aacdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 643 | `0x12aace2` | **CBRANCH** | `` | `(ram, 0x12aad20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x12aace6` | **INT_AND** | `(unique, 0xadc00, 2)` | `(ram, 0x14cad2c, 2), (const, 0x10c, 2)` | Bitwise AND |
| 645 | `0x12aace6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 646 | `0x12aacf4` | **CBRANCH** | `` | `(ram, 0x12aad03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x12aacfb` | **CALL** | `` | `(ram, 0x12abfc0, 8), (unique, 0x1000047b, 4), (const, 0x0...` | Direct function call |
| 648 | `0x12aacfb` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x12aacfb` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x12aacfb` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x12aacfb` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x12aacfb` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x12aacfb` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x12aacfb` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x12aacfb` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x12aacfb` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x12aacfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x12aacfb` | **PTRSUB** | `(unique, 0x1000047b, 4)` | `(const, 0x0, 4), (const, 0x14cad20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 659 | `0x12aad03` | **MULTIEQUAL** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (ram, 0x1422844, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x12aad03` | **MULTIEQUAL** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (ram, 0x14cacd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x12aad03` | **MULTIEQUAL** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (ram, 0x14cad2c, 2)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x12aad03` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x12aad03` | **MULTIEQUAL** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (ram, 0x1535c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x12aad03` | **MULTIEQUAL** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (ram, 0x1535c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x12aad03` | **MULTIEQUAL** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (ram, 0x1535c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x12aad03` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x12aad03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x12aad03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 669 | `0x12aad12` | **CALL** | `` | `(ram, 0x115cd35, 8), (unique, 0x1000047f, 4), (unique, 0x...` | Direct function call |
| 670 | `0x12aad12` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x12aad12` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x12aad12` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x12aad12` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x12aad12` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x12aad12` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x12aad12` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x12aad12` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x12aad12` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x12aad12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x12aad12` | **PTRSUB** | `(unique, 0x1000047f, 4)` | `(const, 0x0, 4), (const, 0x14cad20, 4)` | Pointer subtraction or struct field offset access |
| 681 | `0x12aad12` | **PTRSUB** | `(unique, 0x10000487, 4)` | `(const, 0x0, 4), (const, 0x1535c30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 682 | `0x12aad18` | **CALL** | `` | `(ram, 0x115cc84, 8), (unique, 0x10000483, 4)` | Direct function call |
| 683 | `0x12aad18` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x12aad18` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x12aad18` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x12aad18` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x12aad18` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x12aad18` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x12aad18` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x12aad18` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x12aad18` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x12aad18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x12aad18` | **PTRSUB** | `(unique, 0x10000483, 4)` | `(const, 0x0, 4), (const, 0x14cad20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 694 | `0x12aad20` | **CALL** | `` | `(ram, 0x11632a3, 8)` | Direct function call |
| 695 | `0x12aad20` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 696 | `0x12aad20` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x12aad20` | **COPY** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4)` | Direct copy/assignment of a value |
| 698 | `0x12aad20` | **MULTIEQUAL** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (ram, 0x1422844, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x12aad20` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x12aad20` | **COPY** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4)` | Direct copy/assignment of a value |
| 701 | `0x12aad20` | **MULTIEQUAL** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (ram, 0x14cacd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x12aad20` | **INDIRECT** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x12aad20` | **COPY** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2)` | Direct copy/assignment of a value |
| 704 | `0x12aad20` | **MULTIEQUAL** | `(ram, 0x14cad2c, 2)` | `(ram, 0x14cad2c, 2), (ram, 0x14cad2c, 2)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x12aad20` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x12aad20` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 707 | `0x12aad20` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x12aad20` | **INDIRECT** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x12aad20` | **COPY** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4)` | Direct copy/assignment of a value |
| 710 | `0x12aad20` | **MULTIEQUAL** | `(ram, 0x1535c58, 4)` | `(ram, 0x1535c58, 4), (ram, 0x1535c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x12aad20` | **INDIRECT** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x12aad20` | **COPY** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4)` | Direct copy/assignment of a value |
| 713 | `0x12aad20` | **MULTIEQUAL** | `(ram, 0x1535c5c, 4)` | `(ram, 0x1535c5c, 4), (ram, 0x1535c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x12aad20` | **INDIRECT** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x12aad20` | **COPY** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4)` | Direct copy/assignment of a value |
| 716 | `0x12aad20` | **MULTIEQUAL** | `(ram, 0x1535c60, 4)` | `(ram, 0x1535c60, 4), (ram, 0x1535c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x12aad20` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x12aad20` | **COPY** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4)` | Direct copy/assignment of a value |
| 719 | `0x12aad20` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x12aad20` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x12aad20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x12aad20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x12aad20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |