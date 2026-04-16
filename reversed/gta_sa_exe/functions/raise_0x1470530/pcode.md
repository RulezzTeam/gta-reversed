# P-code Listing: `_raise`

> **Function:** `_raise` | **Entry:** `0x1470530` | **Total ops:** 152

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `siglookup` | `0x14704f7` | — | [method.md](../siglookup_0x14704f7/method.md) | No |
| `__exit` | `0x146a080` | — | [method.md](../exit_0x146a080/method.md) | No |
| `?` | `(register, 0x18, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1470530` | **COPY** | `(unique, 0x100000bb, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x147053b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x147053c` | **CBRANCH** | `` | `(ram, 0x1470596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x147053f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1470540` | **CBRANCH** | `` | `(ram, 0x1470588, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1470542` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1470545` | **CBRANCH** | `` | `(ram, 0x1470588, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1470547` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x147054a` | **CBRANCH** | `` | `(ram, 0x1470588, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x147054c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x147054f` | **CBRANCH** | `` | `(ram, 0x147057b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1470551` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x1470554` | **CBRANCH** | `` | `(ram, 0x147056e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1470556` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x1470557` | **CBRANCH** | `` | `(ram, 0x1470561, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1470567` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x4279d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x147056c` | **BRANCH** | `` | `(ram, 0x14705a1, 1)` | Unconditional jump to target address |
| 17 | `0x147056c` | **COPY** | `(unique, 0x100000cb, 4)` | `(ram, 0x4279d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x147056e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6b0aeac1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1470574` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x4279d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1470579` | **BRANCH** | `` | `(ram, 0x14705a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x147057b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3b6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1470581` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x4279d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x1470586` | **BRANCH** | `` | `(ram, 0x14705a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x147058a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14704f7, 8)` | Direct function call |
| 25 | `0x147058a` | **INDIRECT** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x147058a` | **INDIRECT** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x147058a` | **INDIRECT** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x147058f` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 29 | `0x147058f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1470592` | **LOAD** | `(unique, 0x100000d7, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 31 | `0x1470592` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1470594` | **BRANCH** | `` | `(ram, 0x14705a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x1470596` | **PTRSUB** | `(unique, 0x100000cf, 4)` | `(const, 0x0, 4), (const, 0x3ff, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x1470596` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x147059c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x4279cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x14705a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 37 | `0x14705a1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14705a1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000cb, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14705a1` | **MULTIEQUAL** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (ram, 0x42589c, 4), (ram, 0x42589c, 4...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14705a1` | **MULTIEQUAL** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (ram, 0x42774c, 4), (ram, 0x42774c, 4...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x14705a1` | **MULTIEQUAL** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4), (ram, 0x4279d4, 4), (ram, 0x4279d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x14705a1` | **COPY** | `(unique, 0x100000b7, 4)` | `(ram, 0x42774c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x14705a4` | **CBRANCH** | `` | `(ram, 0x1470653, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x14705aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x14705ac` | **CBRANCH** | `` | `(ram, 0x14705b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x14705b0` | **CALL** | `` | `(ram, 0x146a080, 8), (const, 0x3, 4)` | Direct function call |
| 47 | `0x14705b0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 48 | `0x14705b0` | **INDIRECT** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14705b0` | **COPY** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4)` | Direct copy/assignment of a value |
| 50 | `0x14705b0` | **INDIRECT** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14705b0` | **COPY** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4)` | Direct copy/assignment of a value |
| 52 | `0x14705b0` | **INDIRECT** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14705b0` | **COPY** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x14705b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x14705bb` | **CBRANCH** | `` | `(ram, 0x14705c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x14705bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x14705c0` | **CBRANCH** | `` | `(ram, 0x14705c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x14705c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x14705c5` | **CBRANCH** | `` | `(ram, 0x14705ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 60 | `0x14705c5` | **COPY** | `(unique, 0x100000c3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x14705cd` | **COPY** | `(ram, 0x42774c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x14705d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x14705d6` | **CBRANCH** | `` | `(ram, 0x147061c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x14705d6` | **COPY** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000b7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x14705de` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0x858b50, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x14705de` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x14705e1` | **COPY** | `(ram, 0x42589c, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x14705eb` | **BRANCH** | `` | `(ram, 0x14705f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x14705f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bb, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 70 | `0x14705f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x14705f0` | **MULTIEQUAL** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (ram, 0x42589c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x14705f0` | **MULTIEQUAL** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (ram, 0x42774c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x14705f0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x14705f2` | **CBRANCH** | `` | `(ram, 0x147061c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x1470608` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0x466ebd9c, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x1470608` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x147060f` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x858624, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x1470611` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x1470611` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x1470611` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6f00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1470611` | **INDIRECT** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1470611` | **MULTIEQUAL** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (ram, 0x42589c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1470611` | **INDIRECT** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1470611` | **MULTIEQUAL** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (ram, 0x42774c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1470611` | **INDIRECT** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1470611` | **MULTIEQUAL** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4), (ram, 0x4279d4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x1470614` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x1470617` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x1470617` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x1470618` | **CBRANCH** | `` | `(ram, 0x1470611, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x147061c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x147061c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000c7, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x147061c` | **INDIRECT** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x147061c` | **MULTIEQUAL** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (ram, 0x42589c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x147061c` | **INDIRECT** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x147061c` | **MULTIEQUAL** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (ram, 0x42774c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x147061c` | **INDIRECT** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x147061c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x147061f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bb, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x1470621` | **CBRANCH** | `` | `(ram, 0x1470631, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x1470623` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1470623` | **MULTIEQUAL** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (ram, 0x42589c, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1470623` | **MULTIEQUAL** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (ram, 0x42774c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1470623` | **MULTIEQUAL** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4), (ram, 0x4279d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1470623` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x147062b` | **CALLIND** | `` | `(register, 0x18, 4), (const, 0x8, 4), (unique, 0x100000ab...` | Indirect (virtual/computed) function call |
| 107 | `0x147062b` | **INDIRECT** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x147062b` | **INDIRECT** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x147062b` | **INDIRECT** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x147062b` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0x858b50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x147062f` | **BRANCH** | `` | `(ram, 0x147063f, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x1470632` | **CALLIND** | `` | `(register, 0x18, 4), (unique, 0x100000bb, 4)` | Indirect (virtual/computed) function call |
| 113 | `0x1470632` | **INDIRECT** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1470632` | **INDIRECT** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1470632` | **INDIRECT** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x1470634` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bb, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x1470638` | **CBRANCH** | `` | `(ram, 0x147063f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x147063a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bb, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x147063d` | **CBRANCH** | `` | `(ram, 0x1470652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x147063f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bb, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 121 | `0x147063f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x147063f` | **MULTIEQUAL** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (ram, 0x42589c, 4), (ram, 0x42589c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x147063f` | **MULTIEQUAL** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4), (ram, 0x4279d4, 4), (ram, 0x4279d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x147063f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x1470648` | **CBRANCH** | `` | `(ram, 0x1470652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x147064d` | **COPY** | `(ram, 0x42589c, 4)` | `(unique, 0x100000e3, 4)` | Direct copy/assignment of a value |
| 127 | `0x147064d` | **CAST** | `(unique, 0x100000e3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x1470653` | **MULTIEQUAL** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (ram, 0x42589c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x1470655` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x1470655` | **COPY** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4)` | Direct copy/assignment of a value |
| 131 | `0x1470655` | **COPY** | `(ram, 0x42774c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 132 | `0x1470655` | **COPY** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4)` | Direct copy/assignment of a value |
| 133 | `0x1470655` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 134 | `0x1470655` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x1470655` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x1470658` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 137 | `0x1470658` | **COPY** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4)` | Direct copy/assignment of a value |
| 138 | `0x1470658` | **COPY** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4)` | Direct copy/assignment of a value |
| 139 | `0x1470658` | **COPY** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4)` | Direct copy/assignment of a value |
| 140 | `0x1470658` | **PTRSUB** | `(ram, 0x42589c, 4)` | `(const, 0x0, 4), (const, 0x858b50, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x1470658` | **COPY** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4)` | Direct copy/assignment of a value |
| 142 | `0x1470658` | **COPY** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4)` | Direct copy/assignment of a value |
| 143 | `0x1470658` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 144 | `0x1470658` | **COPY** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4)` | Direct copy/assignment of a value |
| 145 | `0x1470658` | **COPY** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4)` | Direct copy/assignment of a value |
| 146 | `0x1470658` | **COPY** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4)` | Direct copy/assignment of a value |
| 147 | `0x1470658` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 148 | `0x1470658` | **COPY** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4)` | Direct copy/assignment of a value |
| 149 | `0x1470658` | **COPY** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4)` | Direct copy/assignment of a value |
| 150 | `0x1470658` | **COPY** | `(ram, 0x4279d4, 4)` | `(ram, 0x4279d4, 4)` | Direct copy/assignment of a value |
| 151 | `0x1470658` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |