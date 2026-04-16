# P-code Listing: `FUN_00508930`

> **Function:** `FUN_00508930` | **Entry:** `0x508930` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x508939` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x508939` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x50893c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 3 | `0x508940` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x508945` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x508945` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x508948` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 7 | `0x50894c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 8 | `0x508953` | **COPY** | `(unique, 0x100000e2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x508955` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x508955` | **CBRANCH** | `` | `(ram, 0x508957, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x508955` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x508955` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x508955` | **BRANCH** | `` | `(ram, 0x508955, 1)` | Unconditional jump to target address |
| 14 | `0x508955` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x508955` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100000e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x508955` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x508955` | **COPY** | `(unique, 0x100000e6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x508959` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 19 | `0x508959` | **COPY** | `(unique, 0x100000da, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x50895c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x50895c` | **CBRANCH** | `` | `(ram, 0x50895e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x50895c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 23 | `0x50895c` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000012a, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x50895c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000132, 4), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x50895c` | **BRANCH** | `` | `(ram, 0x50895c, 1)` | Unconditional jump to target address |
| 26 | `0x50895c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x50895c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000da, 4), (unique, 0x100000de, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x50895c` | **COPY** | `(unique, 0x100000de, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 29 | `0x50895c` | **CAST** | `(unique, 0x1000012a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 30 | `0x50895c` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| 31 | `0x50895c` | **CAST** | `(unique, 0x10000132, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x50895e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x50895e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x508961` | **LOAD** | `(unique, 0x100000ea, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 35 | `0x508961` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x508965` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 37 | `0x508968` | **COPY** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 38 | `0x508968` | **COPY** | `(unique, 0x100000d2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x50896a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x50896a` | **CBRANCH** | `` | `(ram, 0x50896c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x50896a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 42 | `0x50896a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 43 | `0x50896a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 44 | `0x50896a` | **BRANCH** | `` | `(ram, 0x50896a, 1)` | Unconditional jump to target address |
| 45 | `0x50896a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x50896a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x50896a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000d6, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x50896a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x50896a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x50896a` | **COPY** | `(unique, 0x100000b6, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 51 | `0x50896a` | **COPY** | `(unique, 0x100000d6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x50896e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 53 | `0x50896e` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 54 | `0x50896e` | **COPY** | `(unique, 0x100000ca, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x508971` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x508971` | **CBRANCH** | `` | `(ram, 0x508973, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x508971` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 58 | `0x508971` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x10000112, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x508971` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x1000011a, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x508971` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000122, 4)` | Load value from memory address |
| 61 | `0x508971` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000126, 4), (unique, 0x12...` | Store value to memory address |
| 62 | `0x508971` | **BRANCH** | `` | `(ram, 0x508971, 1)` | Unconditional jump to target address |
| 63 | `0x508971` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x508971` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x508971` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ca, 4), (unique, 0x100000ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x508971` | **COPY** | `(unique, 0x100000ae, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 67 | `0x508971` | **COPY** | `(unique, 0x100000ce, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 68 | `0x508971` | **CAST** | `(unique, 0x10000112, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 69 | `0x508971` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| 70 | `0x508971` | **CAST** | `(unique, 0x1000011a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 71 | `0x508971` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| 72 | `0x508971` | **CAST** | `(unique, 0x10000122, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 73 | `0x508971` | **CAST** | `(unique, 0x10000126, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x508973` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x508973` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x508980` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 77 | `0x508983` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ee, 4)` | Integer addition |
| 78 | `0x508983` | **COPY** | `(unique, 0x100000a2, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 79 | `0x508983` | **COPY** | `(unique, 0x100000c2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 80 | `0x508983` | **CAST** | `(unique, 0x100000ee, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 81 | `0x508983` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x508985` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x508985` | **CBRANCH** | `` | `(ram, 0x508987, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x508985` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 85 | `0x508985` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 86 | `0x508985` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 87 | `0x508985` | **BRANCH** | `` | `(ram, 0x508985, 1)` | Unconditional jump to target address |
| 88 | `0x508985` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x508985` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100000a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x508985` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x508985` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x508985` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x508985` | **COPY** | `(unique, 0x100000a6, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 94 | `0x508985` | **COPY** | `(unique, 0x100000c6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x508989` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| 96 | `0x508989` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 97 | `0x508989` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x50898c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x50898c` | **CBRANCH** | `` | `(ram, 0x50898e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 100 | `0x50898c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 101 | `0x50898c` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000fa, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x50898c` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x10000102, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x50898c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000010a, 4)` | Load value from memory address |
| 104 | `0x50898c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010e, 4), (unique, 0x12...` | Store value to memory address |
| 105 | `0x50898c` | **BRANCH** | `` | `(ram, 0x50898c, 1)` | Unconditional jump to target address |
| 106 | `0x50898c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x50898c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009e, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x50898c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ba, 4), (unique, 0x100000be, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x50898c` | **COPY** | `(unique, 0x1000009e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 110 | `0x50898c` | **COPY** | `(unique, 0x100000be, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 111 | `0x50898c` | **CAST** | `(unique, 0x100000fa, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 112 | `0x50898c` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| 113 | `0x50898c` | **CAST** | `(unique, 0x10000102, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 114 | `0x50898c` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| 115 | `0x50898c` | **CAST** | `(unique, 0x1000010a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 116 | `0x50898c` | **CAST** | `(unique, 0x1000010e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x50898e` | **LOAD** | `(unique, 0x100000f6, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 118 | `0x50898e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x508991` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 120 | `0x508991` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |