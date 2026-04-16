# P-code Listing: `FUN_006d30e0`

> **Function:** `FUN_006d30e0` | **Entry:** `0x6d30e0` | **Total ops:** 174

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506fa0` | `0x506fa0` | — | [method.md](../FUN_00506fa0_0x506fa0/method.md) | No |
| `FUN_006a3ea0` | `0x6a3ea0` | — | [method.md](../FUN_006a3ea0_0x6a3ea0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d30e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6d30ea` | **CBRANCH** | `` | `(ram, 0x6d311f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6d30ec` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 3 | `0x6d30ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x6d30ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6d30f7` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 6 | `0x6d30f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x6d30f9` | **CBRANCH** | `` | `(ram, 0x6d3105, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6d3103` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0x4, 4)` | Store value to memory address |
| 9 | `0x6d3103` | **INDIRECT** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6d3103` | **INDIRECT** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6d3103` | **INDIRECT** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x6d3105` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 13 | `0x6d3105` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x6d3105` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20000, 4)` | Bitwise OR |
| 15 | `0x6d3105` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 16 | `0x6d3105` | **INDIRECT** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6d3105` | **MULTIEQUAL** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (ram, 0x8cd760, 2)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6d3105` | **INDIRECT** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6d3105` | **MULTIEQUAL** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (ram, 0x8cd764, 2)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6d3105` | **INDIRECT** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6d3105` | **MULTIEQUAL** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (ram, 0x8cd768, 2)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6d3105` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6d310b` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 24 | `0x6d310b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x6d310b` | **INDIRECT** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6d310b` | **INDIRECT** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6d310b` | **INDIRECT** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6d310b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6d3112` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 30 | `0x6d3112` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x6d3112` | **INDIRECT** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6d3112` | **INDIRECT** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6d3112` | **INDIRECT** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6d3112` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6d3119` | **COPY** | `(register, 0x0, 4)` | `(const, 0x20001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6d311c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x6d311c` | **COPY** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2)` | Direct copy/assignment of a value |
| 38 | `0x6d311c` | **COPY** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2)` | Direct copy/assignment of a value |
| 39 | `0x6d311c` | **COPY** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x6d311f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x11, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x6d3122` | **CBRANCH** | `` | `(ram, 0x6d3189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6d3124` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4), (const, 0x1d3, 4)` | Integer addition |
| 43 | `0x6d3124` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x6d3124` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6d312a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x6d312c` | **CBRANCH** | `` | `(ram, 0x6d3179, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6d312e` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x4, 4), (const, 0x42e, 4)` | Integer addition |
| 48 | `0x6d312e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x6d312e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 50 | `0x6d312e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x6d312e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6d3135` | **CBRANCH** | `` | `(ram, 0x6d3179, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x6d3137` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4), (const, 0x1be, 4)` | Integer addition |
| 54 | `0x6d3137` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x6d3137` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6d313d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x6d313f` | **CBRANCH** | `` | `(ram, 0x6d3183, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x6d3141` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x6d3143` | **CBRANCH** | `` | `(ram, 0x6d314e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6d3145` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x1be, 4)` | Integer addition |
| 61 | `0x6d3145` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 62 | `0x6d3145` | **INDIRECT** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6d3145` | **INDIRECT** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6d3145` | **INDIRECT** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6d3145` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6d314c` | **BRANCH** | `` | `(ram, 0x6d3159, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x6d314e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x6d3150` | **CBRANCH** | `` | `(ram, 0x6d3159, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x6d3152` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (const, 0x1be, 4)` | Integer addition |
| 70 | `0x6d3152` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x6d3152` | **INDIRECT** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6d3152` | **INDIRECT** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6d3152` | **INDIRECT** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6d3152` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6d3159` | **MULTIEQUAL** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (ram, 0x8cd760, 2), (ram, 0x8cd760, 2)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6d3159` | **MULTIEQUAL** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (ram, 0x8cd764, 2), (ram, 0x8cd764, 2)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6d3159` | **MULTIEQUAL** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (ram, 0x8cd768, 2), (ram, 0x8cd768, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x6d315b` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4), (const, 0x1be, 4)` | Integer addition |
| 79 | `0x6d315b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x6d315b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6d3167` | **CALL** | `` | `(ram, 0x506fa0, 8), (unique, 0x17000, 1)` | Direct function call |
| 82 | `0x6d3167` | **INDIRECT** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6d3167` | **INDIRECT** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6d3167` | **INDIRECT** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x6d316c` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x42e, 4)` | Integer addition |
| 86 | `0x6d316c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x6d316c` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 88 | `0x6d316c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 89 | `0x6d316c` | **INDIRECT** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6d316c` | **INDIRECT** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6d316c` | **INDIRECT** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6d316c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6d3173` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x6d3176` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x6d3176` | **COPY** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2)` | Direct copy/assignment of a value |
| 96 | `0x6d3176` | **COPY** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2)` | Direct copy/assignment of a value |
| 97 | `0x6d3176` | **COPY** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x6d3181` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0x4, 4)` | Store value to memory address |
| 99 | `0x6d3181` | **INDIRECT** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6d3181` | **INDIRECT** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6d3181` | **INDIRECT** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x6d3183` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 103 | `0x6d3183` | **MULTIEQUAL** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (ram, 0x8cd760, 2)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x6d3183` | **MULTIEQUAL** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (ram, 0x8cd764, 2)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x6d3183` | **MULTIEQUAL** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (ram, 0x8cd768, 2)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x6d3183` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x6d3186` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 108 | `0x6d3186` | **COPY** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2)` | Direct copy/assignment of a value |
| 109 | `0x6d3186` | **COPY** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2)` | Direct copy/assignment of a value |
| 110 | `0x6d3186` | **COPY** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2)` | Direct copy/assignment of a value |
| 111 | `0x6d3186` | **COPY** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2)` | Direct copy/assignment of a value |
| 112 | `0x6d3186` | **COPY** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2)` | Direct copy/assignment of a value |
| 113 | `0x6d3186` | **COPY** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2)` | Direct copy/assignment of a value |
| 114 | `0x6d3186` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 115 | `0x6d3189` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x6d318c` | **CBRANCH** | `` | `(ram, 0x6d3200, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x6d318e` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 118 | `0x6d318e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x6d318e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x6d3194` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x6d3196` | **CBRANCH** | `` | `(ram, 0x6d3200, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x6d3198` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd764, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 123 | `0x6d31a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x6d31a5` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x6d31aa` | **CBRANCH** | `` | `(ram, 0x6d31b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x6d31ac` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x6d31b1` | **BRANCH** | `` | `(ram, 0x6d31c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x6d31b3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd768, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 129 | `0x6d31ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x6d31bc` | **CBRANCH** | `` | `(ram, 0x6d31c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x6d31be` | **COPY** | `(stack, 0x8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x6d31c3` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 133 | `0x6d31c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x6d31c3` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 135 | `0x6d31c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x6d31c3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x6d31c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6d31cd` | **CBRANCH** | `` | `(ram, 0x6d31dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x6d31cf` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x8cd760, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 140 | `0x6d31da` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| 141 | `0x6d31da` | **INDIRECT** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6d31da` | **INDIRECT** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6d31da` | **INDIRECT** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x6d31dc` | **MULTIEQUAL** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (ram, 0x8cd760, 2)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x6d31dc` | **MULTIEQUAL** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (ram, 0x8cd764, 2)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6d31dc` | **MULTIEQUAL** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (ram, 0x8cd768, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x6d31e3` | **CALL** | `` | `(ram, 0x6a3ea0, 8), (stack, 0x8, 4)` | Direct function call |
| 148 | `0x6d31e3` | **INDIRECT** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6d31e3` | **INDIRECT** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6d31e3` | **INDIRECT** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x6d31e8` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 152 | `0x6d31e8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x6d31e8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 154 | `0x6d31e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x6d31ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 156 | `0x6d31ec` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x6d31ec` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x6d31f3` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 159 | `0x6d31f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x6d31f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6d31f6` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (const, 0x2b0, 4)` | Integer addition |
| 162 | `0x6d31f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x6d31f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x6d31fc` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 165 | `0x6d31fe` | **CBRANCH** | `` | `(ram, 0x6d3183, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x6d3200` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x6d3200` | **MULTIEQUAL** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2), (ram, 0x8cd760, 2), (ram, 0x8cd760, 2)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6d3200` | **MULTIEQUAL** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2), (ram, 0x8cd764, 2), (ram, 0x8cd764, 2)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6d3200` | **MULTIEQUAL** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2), (ram, 0x8cd768, 2), (ram, 0x8cd768, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x6d3203` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 171 | `0x6d3203` | **COPY** | `(ram, 0x8cd760, 2)` | `(ram, 0x8cd760, 2)` | Direct copy/assignment of a value |
| 172 | `0x6d3203` | **COPY** | `(ram, 0x8cd764, 2)` | `(ram, 0x8cd764, 2)` | Direct copy/assignment of a value |
| 173 | `0x6d3203` | **COPY** | `(ram, 0x8cd768, 2)` | `(ram, 0x8cd768, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |