# P-code Listing: `FUN_00730830`

> **Function:** `FUN_00730830` | **Entry:** `0x730830` | **Total ops:** 204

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73083d` | **COPY** | `(ram, 0xc87c60, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x730842` | **COPY** | `(ram, 0x8d6084, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x730847` | **COPY** | `(ram, 0xc87c68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x73084d` | **COPY** | `(ram, 0xc87c6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x730853` | **COPY** | `(ram, 0xc87c70, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x73085d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x40, 4)` | Direct function call |
| 6 | `0x73085d` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x73085d` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x73085d` | **INDIRECT** | `(ram, 0xc87c68, 4)` | `(ram, 0xc87c68, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x73085d` | **INDIRECT** | `(ram, 0xc87c6c, 4)` | `(ram, 0xc87c6c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x73085d` | **INDIRECT** | `(ram, 0xc87c70, 4)` | `(ram, 0xc87c70, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x73085d` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x73085d` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x73085d` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x73085d` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x73085d` | **INDIRECT** | `(ram, 0xc87fc8, 4)` | `(ram, 0xc87fc8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x73085d` | **INDIRECT** | `(ram, 0xc87fcc, 4)` | `(ram, 0xc87fcc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x73085d` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x73085d` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x73085d` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x73085d` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x73086f` | **COPY** | `(ram, 0xc87c74, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x730875` | **COPY** | `(ram, 0xc87c7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x73087b` | **COPY** | `(ram, 0xc87c78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x730881` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x730886` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc87e5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x73088b` | **BRANCH** | `` | `(ram, 0x730890, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x730890` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x730890` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x730890` | **MULTIEQUAL** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (ram, 0x8d6084, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x730890` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x730890` | **MULTIEQUAL** | `(ram, 0xc87c68, 4)` | `(ram, 0xc87c68, 4), (ram, 0xc87c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x730890` | **MULTIEQUAL** | `(ram, 0xc87c6c, 4)` | `(ram, 0xc87c6c, 4), (ram, 0xc87c6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x730890` | **MULTIEQUAL** | `(ram, 0xc87c70, 4)` | `(ram, 0xc87c70, 4), (ram, 0xc87c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x730890` | **MULTIEQUAL** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (ram, 0xc87c74, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x730890` | **MULTIEQUAL** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (ram, 0xc87c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x730890` | **MULTIEQUAL** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (ram, 0xc87c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x730890` | **MULTIEQUAL** | `(ram, 0xc87c80, 4)` | `(register, 0x0, 4), (ram, 0xc87c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x730890` | **MULTIEQUAL** | `(ram, 0xc87fc8, 4)` | `(ram, 0xc87fc8, 4), (ram, 0xc87fc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x730890` | **MULTIEQUAL** | `(ram, 0xc87fcc, 4)` | `(ram, 0xc87fcc, 4), (ram, 0xc87fcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x730890` | **MULTIEQUAL** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (ram, 0xc87fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x730890` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x730890` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x730890` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x730892` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x65, 4)` | Store value to memory address |
| 45 | `0x730892` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x730892` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x730892` | **INDIRECT** | `(ram, 0xc87c68, 4)` | `(ram, 0xc87c68, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x730892` | **INDIRECT** | `(ram, 0xc87c6c, 4)` | `(ram, 0xc87c6c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x730892` | **INDIRECT** | `(ram, 0xc87c70, 4)` | `(ram, 0xc87c70, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x730892` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x730892` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x730892` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x730892` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x730892` | **INDIRECT** | `(ram, 0xc87fc8, 4)` | `(ram, 0xc87fc8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x730892` | **INDIRECT** | `(ram, 0xc87fcc, 4)` | `(ram, 0xc87fcc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x730892` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x730892` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x730892` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x730892` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x730892` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x730899` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 62 | `0x730899` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x730899` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x730899` | **INDIRECT** | `(ram, 0xc87c68, 4)` | `(ram, 0xc87c68, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x730899` | **INDIRECT** | `(ram, 0xc87c6c, 4)` | `(ram, 0xc87c6c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x730899` | **INDIRECT** | `(ram, 0xc87c70, 4)` | `(ram, 0xc87c70, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x730899` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x730899` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x730899` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x730899` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x730899` | **INDIRECT** | `(ram, 0xc87fc8, 4)` | `(ram, 0xc87fc8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x730899` | **INDIRECT** | `(ram, 0xc87fcc, 4)` | `(ram, 0xc87fcc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x730899` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x730899` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x730899` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x730899` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x730899` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x73089c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x40, 4)` | Direct function call |
| 79 | `0x73089c` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x73089c` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x73089c` | **INDIRECT** | `(ram, 0xc87c68, 4)` | `(ram, 0xc87c68, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x73089c` | **INDIRECT** | `(ram, 0xc87c6c, 4)` | `(ram, 0xc87c6c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x73089c` | **INDIRECT** | `(ram, 0xc87c70, 4)` | `(ram, 0xc87c70, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x73089c` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x73089c` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x73089c` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x73089c` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x73089c` | **INDIRECT** | `(ram, 0xc87fc8, 4)` | `(ram, 0xc87fc8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x73089c` | **INDIRECT** | `(ram, 0xc87fcc, 4)` | `(ram, 0xc87fcc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x73089c` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x73089c` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x73089c` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x73089c` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x7308a1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| 95 | `0x7308a1` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7308a1` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7308a1` | **INDIRECT** | `(ram, 0xc87c68, 4)` | `(ram, 0xc87c68, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7308a1` | **INDIRECT** | `(ram, 0xc87c6c, 4)` | `(ram, 0xc87c6c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7308a1` | **INDIRECT** | `(ram, 0xc87c70, 4)` | `(ram, 0xc87c70, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7308a1` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7308a1` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7308a1` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7308a1` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7308a1` | **INDIRECT** | `(ram, 0xc87fc8, 4)` | `(ram, 0xc87fc8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7308a1` | **INDIRECT** | `(ram, 0xc87fcc, 4)` | `(ram, 0xc87fcc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7308a1` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7308a1` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7308a1` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7308a1` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x7308a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 4)` | Store value to memory address |
| 111 | `0x7308a3` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7308a3` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7308a3` | **INDIRECT** | `(ram, 0xc87c68, 4)` | `(ram, 0xc87c68, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7308a3` | **INDIRECT** | `(ram, 0xc87c6c, 4)` | `(ram, 0xc87c6c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7308a3` | **INDIRECT** | `(ram, 0xc87c70, 4)` | `(ram, 0xc87c70, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7308a3` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7308a3` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7308a3` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7308a3` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7308a3` | **INDIRECT** | `(ram, 0xc87fc8, 4)` | `(ram, 0xc87fc8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7308a3` | **INDIRECT** | `(ram, 0xc87fcc, 4)` | `(ram, 0xc87fcc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7308a3` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7308a3` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7308a3` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7308a3` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7308a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x7308a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x7308a6` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7308a6` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7308a6` | **INDIRECT** | `(ram, 0xc87c68, 4)` | `(ram, 0xc87c68, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7308a6` | **INDIRECT** | `(ram, 0xc87c6c, 4)` | `(ram, 0xc87c6c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7308a6` | **INDIRECT** | `(ram, 0xc87c70, 4)` | `(ram, 0xc87c70, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7308a6` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7308a6` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7308a6` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7308a6` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7308a6` | **INDIRECT** | `(ram, 0xc87fc8, 4)` | `(ram, 0xc87fc8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7308a6` | **INDIRECT** | `(ram, 0xc87fcc, 4)` | `(ram, 0xc87fcc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7308a6` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7308a6` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7308a6` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7308a6` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7308a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x7308a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x7308a9` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7308a9` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7308a9` | **INDIRECT** | `(ram, 0xc87c68, 4)` | `(ram, 0xc87c68, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7308a9` | **INDIRECT** | `(ram, 0xc87c6c, 4)` | `(ram, 0xc87c6c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7308a9` | **INDIRECT** | `(ram, 0xc87c70, 4)` | `(ram, 0xc87c70, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7308a9` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7308a9` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7308a9` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7308a9` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7308a9` | **INDIRECT** | `(ram, 0xc87fc8, 4)` | `(ram, 0xc87fc8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7308a9` | **INDIRECT** | `(ram, 0xc87fcc, 4)` | `(ram, 0xc87fcc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7308a9` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7308a9` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7308a9` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7308a9` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7308a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x7308ac` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x7308b2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 163 | `0x7308bb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000005c, 4), (const, 0xc87fdc, 4)` | Signed integer less-than (<) |
| 164 | `0x7308bb` | **CBRANCH** | `` | `(ram, 0x730890, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 165 | `0x7308bb` | **CAST** | `(unique, 0x1000005c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7308bf` | **COPY** | `(ram, 0xc87fc8, 4)` | `(const, 0x65, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7308c9` | **COPY** | `(ram, 0xc87fcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x7308cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x40, 4)` | Direct function call |
| 169 | `0x7308cf` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7308cf` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7308cf` | **INDIRECT** | `(ram, 0xc87c68, 4)` | `(ram, 0xc87c68, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7308cf` | **INDIRECT** | `(ram, 0xc87c6c, 4)` | `(ram, 0xc87c6c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7308cf` | **INDIRECT** | `(ram, 0xc87c70, 4)` | `(ram, 0xc87c70, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7308cf` | **INDIRECT** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7308cf` | **INDIRECT** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7308cf` | **INDIRECT** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7308cf` | **INDIRECT** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7308cf` | **INDIRECT** | `(ram, 0xc87fc8, 4)` | `(ram, 0xc87fc8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7308cf` | **INDIRECT** | `(ram, 0xc87fcc, 4)` | `(ram, 0xc87fcc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7308cf` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7308cf` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7308cf` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7308cf` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x7308d9` | **COPY** | `(ram, 0xc87fd0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x7308e0` | **COPY** | `(ram, 0xc87fd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x7308e6` | **COPY** | `(ram, 0xc87fd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x7308ec` | **COPY** | `(ram, 0xc87fdc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x7308f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 189 | `0x7308f2` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 190 | `0x7308f2` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 191 | `0x7308f2` | **COPY** | `(ram, 0xc87c68, 4)` | `(ram, 0xc87c68, 4)` | Direct copy/assignment of a value |
| 192 | `0x7308f2` | **COPY** | `(ram, 0xc87c6c, 4)` | `(ram, 0xc87c6c, 4)` | Direct copy/assignment of a value |
| 193 | `0x7308f2` | **COPY** | `(ram, 0xc87c70, 4)` | `(ram, 0xc87c70, 4)` | Direct copy/assignment of a value |
| 194 | `0x7308f2` | **COPY** | `(ram, 0xc87c74, 4)` | `(ram, 0xc87c74, 4)` | Direct copy/assignment of a value |
| 195 | `0x7308f2` | **COPY** | `(ram, 0xc87c78, 4)` | `(ram, 0xc87c78, 4)` | Direct copy/assignment of a value |
| 196 | `0x7308f2` | **COPY** | `(ram, 0xc87c7c, 4)` | `(ram, 0xc87c7c, 4)` | Direct copy/assignment of a value |
| 197 | `0x7308f2` | **COPY** | `(ram, 0xc87c80, 4)` | `(ram, 0xc87c80, 4)` | Direct copy/assignment of a value |
| 198 | `0x7308f2` | **COPY** | `(ram, 0xc87fc8, 4)` | `(ram, 0xc87fc8, 4)` | Direct copy/assignment of a value |
| 199 | `0x7308f2` | **COPY** | `(ram, 0xc87fcc, 4)` | `(ram, 0xc87fcc, 4)` | Direct copy/assignment of a value |
| 200 | `0x7308f2` | **COPY** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4)` | Direct copy/assignment of a value |
| 201 | `0x7308f2` | **COPY** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4)` | Direct copy/assignment of a value |
| 202 | `0x7308f2` | **COPY** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4)` | Direct copy/assignment of a value |
| 203 | `0x7308f2` | **COPY** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |