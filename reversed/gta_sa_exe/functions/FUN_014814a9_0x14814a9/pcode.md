# P-code Listing: `FUN_014814a9`

> **Function:** `FUN_014814a9` | **Entry:** `0x14814a9` | **Total ops:** 92

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01480c88` | `0x1480c88` | — | [method.md](../FUN_01480c88_0x1480c88/method.md) | No |
| `?` | `(register, 0x18, 4)` | — | — | Yes |
| `?` | `(register, 0x0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14814b1` | **CALL** | `` | `(ram, 0x1480c88, 8)` | Direct function call |
| 1 | `0x14814b1` | **INDIRECT** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14814b1` | **INDIRECT** | `(ram, 0x1032c, 4)` | `(ram, 0x1032c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14814b1` | **INDIRECT** | `(ram, 0x10330, 4)` | `(ram, 0x10330, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14814b1` | **INDIRECT** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14814b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x14814c1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x14814ca` | **INT_XOR** | `(unique, 0x10000097, 4)` | `(ram, 0x10328, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| 8 | `0x14814ca` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14814d0` | **CALLIND** | `` | `(register, 0x18, 4), (unique, 0x6600, 4), (const, 0x102a0...` | Indirect (virtual/computed) function call |
| 10 | `0x14814d0` | **INDIRECT** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14814d0` | **INDIRECT** | `(ram, 0x1032c, 4)` | `(ram, 0x1032c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14814d0` | **INDIRECT** | `(ram, 0x10330, 4)` | `(ram, 0x10330, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14814d0` | **INDIRECT** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14814d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x14814d5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x14814dd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x14814f1` | **INT_XOR** | `(unique, 0x1000009b, 4)` | `(ram, 0x1032c, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| 18 | `0x14814f1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x14814f6` | **CALLIND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Indirect (virtual/computed) function call |
| 20 | `0x14814f6` | **INDIRECT** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14814f6` | **INDIRECT** | `(ram, 0x1032c, 4)` | `(ram, 0x1032c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14814f6` | **INDIRECT** | `(ram, 0x10330, 4)` | `(ram, 0x10330, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14814f6` | **INDIRECT** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14814f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x14814f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x14814fa` | **CBRANCH** | `` | `(ram, 0x148155c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14814fc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x1481505` | **CALLIND** | `` | `(register, 0x18, 4), (unique, 0x6600, 4), (const, 0x102ce...` | Indirect (virtual/computed) function call |
| 29 | `0x1481505` | **INDIRECT** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1481505` | **INDIRECT** | `(ram, 0x1032c, 4)` | `(ram, 0x1032c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1481505` | **INDIRECT** | `(ram, 0x10330, 4)` | `(ram, 0x10330, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1481505` | **INDIRECT** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1481505` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x1481507` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x148150b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x148151a` | **INT_XOR** | `(unique, 0x1000009f, 4)` | `(ram, 0x10330, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| 37 | `0x148151a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x148151f` | **CALLIND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x148151f` | **INDIRECT** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x148151f` | **INDIRECT** | `(ram, 0x1032c, 4)` | `(ram, 0x1032c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x148151f` | **INDIRECT** | `(ram, 0x10330, 4)` | `(ram, 0x10330, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x148151f` | **INDIRECT** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x148151f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x1481523` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x1481525` | **CBRANCH** | `` | `(ram, 0x1481540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1481535` | **INT_XOR** | `(unique, 0x100000b3, 4)` | `(ram, 0x10334, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| 47 | `0x1481535` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x148153a` | **CALLIND** | `` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 49 | `0x148153a` | **INDIRECT** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x148153a` | **INDIRECT** | `(ram, 0x1032c, 4)` | `(ram, 0x1032c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x148153a` | **INDIRECT** | `(ram, 0x10330, 4)` | `(ram, 0x10330, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x148153a` | **INDIRECT** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x148153e` | **BRANCH** | `` | `(ram, 0x148155c, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x1481540` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 55 | `0x1481540` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x11304, 4)` | Store value to memory address |
| 56 | `0x1481540` | **INDIRECT** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1481540` | **INDIRECT** | `(ram, 0x1032c, 4)` | `(ram, 0x1032c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1481540` | **INDIRECT** | `(ram, 0x10330, 4)` | `(ram, 0x10330, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1481540` | **INDIRECT** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1481540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x1481547` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 62 | `0x1481547` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10c2e, 4)` | Store value to memory address |
| 63 | `0x1481547` | **INDIRECT** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1481547` | **INDIRECT** | `(ram, 0x1032c, 4)` | `(ram, 0x1032c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1481547` | **INDIRECT** | `(ram, 0x10330, 4)` | `(ram, 0x10330, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1481547` | **INDIRECT** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1481547` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x148154e` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 69 | `0x148154e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10c2e, 4)` | Store value to memory address |
| 70 | `0x148154e` | **INDIRECT** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x148154e` | **INDIRECT** | `(ram, 0x1032c, 4)` | `(ram, 0x1032c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x148154e` | **INDIRECT** | `(ram, 0x10330, 4)` | `(ram, 0x10330, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x148154e` | **INDIRECT** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x148154e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x1481555` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 76 | `0x1481555` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10cdf, 4)` | Store value to memory address |
| 77 | `0x1481555` | **INDIRECT** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1481555` | **INDIRECT** | `(ram, 0x1032c, 4)` | `(ram, 0x1032c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1481555` | **INDIRECT** | `(ram, 0x10330, 4)` | `(ram, 0x10330, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1481555` | **INDIRECT** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1481555` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x148155c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x148155c` | **MULTIEQUAL** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4), (ram, 0x10328, 4), (ram, 0x10328, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x148155c` | **MULTIEQUAL** | `(ram, 0x1032c, 4)` | `(ram, 0x1032c, 4), (ram, 0x1032c, 4), (ram, 0x1032c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x148155c` | **MULTIEQUAL** | `(ram, 0x10330, 4)` | `(ram, 0x10330, 4), (ram, 0x10330, 4), (ram, 0x10330, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x148155c` | **MULTIEQUAL** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4), (ram, 0x10334, 4), (ram, 0x10334, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x148155f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 88 | `0x148155f` | **COPY** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4)` | Direct copy/assignment of a value |
| 89 | `0x148155f` | **COPY** | `(ram, 0x1032c, 4)` | `(ram, 0x1032c, 4)` | Direct copy/assignment of a value |
| 90 | `0x148155f` | **COPY** | `(ram, 0x10330, 4)` | `(ram, 0x10330, 4)` | Direct copy/assignment of a value |
| 91 | `0x148155f` | **COPY** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_XOR** | Bitwise exclusive OR |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |