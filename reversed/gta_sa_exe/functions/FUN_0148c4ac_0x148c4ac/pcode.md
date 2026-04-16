# P-code Listing: `FUN_0148c4ac`

> **Function:** `FUN_0148c4ac` | **Entry:** `0x148c4ac` | **Total ops:** 122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148f802` | `0x148f802` | — | [method.md](../FUN_0148f802_0x148f802/method.md) | No |
| `?` | `(ram, 0x10011104, 4)` | — | — | Yes |
| `_fseek` | `0x148f74a` | — | [method.md](../fseek_0x148f74a/method.md) | No |
| `FUN_0148f661` | `0x148f661` | — | [method.md](../FUN_0148f661_0x148f661/method.md) | No |
| `_malloc` | `0x148eb36` | — | [method.md](../malloc_0x148eb36/method.md) | No |
| `_memset` | `0x148e8ac` | — | [method.md](../memset_0x148e8ac/method.md) | No |
| `_fclose` | `0x148f60b` | — | [method.md](../fclose_0x148f60b/method.md) | No |
| `FUN_0148c5fc` | `0x148c5fc` | — | [method.md](../FUN_0148c5fc_0x148c5fc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148c4b2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148c4b9` | **MULTIEQUAL** | `(ram, 0x10011104, 4)` | `(ram, 0x10011104, 4), (ram, 0x10011104, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x148c4b9` | **MULTIEQUAL** | `(ram, 0x10014898, 2)` | `(ram, 0x10014898, 2), (ram, 0x10014898, 2)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x148c4b9` | **MULTIEQUAL** | `(ram, 0x100148d4, 4)` | `(ram, 0x100148d4, 4), (ram, 0x100148d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x148c4b9` | **MULTIEQUAL** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (ram, 0x100148d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x148c4b9` | **MULTIEQUAL** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (ram, 0x100148e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x148c4b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x148c4b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x148c4bd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Signed integer less-than (<) |
| 9 | `0x148c4bd` | **CBRANCH** | `` | `(ram, 0x148c4f3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x148c4c8` | **CALL** | `(unique, 0x10000125, 4)` | `(ram, 0x148f802, 8), (stack, 0x4, 4), (const, 0x100140bc, 4)` | Direct function call |
| 11 | `0x148c4c8` | **INDIRECT** | `(ram, 0x10011104, 4)` | `(ram, 0x10011104, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148c4c8` | **INDIRECT** | `(ram, 0x10014898, 2)` | `(ram, 0x10014898, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x148c4c8` | **INDIRECT** | `(ram, 0x100148d4, 4)` | `(ram, 0x100148d4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x148c4c8` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148c4c8` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148c4c8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x148c4d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x148c4d7` | **CBRANCH** | `` | `(ram, 0x148c4ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x148c4dc` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 20 | `0x148c4e7` | **CALLIND** | `` | `(ram, 0x10011104, 4), (const, 0x3e8, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x148c4e7` | **INDIRECT** | `(ram, 0x10011104, 4)` | `(ram, 0x10011104, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x148c4e7` | **INDIRECT** | `(ram, 0x10014898, 2)` | `(ram, 0x10014898, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x148c4e7` | **INDIRECT** | `(ram, 0x100148d4, 4)` | `(ram, 0x100148d4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x148c4e7` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x148c4e7` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x148c4f1` | **BRANCH** | `` | `(ram, 0x148c4b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x148c4f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x148c4f3` | **MULTIEQUAL** | `(ram, 0x10011104, 4)` | `(ram, 0x10011104, 4), (ram, 0x10011104, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x148c4f3` | **MULTIEQUAL** | `(ram, 0x10014898, 2)` | `(ram, 0x10014898, 2), (ram, 0x10014898, 2)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x148c4f3` | **MULTIEQUAL** | `(ram, 0x100148d4, 4)` | `(ram, 0x100148d4, 4), (ram, 0x100148d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x148c4f3` | **MULTIEQUAL** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (ram, 0x100148d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x148c4f3` | **MULTIEQUAL** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (ram, 0x100148e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x148c4f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x148c4f7` | **CBRANCH** | `` | `(ram, 0x148c500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x148c4f9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x148c4fb` | **BRANCH** | `` | `(ram, 0x148c5f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x148c508` | **CALL** | `` | `(ram, 0x148f74a, 8), (stack, 0xfffffffffffffff8, 4), (con...` | Direct function call |
| 38 | `0x148c508` | **INDIRECT** | `(ram, 0x10011104, 4)` | `(ram, 0x10011104, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x148c508` | **INDIRECT** | `(ram, 0x10014898, 2)` | `(ram, 0x10014898, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x148c508` | **INDIRECT** | `(ram, 0x100148d4, 4)` | `(ram, 0x100148d4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x148c508` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x148c508` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x148c51d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f661, 8), (unique, 0x1000011f, 4), (const, 0x1...` | Direct function call |
| 44 | `0x148c51d` | **INDIRECT** | `(ram, 0x10011104, 4)` | `(ram, 0x10011104, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x148c51d` | **INDIRECT** | `(ram, 0x10014898, 2)` | `(ram, 0x10014898, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x148c51d` | **INDIRECT** | `(ram, 0x100148d4, 4)` | `(ram, 0x100148d4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x148c51d` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x148c51d` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x148c51d` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0x10014898, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x148c528` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 51 | `0x148c52c` | **CBRANCH** | `` | `(ram, 0x148c53d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x148c535` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014898, 2), (const, 0x5a4d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x148c53b` | **CBRANCH** | `` | `(ram, 0x148c544, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x148c53d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x148c53f` | **BRANCH** | `` | `(ram, 0x148c5f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x148c54a` | **COPY** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x148c557` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000129, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 58 | `0x148c557` | **CBRANCH** | `` | `(ram, 0x148c565, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x148c557` | **CAST** | `(unique, 0x10000129, 4)` | `(ram, 0x100148d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x148c563` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1000, 4), (unique, 0x1000012d, 4)` | Signed integer less-than (<) |
| 61 | `0x148c563` | **CBRANCH** | `` | `(ram, 0x148c56c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x148c563` | **CAST** | `(unique, 0x1000012d, 4)` | `(ram, 0x100148d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x148c565` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x148c567` | **BRANCH** | `` | `(ram, 0x148c5f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x148c572` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148eb36, 8), (ram, 0x100148d4, 4)` | Direct function call |
| 66 | `0x148c572` | **INDIRECT** | `(ram, 0x10011104, 4)` | `(ram, 0x10011104, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x148c572` | **INDIRECT** | `(ram, 0x10014898, 2)` | `(ram, 0x10014898, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x148c572` | **INDIRECT** | `(ram, 0x100148d4, 4)` | `(ram, 0x100148d4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x148c572` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x148c572` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x148c57f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x148c586` | **CBRANCH** | `` | `(ram, 0x148c58c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x148c588` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x148c58a` | **BRANCH** | `` | `(ram, 0x148c5f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x148c59c` | **CALL** | `` | `(ram, 0x148e8ac, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 76 | `0x148c59c` | **INDIRECT** | `(ram, 0x10011104, 4)` | `(ram, 0x10011104, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x148c59c` | **INDIRECT** | `(ram, 0x10014898, 2)` | `(ram, 0x10014898, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x148c59c` | **INDIRECT** | `(ram, 0x100148d4, 4)` | `(ram, 0x100148d4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x148c59c` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(register, 0x0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x148c59c` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x148c5ac` | **CALL** | `` | `(ram, 0x148f74a, 8), (stack, 0xfffffffffffffff8, 4), (con...` | Direct function call |
| 82 | `0x148c5ac` | **INDIRECT** | `(ram, 0x10011104, 4)` | `(ram, 0x10011104, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x148c5ac` | **INDIRECT** | `(ram, 0x10014898, 2)` | `(ram, 0x10014898, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x148c5ac` | **INDIRECT** | `(ram, 0x100148d4, 4)` | `(ram, 0x100148d4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x148c5ac` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x148c5ac` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x148c5c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f661, 8), (ram, 0x100148d8, 4), (const, 0x1, 4...` | Direct function call |
| 88 | `0x148c5c7` | **INDIRECT** | `(ram, 0x10011104, 4)` | `(ram, 0x10011104, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x148c5c7` | **INDIRECT** | `(ram, 0x10014898, 2)` | `(ram, 0x10014898, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x148c5c7` | **INDIRECT** | `(ram, 0x100148d4, 4)` | `(ram, 0x100148d4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x148c5c7` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x148c5c7` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x148c5db` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0x10000131, 4)` | Signed integer less-than (<) |
| 94 | `0x148c5db` | **CBRANCH** | `` | `(ram, 0x148c5e1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 95 | `0x148c5db` | **CAST** | `(unique, 0x10000131, 4)` | `(ram, 0x100148e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x148c5dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x148c5df` | **BRANCH** | `` | `(ram, 0x148c5f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x148c5e5` | **CALL** | `` | `(ram, 0x148f60b, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 99 | `0x148c5e5` | **INDIRECT** | `(ram, 0x10011104, 4)` | `(ram, 0x10011104, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x148c5e5` | **INDIRECT** | `(ram, 0x10014898, 2)` | `(ram, 0x10014898, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x148c5e5` | **INDIRECT** | `(ram, 0x100148d4, 4)` | `(ram, 0x100148d4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x148c5e5` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x148c5e5` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x148c5ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148c5fc, 8)` | Direct function call |
| 105 | `0x148c5ed` | **INDIRECT** | `(ram, 0x10011104, 4)` | `(ram, 0x10011104, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x148c5ed` | **INDIRECT** | `(ram, 0x10014898, 2)` | `(ram, 0x10014898, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x148c5ed` | **INDIRECT** | `(ram, 0x100148d4, 4)` | `(ram, 0x100148d4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x148c5ed` | **INDIRECT** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x148c5ed` | **INDIRECT** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x148c5f2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x148c5f2` | **MULTIEQUAL** | `(ram, 0x10011104, 4)` | `(ram, 0x10011104, 4), (ram, 0x10011104, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x148c5f2` | **MULTIEQUAL** | `(ram, 0x10014898, 2)` | `(ram, 0x10014898, 2), (ram, 0x10014898, 2), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x148c5f2` | **MULTIEQUAL** | `(ram, 0x100148d4, 4)` | `(ram, 0x100148d4, 4), (ram, 0x100148d4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x148c5f2` | **MULTIEQUAL** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4), (ram, 0x100148d8, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x148c5f2` | **MULTIEQUAL** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4), (ram, 0x100148e0, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x148c5f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 117 | `0x148c5f5` | **COPY** | `(ram, 0x10011104, 4)` | `(ram, 0x10011104, 4)` | Direct copy/assignment of a value |
| 118 | `0x148c5f5` | **COPY** | `(ram, 0x10014898, 2)` | `(ram, 0x10014898, 2)` | Direct copy/assignment of a value |
| 119 | `0x148c5f5` | **COPY** | `(ram, 0x100148d4, 4)` | `(ram, 0x100148d4, 4)` | Direct copy/assignment of a value |
| 120 | `0x148c5f5` | **COPY** | `(ram, 0x100148d8, 4)` | `(ram, 0x100148d8, 4)` | Direct copy/assignment of a value |
| 121 | `0x148c5f5` | **COPY** | `(ram, 0x100148e0, 4)` | `(ram, 0x100148e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |