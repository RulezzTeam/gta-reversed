# P-code Listing: `FUN_007305f2`

> **Function:** `FUN_007305f2` | **Entry:** `0x7305f2` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7305fa` | **COPY** | `(unique, 0x1000007a, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x730600` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x730600` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000007a, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x730600` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x730600` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x730600` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x730600` | **MULTIEQUAL** | `(ram, 0xc87fe0, 4)` | `(ram, 0xc87fe0, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x730602` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 8 | `0x730602` | **CBRANCH** | `` | `(ram, 0x730652, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x73060e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x73060e` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0xc87c7c, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x73060e` | **INT_MULT** | `(unique, 0x10000049, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer multiplication |
| 12 | `0x73060e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4), (unique, 0x10000049, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x730611` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x730613` | **CBRANCH** | `` | `(ram, 0x730641, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x730615` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x730615` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xc87c78, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x730615` | **INT_MULT** | `(unique, 0x10000051, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer multiplication |
| 18 | `0x730615` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000051, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x730618` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 20 | `0x730619` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 21 | `0x73061a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 22 | `0x73061a` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x73061a` | **INDIRECT** | `(ram, 0xc87fe0, 4)` | `(ram, 0xc87fe0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x73061a` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xc87c78, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x73061a` | **INT_MULT** | `(unique, 0x10000059, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer multiplication |
| 26 | `0x73061a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4), (unique, 0x10000059, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x73061d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 28 | `0x73061d` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x73061d` | **INDIRECT** | `(ram, 0xc87fe0, 4)` | `(ram, 0xc87fe0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x73061d` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0xc87c7c, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x73061d` | **INT_MULT** | `(unique, 0x10000061, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer multiplication |
| 32 | `0x73061d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000061, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x730620` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x730620` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0xc87c80, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x730620` | **INT_MULT** | `(unique, 0x10000069, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer multiplication |
| 36 | `0x730620` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000069, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x730623` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x730623` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 39 | `0x730623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 40 | `0x730623` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x730626` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x730628` | **CBRANCH** | `` | `(ram, 0x730641, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x73062a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x73062d` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 45 | `0x73062d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x73062d` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x73062d` | **INDIRECT** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x73062d` | **INDIRECT** | `(ram, 0xc87fe0, 4)` | `(ram, 0xc87fe0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x73062d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x73063c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x73063e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 52 | `0x73063f` | **BRANCH** | `` | `(ram, 0x730642, 1)` | Unconditional jump to target address |
| 53 | `0x73063f` | **COPY** | `(unique, 0x10000072, 4)` | `(ram, 0xc87fe0, 4)` | Direct copy/assignment of a value |
| 54 | `0x73063f` | **COPY** | `(unique, 0x10000076, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x730641` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x730641` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x730642` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x730642` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000072, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x730642` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000076, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x730642` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x730642` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x730642` | **MULTIEQUAL** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4), (ram, 0xc87c60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x730646` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 64 | `0x730648` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x730650` | **CBRANCH** | `` | `(ram, 0x730600, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 66 | `0x730650` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x730652` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 68 | `0x730652` | **COPY** | `(ram, 0xc87fe0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x730656` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 70 | `0x730656` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 71 | `0x730656` | **COPY** | `(ram, 0xc87fe0, 4)` | `(ram, 0xc87fe0, 4)` | Direct copy/assignment of a value |
| 72 | `0x730656` | **COPY** | `(ram, 0xc87c60, 4)` | `(ram, 0xc87c60, 4)` | Direct copy/assignment of a value |
| 73 | `0x730656` | **COPY** | `(ram, 0xc87fe0, 4)` | `(ram, 0xc87fe0, 4)` | Direct copy/assignment of a value |
| 74 | `0x730656` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SREM** | Signed integer remainder / modulo |
| **RETURN** | Return from current function |