# P-code Listing: `thunk_FUN_01565010`

> **Function:** `thunk_FUN_01565010` | **Entry:** `0x46ab60` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1565015` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1565018` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156501a` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x156501c` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x156501c` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x156501c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x156501c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000003f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x156501f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x156501f` | **PTRSUB** | `(unique, 0x10000017, 4)` | `(const, 0x0, 4), (const, 0xa476b0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x156501f` | **INT_MULT** | `(unique, 0x1000001f, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 10 | `0x156501f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000017, 4), (unique, 0x1000001f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x1565026` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x1565028` | **CBRANCH** | `` | `(ram, 0x156502e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x1565028` | **COPY** | `(unique, 0x10000037, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x156502e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x1565030` | **CBRANCH** | `` | `(ram, 0x1565076, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 16 | `0x1565030` | **COPY** | `(unique, 0x10000033, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1565032` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x10000043, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x1565032` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000033, 4), (unique, 0x10000037, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1565032` | **CAST** | `(unique, 0x10000043, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 20 | `0x1565032` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1565033` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x1565037` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x95, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 23 | `0x1565037` | **CBRANCH** | `` | `(ram, 0x156501c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 24 | `0x1565037` | **COPY** | `(unique, 0x1000003f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1565039` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 26 | `0x1565039` | **SUBPIECE** | `(register, 0x18, 2)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x156503c` | **CBRANCH** | `` | `(ram, 0x1565076, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x156503e` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x1565044` | **PTRSUB** | `(unique, 0x1000001b, 4)` | `(const, 0x0, 4), (const, 0xa476b0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x1565044` | **INT_MULT** | `(unique, 0x10000027, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 31 | `0x1565044` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001b, 4), (unique, 0x10000027, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x156504b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 33 | `0x156504b` | **INDIRECT** | `(ram, 0x15604f8, 4)` | `(ram, 0x15604f8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x156504b` | **INDIRECT** | `(ram, 0x15634d4, 4)` | `(ram, 0x15634d4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x156505e` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 36 | `0x156505e` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 37 | `0x156505e` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 38 | `0x1565069` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x1565069` | **COPY** | `(ram, 0x15604f8, 4)` | `(ram, 0x15604f8, 4)` | Direct copy/assignment of a value |
| 40 | `0x1565069` | **COPY** | `(ram, 0x15634d4, 4)` | `(ram, 0x15634d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x1565076` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x1565076` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x1565077` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x1565077` | **COPY** | `(ram, 0x15604f8, 4)` | `(ram, 0x15604f8, 4)` | Direct copy/assignment of a value |
| 45 | `0x1565077` | **COPY** | `(ram, 0x15634d4, 4)` | `(ram, 0x15634d4, 4)` | Direct copy/assignment of a value |
| 46 | `0x1565077` | **COPY** | `(ram, 0x15604f8, 4)` | `(ram, 0x15604f8, 4)` | Direct copy/assignment of a value |
| 47 | `0x1565077` | **COPY** | `(ram, 0x15634d4, 4)` | `(ram, 0x15634d4, 4)` | Direct copy/assignment of a value |
| 48 | `0x1565077` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |