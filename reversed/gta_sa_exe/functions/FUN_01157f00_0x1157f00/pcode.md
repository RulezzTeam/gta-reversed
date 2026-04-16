# P-code Listing: `FUN_01157f00`

> **Function:** `FUN_01157f00` | **Entry:** `0x1157f00` | **Total ops:** 613

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01157470` | `0x1157470` | — | [method.md](../FUN_01157470_0x1157470/method.md) | No |
| `?` | `(ram, 0x155767e, 4)` | — | — | Yes |
| `FUN_01156b40` | `0x1156b40` | — | [method.md](../FUN_01156b40_0x1156b40/method.md) | No |
| `FUN_01159360` | `0x1159360` | — | [method.md](../FUN_01159360_0x1159360/method.md) | No |
| `FUN_011577d0` | `0x11577d0` | — | [method.md](../FUN_011577d0_0x11577d0/method.md) | No |
| `FUN_01157d60` | `0x1157d60` | — | [method.md](../FUN_01157d60_0x1157d60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| byte * | byte | — |
| byte[1800] | byte[1800 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1157f0b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1157f10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1157f15` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1c2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1157f1c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffdd60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1157f20` | **COPY** | `(stack, 0xffffffffffffdd54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x1157f20` | **COPY** | `(unique, 0x10000313, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1157f24` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x1157f24` | **CBRANCH** | `` | `(ram, 0x1157f26, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x1157f24` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x1157f24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000025b, 4), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x1157f24` | **BRANCH** | `` | `(ram, 0x1157f24, 1)` | Unconditional jump to target address |
| 10 | `0x1157f24` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1157f24` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000313, 4), (unique, 0x10000317, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1157f24` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1157f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1157f24` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x1157f24` | **PTRADD** | `(unique, 0x1000025b, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x1157f24` | **PTRADD** | `(unique, 0x1000025f, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x1157f24` | **PTRADD** | `(unique, 0x10000263, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x1157f24` | **PTRADD** | `(unique, 0x10000267, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x1157f24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000025f, 4), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x1157f24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000263, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x1157f24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000267, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x1157f24` | **COPY** | `(unique, 0x10000317, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1157f26` | **COPY** | `(stack, 0xffffffffffffdd50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1157f30` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1157f30` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1157f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd50, 4)` | `(stack, 0xffffffffffffdd50, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1157f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1157f30` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1157f30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x1157f32` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1157f37` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffe468, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x1157f37` | **COPY** | `(unique, 0x1000030b, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1157f3e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x1157f3e` | **CBRANCH** | `` | `(ram, 0x1157f40, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x1157f3e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 36 | `0x1157f3e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x1157f3e` | **BRANCH** | `` | `(ram, 0x1157f3e, 1)` | Unconditional jump to target address |
| 38 | `0x1157f3e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1157f3e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000030b, 4), (unique, 0x1000030f, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1157f3e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x1157f3e` | **COPY** | `(unique, 0x1000030f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x1157f47` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x1157f49` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffdd50, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 44 | `0x1157f50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1157f50` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1157f50` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1157f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1157f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1157f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x1157f5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1157470, 8), (stack, 0x4, 4), (unique, 0x6c00, 4)` | Direct function call |
| 51 | `0x1157f5c` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1157f5c` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1157f5c` | **INDIRECT** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1157f5c` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1157f5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x1157f66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x1157f68` | **CBRANCH** | `` | `(ram, 0x1157f84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x1157f6f` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0xfa, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x1157f6f` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1157f6f` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1157f6f` | **INDIRECT** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1157f6f` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1157f6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x1157f75` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 65 | `0x1157f79` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 66 | `0x1157f79` | **CBRANCH** | `` | `(ram, 0x1157f50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x1157f7b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x1157f83` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x1157f83` | **COPY** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4)` | Direct copy/assignment of a value |
| 70 | `0x1157f83` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x1157f89` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x1157f8b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1157f8f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x14cac60, 4)` | Signed integer less-than (<) |
| 74 | `0x1157f8f` | **CBRANCH** | `` | `(ram, 0x1157fc3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x1157f8f` | **COPY** | `(unique, 0x100002bf, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x1157fa0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1157fa0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1157fa0` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1157fa0` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x1157fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1157fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1157fa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x1157fa9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1156b40, 8)` | Direct function call |
| 84 | `0x1157fa9` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1157fa9` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1157fa9` | **INDIRECT** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1157fa9` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1157fa9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x1157fae` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000323, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 90 | `0x1157fae` | **CAST** | `(unique, 0x10000323, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x1157fb0` | **CBRANCH** | `` | `(ram, 0x1157fe6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x1157fb2` | **INT_MULT** | `(unique, 0x1000008a, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 93 | `0x1157fb4` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x1000008a, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 94 | `0x1157fbb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 95 | `0x1157fc1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0x14cac60, 4)` | Signed integer less-than (<) |
| 96 | `0x1157fc1` | **CBRANCH** | `` | `(ram, 0x1157fa0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 97 | `0x1157fc1` | **COPY** | `(unique, 0x100002bb, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x1157fc5` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000327, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 99 | `0x1157fc5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1157fc5` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4), (ram, 0x14cac60...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1157fc5` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4), (ram, 0x155767e...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1157fc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1157fc5` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1157fc5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1157fc5` | **CAST** | `(unique, 0x10000327, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x1157fc7` | **CBRANCH** | `` | `(ram, 0x1157fea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x1157fd0` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffdd50, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 108 | `0x1157fd2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 109 | `0x1157fd2` | **PTRSUB** | `(unique, 0x100001d6, 4)` | `(register, 0x10, 4), (const, 0xffffdd60, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x1157fd2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001d6, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x1157fd6` | **PTRSUB** | `(unique, 0x100001e6, 4)` | `(register, 0x10, 4), (const, 0xffffdd60, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x1157fd6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001e6, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x1157fda` | **INT_LEFT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 114 | `0x1157fdd` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Bitwise OR |
| 115 | `0x1157fdd` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 116 | `0x1157fdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 1)` | Store value to memory address |
| 117 | `0x1157fdf` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x1157fe1` | **BRANCH** | `` | `(ram, 0x11580c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x1157fee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffdd50, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x1157ff0` | **CBRANCH** | `` | `(ram, 0x1158257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x1157ffa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x1157ffc` | **CBRANCH** | `` | `(ram, 0x1158257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x1158005` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 124 | `0x1158005` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x1158005` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 126 | `0x1158005` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x1158009` | **CBRANCH** | `` | `(ram, 0x1158257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x1158013` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1c2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x1158018` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffdd60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x115801d` | **COPY** | `(stack, 0xffffffffffffdd54, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 131 | `0x115801d` | **COPY** | `(unique, 0x10000303, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x1158025` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x1158025` | **CBRANCH** | `` | `(ram, 0x1158027, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x1158025` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 135 | `0x1158025` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026b, 4), (const, 0x0, 1)` | Store value to memory address |
| 136 | `0x1158025` | **BRANCH** | `` | `(ram, 0x1158025, 1)` | Unconditional jump to target address |
| 137 | `0x1158025` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x1158025` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000303, 4), (unique, 0x10000307, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1158025` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1158025` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1158025` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x1158025` | **PTRADD** | `(unique, 0x1000026b, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x1158025` | **PTRADD** | `(unique, 0x1000026f, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x1158025` | **PTRADD** | `(unique, 0x10000273, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x1158025` | **PTRADD** | `(unique, 0x10000277, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x1158025` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026f, 4), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x1158025` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000273, 4), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x1158025` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000277, 4), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x1158025` | **COPY** | `(unique, 0x10000307, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x1158027` | **CALL** | `` | `(ram, 0x1159360, 8), (stack, 0x4, 4), (const, 0x3, 4)` | Direct function call |
| 151 | `0x1158027` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1158027` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1158027` | **INDIRECT** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1158027` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1158027` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x115802e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x1158033` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffe468, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x115803a` | **COPY** | `(unique, 0x100002f3, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x115803d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x115803d` | **CBRANCH** | `` | `(ram, 0x115803f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 161 | `0x115803d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 162 | `0x115803d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x115803d` | **BRANCH** | `` | `(ram, 0x115803d, 1)` | Unconditional jump to target address |
| 164 | `0x115803d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x115803d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002f3, 4), (unique, 0x100002f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x115803d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 167 | `0x115803d` | **COPY** | `(unique, 0x100002f7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x115803f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x1158041` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x1158041` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x1158041` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x1158041` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x1158041` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1158041` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x115804d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1157470, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 176 | `0x115804d` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x115804d` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x115804d` | **INDIRECT** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x115804d` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x115804d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x1158057` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x1158059` | **CBRANCH** | `` | `(ram, 0x1158080, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x1158060` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0xfa, 4)` | Indirect (virtual/computed) function call |
| 184 | `0x1158060` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1158060` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1158060` | **INDIRECT** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1158060` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1158060` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x1158066` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 190 | `0x115806a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 191 | `0x115806a` | **CBRANCH** | `` | `(ram, 0x1158041, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x115806f` | **CALL** | `` | `(ram, 0x1159360, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 193 | `0x115806f` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x115806f` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x115806f` | **INDIRECT** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x115806f` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x115806f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x1158077` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x115807f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 200 | `0x115807f` | **COPY** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4)` | Direct copy/assignment of a value |
| 201 | `0x115807f` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x1158085` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x1158087` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x115808b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x14cac60, 4)` | Signed integer less-than (<) |
| 205 | `0x115808b` | **CBRANCH** | `` | `(ram, 0x11580b5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x115808b` | **COPY** | `(unique, 0x100002b7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x1158092` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002b3, 4), (unique, 0x100002b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x1158092` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x1158092` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x1158092` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x1158092` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x1158092` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x1158092` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x115809b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1156b40, 8)` | Direct function call |
| 215 | `0x115809b` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x115809b` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x115809b` | **INDIRECT** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x115809b` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x115809b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x11580a0` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000032f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 221 | `0x11580a0` | **CAST** | `(unique, 0x1000032f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x11580a2` | **CBRANCH** | `` | `(ram, 0x1158100, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x11580a4` | **INT_MULT** | `(unique, 0x100000de, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 224 | `0x11580a6` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x100000de, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 225 | `0x11580ad` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 226 | `0x11580b3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0x14cac60, 4)` | Signed integer less-than (<) |
| 227 | `0x11580b3` | **CBRANCH** | `` | `(ram, 0x1158092, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 228 | `0x11580b3` | **COPY** | `(unique, 0x100002b3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x11580b7` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000333, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 230 | `0x11580b7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x11580b7` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4), (ram, 0x14cac60...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x11580b7` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4), (ram, 0x155767e...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x11580b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x11580b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x11580b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x11580b7` | **CAST** | `(unique, 0x10000333, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x11580b9` | **CBRANCH** | `` | `(ram, 0x1158104, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x11580bf` | **INT_LEFT** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 239 | `0x11580c2` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0xc, 1)` | Bitwise OR |
| 240 | `0x11580c2` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 241 | `0x11580c8` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x11580c8` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x11580c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x11580c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x11580c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x11580cc` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffdd50, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 247 | `0x11580d4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 248 | `0x11580d4` | **CBRANCH** | `` | `(ram, 0x1157f30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x11580da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffdd5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 250 | `0x11580df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffdd54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 251 | `0x11580e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11577d0, 8), (unique, 0x7600, 4), (unique, 0x7600...` | Direct function call |
| 252 | `0x11580e8` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x11580e8` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x11580e8` | **INDIRECT** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x11580e8` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x11580e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x11580f0` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000337, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 258 | `0x11580f0` | **CAST** | `(unique, 0x10000337, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x11580f2` | **CBRANCH** | `` | `(ram, 0x115811b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x11580f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80001001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x11580ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 262 | `0x11580ff` | **COPY** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4)` | Direct copy/assignment of a value |
| 263 | `0x11580ff` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x115810a` | **CALL** | `` | `(ram, 0x1159360, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 265 | `0x115810a` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x115810a` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x115810a` | **INDIRECT** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x115810a` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x115810a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x1158112` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x115811a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 272 | `0x115811a` | **COPY** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4)` | Direct copy/assignment of a value |
| 273 | `0x115811a` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x115811f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 275 | `0x115811f` | **SUBPIECE** | `(register, 0x8, 1)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 276 | `0x1158125` | **CBRANCH** | `` | `(ram, 0x1158131, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x1158127` | **COPY** | `(stack, 0xffffffffffffdd4c, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x115812f` | **BRANCH** | `` | `(ram, 0x1158156, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x1158131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x1158134` | **CBRANCH** | `` | `(ram, 0x1158140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x1158136` | **COPY** | `(stack, 0xffffffffffffdd4c, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x115813e` | **BRANCH** | `` | `(ram, 0x1158156, 1)` | Unconditional jump to target address |
| | | | | | |
| 283 | `0x1158140` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x1158143` | **CBRANCH** | `` | `(ram, 0x115814a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x1158145` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x1158148` | **CBRANCH** | `` | `(ram, 0x1158156, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x115814a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000033b, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 288 | `0x115814a` | **CAST** | `(unique, 0x1000033b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x1158150` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| | | | | | |
| 290 | `0x1158156` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd4c, 4)` | `(stack, 0xffffffffffffdd4c, 4), (stack, 0xffffffffffffdd4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x1158158` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1c2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x115815d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffdd60, 4)` | Pointer subtraction or struct field offset access |
| 293 | `0x115815d` | **COPY** | `(unique, 0x100002fb, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x1158161` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 295 | `0x1158161` | **CBRANCH** | `` | `(ram, 0x1158163, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 296 | `0x1158161` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 297 | `0x1158161` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027b, 4), (const, 0x0, 1)` | Store value to memory address |
| 298 | `0x1158161` | **BRANCH** | `` | `(ram, 0x1158161, 1)` | Unconditional jump to target address |
| 299 | `0x1158161` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x1158161` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002fb, 4), (unique, 0x100002ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x1158161` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1158161` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x1158161` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 304 | `0x1158161` | **PTRADD** | `(unique, 0x1000027b, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 305 | `0x1158161` | **PTRADD** | `(unique, 0x1000027f, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 306 | `0x1158161` | **PTRADD** | `(unique, 0x10000283, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 307 | `0x1158161` | **PTRADD** | `(unique, 0x10000287, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x1158161` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027f, 4), (const, 0x0, 1)` | Store value to memory address |
| 309 | `0x1158161` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000283, 4), (const, 0x0, 1)` | Store value to memory address |
| 310 | `0x1158161` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000287, 4), (const, 0x0, 1)` | Store value to memory address |
| 311 | `0x1158161` | **COPY** | `(unique, 0x100002ff, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x1158163` | **COPY** | `(stack, 0xffffffffffffdd50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x115816b` | **INT_MULT** | `(unique, 0x10000111, 4)` | `(stack, 0xffffffffffffdd4c, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 314 | `0x115816f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000033f, 4)` | Signed integer less-than (<) |
| 315 | `0x115816f` | **CBRANCH** | `` | `(ram, 0x1158243, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 316 | `0x115816f` | **CAST** | `(unique, 0x1000033f, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x1158178` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (const, 0x1e, 4)` | Integer addition |
| | | | | | |
| 318 | `0x1158180` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x1158180` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x1158180` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x1158180` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd50, 4)` | `(stack, 0xffffffffffffdd50, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x1158180` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x1158180` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x1158180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x1158182` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x1158187` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffe468, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x1158187` | **COPY** | `(unique, 0x100002eb, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x115818e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 329 | `0x115818e` | **CBRANCH** | `` | `(ram, 0x1158190, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 330 | `0x115818e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 331 | `0x115818e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 332 | `0x115818e` | **BRANCH** | `` | `(ram, 0x115818e, 1)` | Unconditional jump to target address |
| 333 | `0x115818e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x115818e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002eb, 4), (unique, 0x100002ef, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x115818e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x115818e` | **COPY** | `(unique, 0x100002ef, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x1158190` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 338 | `0x1158190` | **COPY** | `(unique, 0x1000031f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x1158192` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x1158192` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x1158192` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x1158192` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x1158192` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd58, 4)` | `(unique, 0x1000031f, 4), (stack, 0xffffffffffffdd58, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x1158192` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x1158192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 346 | `0x115819e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1157470, 8), (stack, 0x4, 4), (register, 0xc, 4)` | Direct function call |
| 347 | `0x115819e` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x115819e` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x115819e` | **INDIRECT** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x115819e` | **INDIRECT** | `(stack, 0xffffffffffffdd58, 4)` | `(stack, 0xffffffffffffdd58, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x115819e` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x115819e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x11581a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x11581aa` | **CBRANCH** | `` | `(ram, 0x11581c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x11581b1` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0xfa, 4)` | Indirect (virtual/computed) function call |
| 356 | `0x11581b1` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x11581b1` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x11581b1` | **INDIRECT** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x11581b1` | **INDIRECT** | `(stack, 0xffffffffffffdd58, 4)` | `(stack, 0xffffffffffffdd58, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x11581b1` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x11581b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x11581b7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 363 | `0x11581bb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 364 | `0x11581bb` | **CBRANCH** | `` | `(ram, 0x1158192, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x11581bd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x11581c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 367 | `0x11581c5` | **COPY** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4)` | Direct copy/assignment of a value |
| 368 | `0x11581c5` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x11581cb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x11581cd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x11581d1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x14cac60, 4)` | Signed integer less-than (<) |
| 372 | `0x11581d1` | **CBRANCH** | `` | `(ram, 0x1158203, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 373 | `0x11581d1` | **COPY** | `(unique, 0x1000029f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x11581e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000029b, 4), (unique, 0x1000029f, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x11581e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x11581e0` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x11581e0` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x11581e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x11581e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd58, 4)` | `(stack, 0xffffffffffffdd58, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x11581e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x11581e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 382 | `0x11581e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1156b40, 8)` | Direct function call |
| 383 | `0x11581e9` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x11581e9` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x11581e9` | **INDIRECT** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x11581e9` | **INDIRECT** | `(stack, 0xffffffffffffdd58, 4)` | `(stack, 0xffffffffffffdd58, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x11581e9` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x11581e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x11581ee` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000343, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 390 | `0x11581ee` | **CAST** | `(unique, 0x10000343, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x11581f0` | **CBRANCH** | `` | `(ram, 0x1158253, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x11581f2` | **INT_MULT** | `(unique, 0x10000139, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 393 | `0x11581f4` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x10000139, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 394 | `0x11581fb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 395 | `0x1158201` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0x14cac60, 4)` | Signed integer less-than (<) |
| 396 | `0x1158201` | **CBRANCH** | `` | `(ram, 0x11581e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 397 | `0x1158201` | **COPY** | `(unique, 0x1000029b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x1158205` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000347, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 399 | `0x1158205` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x1158205` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4), (ram, 0x14cac60...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x1158205` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4), (ram, 0x155767e...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x1158205` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x1158205` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd58, 4)` | `(stack, 0xffffffffffffdd58, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x1158205` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x1158205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x1158205` | **CAST** | `(unique, 0x10000347, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x1158207` | **CBRANCH** | `` | `(ram, 0x1158257, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x1158216` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffdd50, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 409 | `0x1158218` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 410 | `0x1158218` | **PTRSUB** | `(unique, 0x1000021e, 4)` | `(register, 0x10, 4), (const, 0xffffdd60, 4)` | Pointer subtraction or struct field offset access |
| 411 | `0x1158218` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000021e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x115821c` | **PTRSUB** | `(unique, 0x1000022e, 4)` | `(register, 0x10, 4), (const, 0xffffdd60, 4)` | Pointer subtraction or struct field offset access |
| 413 | `0x115821c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000022e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x1158220` | **INT_LEFT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 415 | `0x1158223` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Bitwise OR |
| 416 | `0x1158223` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 417 | `0x1158225` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 1)` | Store value to memory address |
| 418 | `0x1158225` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x115822b` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffdd50, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 420 | `0x115822c` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffdd58, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 421 | `0x115822d` | **INT_MULT** | `(unique, 0x10000145, 4)` | `(stack, 0xffffffffffffdd4c, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 422 | `0x1158239` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x1000034b, 4)` | Signed integer less-than (<) |
| 423 | `0x1158239` | **CBRANCH** | `` | `(ram, 0x1158180, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 424 | `0x1158239` | **CAST** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x1158243` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 426 | `0x1158243` | **SUBPIECE** | `(register, 0x8, 1)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 427 | `0x1158243` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x1158243` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x1158243` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (stack, 0xffffffffffffdd5...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x1158243` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (stack, 0xffffffffffffdd6...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x1158243` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0x1158246` | **CBRANCH** | `` | `(ram, 0x1158260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x1158248` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 434 | `0x115824b` | **CBRANCH** | `` | `(ram, 0x1158260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x1158257` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 436 | `0x1158257` | **COPY** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4)` | Direct copy/assignment of a value |
| 437 | `0x1158257` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 438 | `0x1158257` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 439 | `0x1158257` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 440 | `0x1158257` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x115825f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 442 | `0x115825f` | **COPY** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4)` | Direct copy/assignment of a value |
| 443 | `0x115825f` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 444 | `0x115825f` | **COPY** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4)` | Direct copy/assignment of a value |
| 445 | `0x115825f` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 446 | `0x115825f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 447 | `0x115825f` | **COPY** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4)` | Direct copy/assignment of a value |
| 448 | `0x115825f` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 449 | `0x115825f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 450 | `0x115825f` | **COPY** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4)` | Direct copy/assignment of a value |
| 451 | `0x115825f` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 452 | `0x115825f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 453 | `0x1158269` | **INT_SDIV** | `(unique, 0x1000019c, 4)` | `(unique, 0x1000034f, 4), (const, 0x12, 4)` | Signed integer division |
| 454 | `0x1158269` | **CAST** | `(unique, 0x1000034f, 4)` | `(stack, 0xffffffffffffdd4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x115827c` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x1000019c, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 456 | `0x1158283` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd4c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffdd4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x1158285` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 458 | `0x1158288` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x115828d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffe468, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 460 | `0x1158294` | **COPY** | `(unique, 0x100002e3, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x1158298` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 462 | `0x1158298` | **CBRANCH** | `` | `(ram, 0x115829a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 463 | `0x1158298` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 464 | `0x1158298` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 465 | `0x1158298` | **BRANCH** | `` | `(ram, 0x1158298, 1)` | Unconditional jump to target address |
| 466 | `0x1158298` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x1158298` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e3, 4), (unique, 0x100002e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x1158298` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 469 | `0x1158298` | **COPY** | `(unique, 0x100002e7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x115829e` | **CBRANCH** | `` | `(ram, 0x11582a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x11582a0` | **COPY** | `(stack, 0xffffffffffffdd4b, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x11582a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffdd4b, 1)` | `(register, 0x8, 1), (stack, 0xffffffffffffdd4b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 473 | `0x11582a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffdd5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 474 | `0x11582bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1157d60, 8), (stack, 0xffffffffffffdd4c, 4), (sta...` | Direct function call |
| 475 | `0x11582bf` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x11582bf` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x11582bf` | **INDIRECT** | `(stack, 0xffffffffffffdd54, 4)` | `(stack, 0xffffffffffffdd54, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x11582bf` | **INDIRECT** | `(stack, 0xffffffffffffdd58, 4)` | `(unique, 0x1000031b, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x11582bf` | **INDIRECT** | `(stack, 0xffffffffffffdd60, 1)` | `(stack, 0xffffffffffffdd60, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x11582bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x11582bf` | **COPY** | `(unique, 0x1000031b, 4)` | `(stack, 0xffffffffffffdd4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x11582c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 483 | `0x11582cc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffe468, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 484 | `0x11582d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x11582d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 486 | `0x11582d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000353, 4), (stack, 0xfff...` | Store value to memory address |
| 487 | `0x11582d6` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x11582d6` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x11582d6` | **CAST** | `(unique, 0x10000353, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x11582d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 491 | `0x11582d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 492 | `0x11582d9` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x11582d9` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x11582dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 495 | `0x11582dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 496 | `0x11582dd` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x11582dd` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x11582e1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 1)` | Store value to memory address |
| 499 | `0x11582e1` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x11582e1` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x11582e4` | **CBRANCH** | `` | `(ram, 0x1158307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x11582ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 503 | `0x11582ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 504 | `0x11582ea` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x11582ea` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x11582f1` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffdd4c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 507 | `0x11582f1` | **COPY** | `(unique, 0x100002ab, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 508 | `0x11582f1` | **COPY** | `(unique, 0x100002db, 4)` | `(unique, 0x10000373, 4)` | Direct copy/assignment of a value |
| 509 | `0x11582f1` | **CAST** | `(unique, 0x10000373, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x11582f4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 511 | `0x11582f4` | **CBRANCH** | `` | `(ram, 0x11582f6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 512 | `0x11582f4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 513 | `0x11582f4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 514 | `0x11582f4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 515 | `0x11582f4` | **BRANCH** | `` | `(ram, 0x11582f4, 1)` | Unconditional jump to target address |
| 516 | `0x11582f4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x11582f4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002ab, 4), (unique, 0x100002af, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x11582f4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002db, 4), (unique, 0x100002df, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x11582f4` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x11582f4` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x11582f4` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x11582f4` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x11582f4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 524 | `0x11582f4` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 525 | `0x11582f4` | **COPY** | `(unique, 0x100002af, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 526 | `0x11582f4` | **COPY** | `(unique, 0x100002df, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x11582f8` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffdd4c, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 528 | `0x11582fb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffdd4c, 4), (const, 0x8, 4)` | Integer addition |
| 529 | `0x11582fb` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 530 | `0x11582fb` | **COPY** | `(unique, 0x10000293, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 531 | `0x11582fb` | **COPY** | `(unique, 0x100002cb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x11582fe` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 533 | `0x11582fe` | **CBRANCH** | `` | `(ram, 0x1158300, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 534 | `0x11582fe` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 535 | `0x11582fe` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(unique, 0x10000377, 4), (const, 0x1, 4)` | Integer addition |
| 536 | `0x11582fe` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(unique, 0x1000037f, 4), (const, 0x1, 4)` | Integer addition |
| 537 | `0x11582fe` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000387, 4)` | Load value from memory address |
| 538 | `0x11582fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000038b, 4), (unique, 0x12...` | Store value to memory address |
| 539 | `0x11582fe` | **BRANCH** | `` | `(ram, 0x11582fe, 1)` | Unconditional jump to target address |
| 540 | `0x11582fe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x11582fe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000297, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x11582fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002cb, 4), (unique, 0x100002cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x11582fe` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x11582fe` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x11582fe` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x11582fe` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x11582fe` | **COPY** | `(unique, 0x10000297, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 548 | `0x11582fe` | **COPY** | `(unique, 0x100002cf, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 549 | `0x11582fe` | **CAST** | `(unique, 0x10000377, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 550 | `0x11582fe` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| 551 | `0x11582fe` | **CAST** | `(unique, 0x1000037f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 552 | `0x11582fe` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| 553 | `0x11582fe` | **CAST** | `(unique, 0x10000387, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 554 | `0x11582fe` | **CAST** | `(unique, 0x1000038b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x1158306` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 556 | `0x1158306` | **COPY** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4)` | Direct copy/assignment of a value |
| 557 | `0x1158306` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x115830b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 559 | `0x115830b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 560 | `0x115830b` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x115830b` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x1158312` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffdd4c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 563 | `0x1158312` | **COPY** | `(unique, 0x100002a3, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 564 | `0x1158312` | **COPY** | `(unique, 0x100002d3, 4)` | `(unique, 0x10000357, 4)` | Direct copy/assignment of a value |
| 565 | `0x1158312` | **CAST** | `(unique, 0x10000357, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x1158315` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 567 | `0x1158315` | **CBRANCH** | `` | `(ram, 0x1158317, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 568 | `0x1158315` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 569 | `0x1158315` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 570 | `0x1158315` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 571 | `0x1158315` | **BRANCH** | `` | `(ram, 0x1158315, 1)` | Unconditional jump to target address |
| 572 | `0x1158315` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x1158315` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100002a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x1158315` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d3, 4), (unique, 0x100002d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x1158315` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1158315` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x1158315` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x1158315` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x1158315` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 580 | `0x1158315` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 581 | `0x1158315` | **COPY** | `(unique, 0x100002a7, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 582 | `0x1158315` | **COPY** | `(unique, 0x100002d7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 583 | `0x1158319` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffdd4c, 4), (const, 0x3, 4)` | Bitwise AND |
| 584 | `0x1158319` | **COPY** | `(unique, 0x1000028b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 585 | `0x1158319` | **COPY** | `(unique, 0x100002c3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x115831c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 587 | `0x115831c` | **CBRANCH** | `` | `(ram, 0x115831e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 588 | `0x115831c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 589 | `0x115831c` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x1000035b, 4), (const, 0x1, 4)` | Integer addition |
| 590 | `0x115831c` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x10000363, 4), (const, 0x1, 4)` | Integer addition |
| 591 | `0x115831c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000036b, 4)` | Load value from memory address |
| 592 | `0x115831c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000036f, 4), (unique, 0x12...` | Store value to memory address |
| 593 | `0x115831c` | **BRANCH** | `` | `(ram, 0x115831c, 1)` | Unconditional jump to target address |
| 594 | `0x115831c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x115831c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000028b, 4), (unique, 0x1000028f, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x115831c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c3, 4), (unique, 0x100002c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x115831c` | **INDIRECT** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x115831c` | **MULTIEQUAL** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4), (ram, 0x14cac60, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x115831c` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x115831c` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x115831c` | **COPY** | `(unique, 0x1000028f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 602 | `0x115831c` | **COPY** | `(unique, 0x100002c7, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 603 | `0x115831c` | **CAST** | `(unique, 0x1000035b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 604 | `0x115831c` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| 605 | `0x115831c` | **CAST** | `(unique, 0x10000363, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 606 | `0x115831c` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| 607 | `0x115831c` | **CAST** | `(unique, 0x1000036b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 608 | `0x115831c` | **CAST** | `(unique, 0x1000036f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x1158320` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80001002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x1158329` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 611 | `0x1158329` | **COPY** | `(ram, 0x14cac60, 4)` | `(ram, 0x14cac60, 4)` | Direct copy/assignment of a value |
| 612 | `0x1158329` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **INT_SDIV** | Signed integer division |
| **LOAD** | Load value from memory address |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |