# P-code Listing: `FUN_01458aac`

> **Function:** `FUN_01458aac` | **Entry:** `0x1458aac` | **Total ops:** 136

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014721bc` | `0x14721bc` | — | [method.md](../FUN_014721bc_0x14721bc/method.md) | No |
| `FUN_01467b3c` | `0x1467b3c` | — | [method.md](../FUN_01467b3c_0x1467b3c/method.md) | No |
| `FUN_0145a5fc` | `0x145a5fc` | — | [method.md](../FUN_0145a5fc_0x145a5fc/method.md) | No |
| `FUN_0147210c` | `0x147210c` | — | [method.md](../FUN_0147210c_0x147210c/method.md) | No |
| `const_iterator::operator!=` | `0x145fc8c` | const_iterator | [method.md](../const_iterator_operator!=_0x145fc8c/method.md) | No |
| `FUN_0145fc3c` | `0x145fc3c` | — | [method.md](../FUN_0145fc3c_0x145fc3c/method.md) | No |
| `?` | `(const, 0x8bf28b14, 4)` | — | — | Yes |
| `?` | `(const, 0x8b047889, 4)` | — | — | Yes |
| `FUN_0145c14c` | `0x145c14c` | — | [method.md](../FUN_0145c14c_0x145c14c/method.md) | No |
| `FUN_0145849c` | `0x145849c` | — | [method.md](../FUN_0145849c_0x145849c/method.md) | No |
| `?` | `(const, 0x24548b36, 4)` | — | — | Yes |
| `FUN_01468755` | `0x1468755` | — | [method.md](../FUN_01468755_0x1468755/method.md) | No |
| `?` | `(const, 0xe280d08a, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1458abe` | **CALL** | `` | `(ram, 0x14721bc, 8)` | Direct function call |
| 1 | `0x1458abe` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1458abe` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1458abe` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1458abe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1458ac3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1458ad6` | **CALL** | `(unique, 0x10000143, 4)` | `(ram, 0x1467b3c, 8), (unique, 0x6800, 4)` | Direct function call |
| 7 | `0x1458ad6` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1458ad6` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1458ad6` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1458ad6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1458ad6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1458adb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x1458ae0` | **BRANCH** | `` | `(ram, 0x1458af3, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x1458ae2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1458ae2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1458ae2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1458ae2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1458ae2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x1458ae4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1458aee` | **CALL** | `` | `(ram, 0x145a5fc, 8), (unique, 0x6800, 4), (const, 0x0, 4)` | Direct function call |
| 21 | `0x1458aee` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1458aee` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1458aee` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1458aee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1458aee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1458af3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1458af3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1458af3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1458af3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1458af3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1458af3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x1458b06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x147210c, 8), (unique, 0x6800, 4)` | Direct function call |
| 33 | `0x1458b06` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1458b06` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1458b06` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1458b06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1458b06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x1458b0f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145fc8c, 8), (register, 0x0, 4)` | Direct function call |
| 39 | `0x1458b0f` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1458b0f` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1458b0f` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1458b0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1458b0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x1458b17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x1458b19` | **CBRANCH** | `` | `(ram, 0x1458c2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1458b31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fc3c, 8), (const, 0x80000000, 4), (const, 0x1,...` | Direct function call |
| 47 | `0x1458b31` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1458b31` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1458b31` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1458b31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1458b31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x1458b37` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8bf28b14, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x1458b37` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1458b37` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1458b37` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1458b37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1458b37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x1458b4c` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b047889, 4), (register, 0x0, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x1458b4c` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1458b4c` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(register, 0x0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1458b4c` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1458b4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1458b4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x1458b5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fc3c, 8)` | Direct function call |
| 65 | `0x1458b5b` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1458b5b` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1458b5b` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(register, 0x0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1458b5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1458b5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x1458b60` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Integer addition |
| | | | | | |
| 71 | `0x1458b72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d600, 4), (stack, 0xffff...` | Direct function call |
| 72 | `0x1458b72` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1458b72` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1458b72` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1458b72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1458b72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x1458b86` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 78 | `0x1458b86` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1458b86` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1458b86` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1458b86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1458b86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x1458b8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x1458b95` | **CBRANCH** | `` | `(ram, 0x1458c06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x1458b97` | **COPY** | `(stack, 0xfffffffffffffbe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x1458ba1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1458ba1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1458ba1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1458ba1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x1458ba1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x1458ba3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x1458bac` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x1458bba` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x24548b36, 4), (stack, 0xfffffffffffffbec, 4), (...` | Indirect (virtual/computed) function call |
| 94 | `0x1458bba` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1458bba` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1458bba` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1458bba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1458bba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x1458bc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x1458bc2` | **CBRANCH** | `` | `(ram, 0x1458bf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x1458bce` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x1458bd5` | **CALL** | `` | `(ram, 0x1468755, 8), (unique, 0x6800, 4), (const, 0x1, 4)...` | Direct function call |
| 103 | `0x1458bd5` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1458bd5` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1458bd5` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1458bd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1458bd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x1458be3` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffff...` | Integer addition |
| | | | | | |
| 109 | `0x1458bec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x1458bf3` | **CBRANCH** | `` | `(ram, 0x1458bf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x1458bf9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x1458bf9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x1458bf9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x1458bf9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x1458bf9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x1458c00` | **CALLIND** | `` | `(const, 0xe280d08a, 4), (stack, 0xfffffffffffffbec, 4)` | Indirect (virtual/computed) function call |
| 117 | `0x1458c00` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1458c00` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1458c00` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1458c00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1458c00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x1458c0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d618, 4)` | Direct function call |
| 123 | `0x1458c0b` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1458c0b` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1458c0b` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1458c0b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1458c0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x1458c1f` | **CALL** | `` | `(ram, 0x145849c, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 129 | `0x1458c1f` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1458c1f` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1458c1f` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1458c1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1458c1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x1458c2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x1458c31` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |