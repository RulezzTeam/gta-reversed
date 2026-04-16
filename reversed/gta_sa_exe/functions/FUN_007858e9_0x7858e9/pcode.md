# P-code Listing: `FUN_007858e9`

> **Function:** `FUN_007858e9` | **Entry:** `0x7858e9` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(stack, 0x4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7858e9` | **COPY** | `(unique, 0x100000d7, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7858f6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 2 | `0x7858f6` | **CBRANCH** | `` | `(ram, 0x7859f9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7858fc` | **INT_RIGHT** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x7858fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x785903` | **CBRANCH** | `` | `(ram, 0x7859f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x785909` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000082, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x785909` | **INT_MULT** | `(unique, 0x10000082, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x785910` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x785910` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x785913` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 11 | `0x785914` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 12 | `0x785914` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d7, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x785918` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x785922` | **BRANCH** | `` | `(ram, 0x785971, 1)` | Unconditional jump to target address |
| 15 | `0x785922` | **COPY** | `(unique, 0x100000e7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 16 | `0x785922` | **COPY** | `(unique, 0x10000103, 4)` | `(unique, 0x1000012b, 4)` | Direct copy/assignment of a value |
| 17 | `0x785922` | **CAST** | `(unique, 0x1000012b, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x785924` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 19 | `0x785924` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d7, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x785927` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 21 | `0x78592a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 22 | `0x785933` | **CBRANCH** | `` | `(ram, 0x785951, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 23 | `0x785933` | **COPY** | `(unique, 0x100000eb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 24 | `0x785933` | **COPY** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x785938` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 26 | `0x785938` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x785938` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x785941` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (unique, 0x17200, ...` | Indirect (virtual/computed) function call |
| | | | | | |
| 29 | `0x785946` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 30 | `0x785946` | **CBRANCH** | `` | `(ram, 0x785951, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x785946` | **COPY** | `(unique, 0x10000123, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x78594e` | **COPY** | `(unique, 0x100000f3, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 33 | `0x78594e` | **COPY** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x785951` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000eb, 4), (unique, 0x100000eb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x785951` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000011f, 4), (unique, 0x10000123, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x78595a` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (unique,...` | Indirect (virtual/computed) function call |
| | | | | | |
| 37 | `0x78595f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 38 | `0x78595f` | **CBRANCH** | `` | `(ram, 0x785976, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x785961` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 40 | `0x785961` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d7, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x78596a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 42 | `0x78596a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d7, 4), (unique, 0x1000012f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 43 | `0x78596a` | **CAST** | `(unique, 0x1000012f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x78596d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000086, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x78596d` | **INT_MULT** | `(unique, 0x10000086, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 46 | `0x78596d` | **COPY** | `(unique, 0x10000107, 4)` | `(unique, 0x10000133, 4)` | Direct copy/assignment of a value |
| 47 | `0x78596d` | **CAST** | `(unique, 0x10000133, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x785971` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 49 | `0x785971` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e7, 4), (unique, 0x7100, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x785971` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000103, 4), (unique, 0x10000107, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x785974` | **CBRANCH** | `` | `(ram, 0x785924, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x785976` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x78597e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 54 | `0x78597e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d7, 4), (unique, 0x10000137, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 55 | `0x78597e` | **CAST** | `(unique, 0x10000137, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x785981` | **CBRANCH** | `` | `(ram, 0x785910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x785988` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x78598c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d7, 4), (unique, 0xa300, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x78598f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x785996` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d7, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x785998` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x78599b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 63 | `0x78599d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 64 | `0x78599d` | **CBRANCH** | `` | `(ram, 0x7859e9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x78599d` | **COPY** | `(unique, 0x1000010b, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 66 | `0x78599d` | **COPY** | `(unique, 0x10000113, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x78599f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 68 | `0x78599f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x7100, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x78599f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x1000010b, 4), (unique, 0x1000010f, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x78599f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d7, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7859a2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x7859a5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 73 | `0x7859ab` | **CBRANCH** | `` | `(ram, 0x7859c6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7859ab` | **COPY** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 75 | `0x7859ab` | **COPY** | `(unique, 0x100000f7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7859b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 77 | `0x7859b0` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x7859b0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100000c2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x7859b9` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (unique, 0x17200, ...` | Indirect (virtual/computed) function call |
| | | | | | |
| 80 | `0x7859be` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 81 | `0x7859be` | **CBRANCH** | `` | `(ram, 0x7859c6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7859be` | **COPY** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x7859c3` | **COPY** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 84 | `0x7859c3` | **COPY** | `(unique, 0x100000ff, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7859c6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000df, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7859c6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000f7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x7859cd` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0xc, 4), (unique, 0x17200, 4)...` | Indirect (virtual/computed) function call |
| | | | | | |
| 88 | `0x7859d2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 89 | `0x7859d2` | **CBRANCH** | `` | `(ram, 0x7859e9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7859d2` | **COPY** | `(unique, 0x10000117, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x7859d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 92 | `0x7859d7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d7, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x7859dd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000008a, 4), (const, 0x1, 4)` | Integer addition |
| 94 | `0x7859dd` | **INT_MULT** | `(unique, 0x1000008a, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 95 | `0x7859e1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x7100, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 96 | `0x7859e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 97 | `0x7859e4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d7, 4), (unique, 0x1000013b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 98 | `0x7859e4` | **CAST** | `(unique, 0x1000013b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7859e7` | **CBRANCH** | `` | `(ram, 0x78599f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7859e7` | **COPY** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000013f, 4)` | Direct copy/assignment of a value |
| 101 | `0x7859e7` | **CAST** | `(unique, 0x1000013f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7859e9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000113, 4), (unique, 0x10000117, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x7859ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 104 | `0x7859ef` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d7, 4), (unique, 0x10000143, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 105 | `0x7859ef` | **CAST** | `(unique, 0x10000143, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7859f2` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 107 | `0x7859f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x7859f2` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x7859f5` | **CBRANCH** | `` | `(ram, 0x785985, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x7859fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |