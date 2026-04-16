# P-code Listing: `FUN_00cc4270`

> **Function:** `FUN_00cc4270` | **Entry:** `0xcc4270` | **Total ops:** 95

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155762a, 4)` | — | — | Yes |
| `thunk_FUN_01139598` | `0x1139580` | — | [method.md](../thunk_FUN_01139598_0x1139580/method.md) | No |
| `thunk_FUN_01139668` | `0x1139650` | — | [method.md](../thunk_FUN_01139668_0x1139650/method.md) | No |
| `FUN_00cc4110` | `0xcc4110` | — | [method.md](../FUN_00cc4110_0xcc4110/method.md) | No |
| `FUN_00cc41b0` | `0xcc41b0` | — | [method.md](../FUN_00cc41b0_0xcc41b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc427a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155762a, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 1 | `0xcc427a` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0xcc4283` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0xcc4287` | **CBRANCH** | `` | `(ram, 0xcc4293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xcc4289` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0xcc428e` | **BRANCH** | `` | `(ram, 0xcc4395, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0xcc429b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139580, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 7 | `0xcc429b` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0xcc42a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0xcc42a7` | **CBRANCH** | `` | `(ram, 0xcc42bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0xcc42ad` | **CALL** | `` | `(ram, 0x1139650, 8), (register, 0x0, 4)` | Direct function call |
| 11 | `0xcc42ad` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0xcc42b2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0xcc42b7` | **BRANCH** | `` | `(ram, 0xcc4395, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0xcc42c0` | **CALL** | `` | `(ram, 0x1139650, 8), (register, 0x0, 4)` | Direct function call |
| 15 | `0xcc42c0` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0xcc42c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc4110, 8), (stack, 0x8, 4)` | Direct function call |
| 17 | `0xcc42c9` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0xcc42dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc41b0, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 19 | `0xcc42dc` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0xcc42e7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 21 | `0xcc42eb` | **CBRANCH** | `` | `(ram, 0xcc4306, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0xcc42ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0xcc42f1` | **CBRANCH** | `` | `(ram, 0xcc42fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0xcc42f6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0xcc42f6` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0xcc42fc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 27 | `0xcc42fc` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0xcc4301` | **BRANCH** | `` | `(ram, 0xcc4395, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0xcc4309` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 30 | `0xcc4309` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 31 | `0xcc4309` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a6, 4)` | Load value from memory address |
| 32 | `0xcc4309` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0xcc4309` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0x13903e0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0xcc4309` | **CAST** | `(unique, 0x100000a6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0xcc4311` | **CBRANCH** | `` | `(ram, 0xcc434a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0xcc4316` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 37 | `0xcc4316` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000096, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 38 | `0xcc4316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000aa, 4)` | Load value from memory address |
| 39 | `0xcc4316` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0xcc4316` | **PTRSUB** | `(unique, 0x10000096, 4)` | `(const, 0x0, 4), (const, 0x13903e4, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0xcc4316` | **CAST** | `(unique, 0x100000aa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0xcc431e` | **CBRANCH** | `` | `(ram, 0xcc434a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0xcc4326` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 44 | `0xcc4326` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 45 | `0xcc4326` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ba, 4), (stack, 0xc, 4)` | Store value to memory address |
| 46 | `0xcc4326` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0xcc4326` | **PTRSUB** | `(unique, 0x1000008e, 4)` | `(const, 0x0, 4), (const, 0x13903e0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0xcc4326` | **CAST** | `(unique, 0x100000ba, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0xcc4333` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 50 | `0xcc4333` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 51 | `0xcc4333` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000be, 4), (register, 0x...` | Store value to memory address |
| 52 | `0xcc4333` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0xcc4333` | **PTRSUB** | `(unique, 0x1000009a, 4)` | `(const, 0x0, 4), (const, 0x13903e4, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0xcc4333` | **CAST** | `(unique, 0x100000be, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0xcc433a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0xcc433e` | **CBRANCH** | `` | `(ram, 0xcc4348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0xcc4346` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 58 | `0xcc4346` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0xcc434d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 60 | `0xcc434d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 61 | `0xcc434d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ae, 4)` | Load value from memory address |
| 62 | `0xcc434d` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(const, 0x0, 4), (const, 0x13903e4, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0xcc434d` | **CAST** | `(unique, 0x100000ae, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0xcc4354` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0xcc4357` | **CBRANCH** | `` | `(ram, 0xcc437d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0xcc435f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 67 | `0xcc435f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000092, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 68 | `0xcc435f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b2, 4), (stack, 0xc, 4)` | Store value to memory address |
| 69 | `0xcc435f` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xcc435f` | **PTRSUB** | `(unique, 0x10000092, 4)` | `(const, 0x0, 4), (const, 0x13903e0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0xcc435f` | **CAST** | `(unique, 0x100000b2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0xcc4366` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0xcc436a` | **CBRANCH** | `` | `(ram, 0xcc437b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0xcc4372` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 75 | `0xcc4372` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 76 | `0xcc4372` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b6, 4)` | Load value from memory address |
| 77 | `0xcc4372` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0x13903e4, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0xcc4372` | **CAST** | `(unique, 0x100000b6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0xcc4379` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 80 | `0xcc4379` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0xcc437d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0xcc4381` | **CBRANCH** | `` | `(ram, 0xcc438c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0xcc4386` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0xcc4386` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0xcc438c` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0xcc4393` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0xcc4393` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4), (ram, 0x155762a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0xcc4395` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0xcc4395` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4), (ram, 0x155762a...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0xcc4395` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0xcc4398` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 92 | `0xcc4398` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 93 | `0xcc4398` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 94 | `0xcc4398` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |