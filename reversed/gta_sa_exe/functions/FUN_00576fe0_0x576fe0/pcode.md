# P-code Listing: `FUN_00576fe0`

> **Function:** `FUN_00576fe0` | **Entry:** `0x576fe0` | **Total ops:** 474

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0057cd50` | `0x57cd50` | — | [method.md](../FUN_0057cd50_0x57cd50/method.md) | No |
| `FUN_0057c660` | `0x57c660` | — | [method.md](../FUN_0057c660_0x57c660/method.md) | No |
| `FUN_00506f80` | `0x506f80` | — | [method.md](../FUN_00506f80_0x506f80/method.md) | No |
| `FUN_00506f90` | `0x506f90` | — | [method.md](../FUN_00506f90_0x506f90/method.md) | No |
| `FUN_00573a00` | `0x573a00` | — | [method.md](../FUN_00573a00_0x573a00/method.md) | No |
| `FUN_00573260` | `0x573260` | — | [method.md](../FUN_00573260_0x573260/method.md) | No |
| `FUN_00573680` | `0x573680` | — | [method.md](../FUN_00573680_0x573680/method.md) | No |
| `FUN_0057d520` | `0x57d520` | — | [method.md](../FUN_0057d520_0x57d520/method.md) | No |
| `FUN_00573330` | `0x573330` | — | [method.md](../FUN_00573330_0x573330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |
| undefined3 | undefined3 | — |
| bool | bool | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x576fef` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57cd50, 8), (stack, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| 1 | `0x576fef` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x576fef` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x576ff4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x576ff6` | **CBRANCH** | `` | `(ram, 0x577344, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x576ffc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x576ffc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x576ffc` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x577003` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x54, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x577003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001eb, 4)` | Load value from memory address |
| 10 | `0x577003` | **CAST** | `(unique, 0x100001eb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x577008` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x577011` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 13 | `0x577011` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 14 | `0x577014` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000147, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 15 | `0x577014` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x577014` | **PTRSUB** | `(unique, 0x10000147, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x57702e` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| 18 | `0x57702e` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000167, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x57702e` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x57702e` | **INT_RIGHT** | `(unique, 0x10000167, 4)` | `(unique, 0x100001ef, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x57702e` | **CAST** | `(unique, 0x100001ef, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x57703b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x57703b` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x57703b` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x57703f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x57703f` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 27 | `0x57703f` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x577042` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x44, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x577042` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x577045` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x57704c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x44, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x57704c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x206, 1)` | Store value to memory address |
| 33 | `0x57704c` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x57704c` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x57704f` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 36 | `0x57704f` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x57704f` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x577057` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 39 | `0x577057` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 40 | `0x577057` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x57705a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x57705a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x57705d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x577063` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x577063` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x206, 1)` | Store value to memory address |
| 46 | `0x577063` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x577063` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x577068` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x577068` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 50 | `0x577068` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x57706b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x57706b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x57706e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x577075` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x577075` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x206, 1)` | Store value to memory address |
| 56 | `0x577075` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x577075` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x577078` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 59 | `0x577078` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x577078` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x577080` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 62 | `0x577080` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 63 | `0x577080` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x577083` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x577083` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x577086` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x57708d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x57708d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x206, 1)` | Store value to memory address |
| 69 | `0x57708d` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x57708d` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x577090` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 72 | `0x577090` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x577090` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x577098` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x577098` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 76 | `0x577098` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5770a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73402, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x5770a7` | **COPY** | `(ram, 0xb73402, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x5770ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 80 | `0x5770ae` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 81 | `0x5770ae` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x5770b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x31, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5770b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x5770b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x5770ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x31, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5770ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x206, 1)` | Store value to memory address |
| 87 | `0x5770ba` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5770ba` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x5770bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 90 | `0x5770bf` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 91 | `0x5770bf` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5770c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5770c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x5770c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x5770c7` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 96 | `0x5770cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5770cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x206, 1)` | Store value to memory address |
| 98 | `0x5770cf` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5770cf` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x5770d3` | **CALL** | `` | `(ram, 0x506f80, 8), (register, 0x0, 4)` | Direct function call |
| 101 | `0x5770d3` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5770d3` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x5770da` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 104 | `0x5770da` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5770da` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x5770e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 107 | `0x5770e2` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 108 | `0x5770e2` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x5770e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x5770e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x5770e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x5770ea` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 113 | `0x5770f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x5770f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x206, 1)` | Store value to memory address |
| 115 | `0x5770f2` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5770f2` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x5770f6` | **CALL** | `` | `(ram, 0x506f90, 8), (register, 0x0, 4)` | Direct function call |
| 118 | `0x5770f6` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5770f6` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x5770fd` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 121 | `0x5770fd` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5770fd` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x577105` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 124 | `0x577105` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 125 | `0x577105` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x577108` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x57710b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x57710b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ff, 4)` | Load value from memory address |
| 129 | `0x57710b` | **CAST** | `(unique, 0x100001ff, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x57710e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x577110` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 132 | `0x577116` | **CBRANCH** | `` | `(ram, 0x577161, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x577118` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x57711c` | **CBRANCH** | `` | `(ram, 0x577143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x577121` | **CBRANCH** | `` | `(ram, 0x577133, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x577124` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016b, 4), (const, 0x0, 1)` | Store value to memory address |
| 137 | `0x577124` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x577124` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x577124` | **PTRADD** | `(unique, 0x1000016b, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x577124` | **PTRADD** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x577124` | **PTRADD** | `(unique, 0x10000173, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x577124` | **PTRADD** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x577124` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016f, 4), (const, 0x0, 1)` | Store value to memory address |
| 144 | `0x577124` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000173, 4), (const, 0x16, 1)` | Store value to memory address |
| 145 | `0x577124` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000177, 4), (const, 0x43, 1)` | Store value to memory address |
| | | | | | |
| 146 | `0x57712b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 147 | `0x57712b` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x57712b` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x577130` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 150 | `0x577130` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 151 | `0x577130` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x577134` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017b, 4), (const, 0x0, 1)` | Store value to memory address |
| 153 | `0x577134` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x577134` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x577134` | **PTRADD** | `(unique, 0x1000017b, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x577134` | **PTRADD** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x577134` | **PTRADD** | `(unique, 0x10000183, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x577134` | **PTRADD** | `(unique, 0x10000187, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x577134` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017f, 4), (const, 0x0, 1)` | Store value to memory address |
| 160 | `0x577134` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000183, 4), (const, 0x0, 1)` | Store value to memory address |
| 161 | `0x577134` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000187, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 162 | `0x57713b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 163 | `0x57713b` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x57713b` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x577140` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 166 | `0x577140` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 167 | `0x577140` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x577146` | **CBRANCH** | `` | `(ram, 0x577123, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x577148` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x577148` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000207, 4)` | Load value from memory address |
| 171 | `0x577148` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x43160000, 4)` | Integer equality comparison (==) |
| 172 | `0x577148` | **CAST** | `(unique, 0x10000207, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x57714f` | **CBRANCH** | `` | `(ram, 0x577158, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x577151` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000018b, 4), (const, 0x0, 1)` | Store value to memory address |
| 175 | `0x577151` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x577151` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x577151` | **PTRADD** | `(unique, 0x1000018b, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x577151` | **PTRADD** | `(unique, 0x1000018f, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x577151` | **PTRADD** | `(unique, 0x10000193, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 180 | `0x577151` | **PTRADD** | `(unique, 0x10000197, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x577151` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000018f, 4), (const, 0x0, 1)` | Store value to memory address |
| 182 | `0x577151` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000193, 4), (const, 0xa0, 1)` | Store value to memory address |
| 183 | `0x577151` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000197, 4), (const, 0x41, 1)` | Store value to memory address |
| | | | | | |
| 184 | `0x577158` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x577158` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (ram, 0xb73402, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x577159` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 187 | `0x577159` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x577159` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x57715e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 190 | `0x57715e` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 191 | `0x57715e` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x577161` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x577165` | **CBRANCH** | `` | `(ram, 0x57718c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x57716a` | **CBRANCH** | `` | `(ram, 0x57717c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x57716d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019b, 4), (const, 0x0, 1)` | Store value to memory address |
| 196 | `0x57716d` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x57716d` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x57716d` | **PTRADD** | `(unique, 0x1000019b, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x57716d` | **PTRADD** | `(unique, 0x1000019f, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x57716d` | **PTRADD** | `(unique, 0x100001a3, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x57716d` | **PTRADD** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x57716d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019f, 4), (const, 0x0, 1)` | Store value to memory address |
| 203 | `0x57716d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a3, 4), (const, 0x16, 1)` | Store value to memory address |
| 204 | `0x57716d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a7, 4), (const, 0x43, 1)` | Store value to memory address |
| | | | | | |
| 205 | `0x577174` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 206 | `0x577174` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x577174` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x577179` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 209 | `0x577179` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 210 | `0x577179` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x57717d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ab, 4), (const, 0x0, 1)` | Store value to memory address |
| 212 | `0x57717d` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x57717d` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x57717d` | **PTRADD** | `(unique, 0x100001ab, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x57717d` | **PTRADD** | `(unique, 0x100001af, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 216 | `0x57717d` | **PTRADD** | `(unique, 0x100001b3, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x57717d` | **PTRADD** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x57717d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001af, 4), (const, 0x0, 1)` | Store value to memory address |
| 219 | `0x57717d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b3, 4), (const, 0x0, 1)` | Store value to memory address |
| 220 | `0x57717d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b7, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 221 | `0x577184` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 222 | `0x577184` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x577184` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x577189` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 225 | `0x577189` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 226 | `0x577189` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x57718f` | **CBRANCH** | `` | `(ram, 0x57716c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x577191` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x577191` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000203, 4)` | Load value from memory address |
| 230 | `0x577191` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x43160000, 4)` | Integer equality comparison (==) |
| 231 | `0x577191` | **CAST** | `(unique, 0x10000203, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x577198` | **CBRANCH** | `` | `(ram, 0x5771a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x57719a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001bb, 4), (const, 0x0, 1)` | Store value to memory address |
| 234 | `0x57719a` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x57719a` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x57719a` | **PTRADD** | `(unique, 0x100001bb, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x57719a` | **PTRADD** | `(unique, 0x100001bf, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x57719a` | **PTRADD** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 239 | `0x57719a` | **PTRADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 240 | `0x57719a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001bf, 4), (const, 0x0, 1)` | Store value to memory address |
| 241 | `0x57719a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c3, 4), (const, 0xa0, 1)` | Store value to memory address |
| 242 | `0x57719a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c7, 4), (const, 0x41, 1)` | Store value to memory address |
| | | | | | |
| 243 | `0x5771a1` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5771a1` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (ram, 0xb73402, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x5771a2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 246 | `0x5771a2` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5771a2` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x5771a7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 249 | `0x5771a7` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 250 | `0x5771a7` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x5771ad` | **CALL** | `` | `(ram, 0x573a00, 8), (stack, 0x4, 4)` | Direct function call |
| 252 | `0x5771ad` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5771ad` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x5771b5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 255 | `0x5771b5` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 256 | `0x5771b5` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x5771ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x5771ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 259 | `0x5771c0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 260 | `0x5771c0` | **CBRANCH** | `` | `(ram, 0x5771d3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x5771c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x5771c4` | **CBRANCH** | `` | `(ram, 0x5771cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x5771c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 264 | `0x5771c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 265 | `0x5771c6` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5771c6` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x5771cd` | **BRANCH** | `` | `(ram, 0x5771e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x5771cf` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 269 | `0x5771d1` | **BRANCH** | `` | `(ram, 0x5771e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 270 | `0x5771d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x5771d5` | **CBRANCH** | `` | `(ram, 0x5771e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x5771d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 273 | `0x5771d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 274 | `0x5771d7` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5771d7` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x5771de` | **BRANCH** | `` | `(ram, 0x5771e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x5771e0` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 278 | `0x5771e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 279 | `0x5771e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 280 | `0x5771e2` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5771e2` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5771e2` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x5771e8` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5771e8` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (ram, 0xb73402, 1), (ram, 0xb73402, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 285 | `0x5771ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x85, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x5771ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9d, 1)` | Store value to memory address |
| 287 | `0x5771ec` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5771ec` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x5771f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xeb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 290 | `0x5771f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 291 | `0x5771f3` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5771f3` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x5771fa` | **CALL** | `` | `(ram, 0x573260, 8), (const, 0x0, 4)` | Direct function call |
| 294 | `0x5771fa` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5771fa` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x577201` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 297 | `0x577201` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x577201` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x577209` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 300 | `0x577209` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 301 | `0x577209` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x57720c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 303 | `0x57720c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f3, 4)` | Load value from memory address |
| 304 | `0x57720c` | **CAST** | `(unique, 0x100001f3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x57720f` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 306 | `0x577212` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 307 | `0x577212` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 308 | `0x577214` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 309 | `0x577214` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f7, 4), (register, 0x...` | Store value to memory address |
| 310 | `0x577214` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x577214` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x577214` | **CAST** | `(unique, 0x100001f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x57721c` | **CBRANCH** | `` | `(ram, 0x577221, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x57721e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001cb, 4), (const, 0x2, 1)` | Store value to memory address |
| 315 | `0x57721e` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x57721e` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x57721e` | **PTRADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 318 | `0x57721e` | **PTRADD** | `(unique, 0x100001cf, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 319 | `0x57721e` | **PTRADD** | `(unique, 0x100001d3, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x57721e` | **PTRADD** | `(unique, 0x100001d7, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 321 | `0x57721e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001cf, 4), (const, 0x0, 1)` | Store value to memory address |
| 322 | `0x57721e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d3, 4), (const, 0x0, 1)` | Store value to memory address |
| 323 | `0x57721e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d7, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 324 | `0x577221` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 325 | `0x577221` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001fb, 4)` | Load value from memory address |
| 326 | `0x577221` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x577221` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (ram, 0xb73402, 1)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x577221` | **CAST** | `(unique, 0x100001fb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x577224` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 330 | `0x577224` | **CBRANCH** | `` | `(ram, 0x57722d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x577226` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001db, 4), (const, 0x0, 1)` | Store value to memory address |
| 332 | `0x577226` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x577226` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x577226` | **PTRADD** | `(unique, 0x100001db, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 335 | `0x577226` | **PTRADD** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x577226` | **PTRADD** | `(unique, 0x100001e3, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 337 | `0x577226` | **PTRADD** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 338 | `0x577226` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001df, 4), (const, 0x0, 1)` | Store value to memory address |
| 339 | `0x577226` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e3, 4), (const, 0x0, 1)` | Store value to memory address |
| 340 | `0x577226` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e7, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 341 | `0x57722d` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x57722d` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (ram, 0xb73402, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x57722f` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| 344 | `0x57722f` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x57722f` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x577237` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 347 | `0x577237` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 348 | `0x577237` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x57723a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000153, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 350 | `0x57723a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 351 | `0x57723a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x1000020f, 1)` | Sign-extend integer to a larger bit-width |
| 352 | `0x57723a` | **PTRSUB** | `(unique, 0x10000153, 4)` | `(const, 0x0, 4), (const, 0x8ce01c, 4)` | Pointer subtraction or struct field offset access |
| 353 | `0x57723a` | **CAST** | `(unique, 0x1000020f, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x577244` | **CALL** | `` | `(ram, 0x573680, 8), (register, 0x4, 4)` | Direct function call |
| 355 | `0x577244` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x577244` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x57724c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 358 | `0x57724c` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 359 | `0x57724c` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x57724f` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x105, 4)` | Integer multiplication |
| | | | | | |
| 361 | `0x577255` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xffffff57, 4)` | Integer addition |
| 362 | `0x577255` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 363 | `0x577255` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 364 | `0x577260` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x160, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 365 | `0x577260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 366 | `0x577260` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x577260` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x577266` | **CALL** | `` | `(ram, 0x573680, 8), (const, 0x8, 4)` | Direct function call |
| 369 | `0x577266` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x577266` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x57726e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 372 | `0x57726e` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 373 | `0x57726e` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x577273` | **CALL** | `` | `(ram, 0x57d520, 8)` | Direct function call |
| 375 | `0x577273` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x577273` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x57727b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 378 | `0x57727b` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 379 | `0x57727b` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x57727e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014f, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 381 | `0x57727e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 382 | `0x57727e` | **PTRSUB** | `(unique, 0x1000014f, 4)` | `(const, 0x0, 4), (const, 0x8ce01b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 383 | `0x577287` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 1), (unique, 0x1000020d, 1)` | Signed integer less-than (<) |
| 384 | `0x577287` | **CBRANCH** | `` | `(ram, 0x577344, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 385 | `0x577287` | **CAST** | `(unique, 0x1000020d, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x577290` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000020e, 1), (const, 0x9, 1)` | Signed integer less-than (<) |
| 387 | `0x577290` | **CBRANCH** | `` | `(ram, 0x577344, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 388 | `0x577290` | **CAST** | `(unique, 0x1000020e, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x577296` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x54, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 390 | `0x577296` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 391 | `0x577299` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 392 | `0x57729b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 393 | `0x57729e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 394 | `0x57729e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 395 | `0x57729e` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x57729e` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x5772a4` | **CBRANCH** | `` | `(ram, 0x5772cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x5772a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 399 | `0x5772a7` | **CBRANCH** | `` | `(ram, 0x577344, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x5772ad` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 401 | `0x5772b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 402 | `0x5772b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 403 | `0x5772b0` | **PTRSUB** | `(unique, 0x10000157, 4)` | `(const, 0x0, 4), (const, 0xc16ebc, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x5772b0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000157, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x5772b8` | **CBRANCH** | `` | `(ram, 0x577344, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x5772c2` | **CALL** | `` | `(ram, 0x573680, 8), (const, 0xc, 4)` | Direct function call |
| 407 | `0x5772c2` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5772c2` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x5772ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 410 | `0x5772ca` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 411 | `0x5772ca` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x5772cd` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 413 | `0x5772d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 414 | `0x5772d0` | **PTRSUB** | `(unique, 0x1000015b, 4)` | `(const, 0x0, 4), (const, 0xc16ebc, 4)` | Pointer subtraction or struct field offset access |
| 415 | `0x5772d0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015b, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x5772d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 417 | `0x5772da` | **CBRANCH** | `` | `(ram, 0x577344, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x5772dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 419 | `0x5772df` | **CBRANCH** | `` | `(ram, 0x577344, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x5772e5` | **CALL** | `` | `(ram, 0x573680, 8), (const, 0xb, 4)` | Direct function call |
| 421 | `0x5772e5` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5772e5` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x5772ed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 424 | `0x5772ed` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 425 | `0x5772ed` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x5772f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014b, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 427 | `0x5772f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 428 | `0x5772f0` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(const, 0x0, 4), (const, 0x8ce01b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 429 | `0x5772f9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 1), (unique, 0x1000020b, 1)` | Signed integer less-than (<) |
| 430 | `0x5772f9` | **CBRANCH** | `` | `(ram, 0x577344, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 431 | `0x5772f9` | **CAST** | `(unique, 0x1000020b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x5772fe` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000020c, 1), (const, 0x9, 1)` | Signed integer less-than (<) |
| 433 | `0x5772fe` | **CBRANCH** | `` | `(ram, 0x577344, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 434 | `0x5772fe` | **CAST** | `(unique, 0x1000020c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x577300` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x54, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 436 | `0x577300` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 437 | `0x577303` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 438 | `0x577309` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 439 | `0x577309` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 440 | `0x577309` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x577309` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 442 | `0x57730f` | **CALL** | `` | `(ram, 0x573680, 8), (const, 0x11, 4)` | Direct function call |
| 443 | `0x57730f` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x57730f` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 445 | `0x577317` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 446 | `0x577317` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 447 | `0x577317` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x57731a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x160, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 449 | `0x57731a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 450 | `0x577327` | **CALL** | `` | `(ram, 0x573330, 8)` | Direct function call |
| 451 | `0x577327` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(unique, 0x17000, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x577327` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x57732f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 454 | `0x57732f` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 455 | `0x57732f` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x577334` | **COPY** | `(ram, 0xb72910, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x57733b` | **CALL** | `` | `(ram, 0x573330, 8)` | Direct function call |
| 458 | `0x57733b` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x57733b` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x577340` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 461 | `0x577340` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 462 | `0x577340` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x577340` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x577340` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x577340` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (ram, 0xb73402, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 466 | `0x577344` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x577344` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (ram, 0xb73402, 1), (ram, 0xb73402, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 468 | `0x577347` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 469 | `0x577347` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 470 | `0x577347` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| 471 | `0x577347` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 472 | `0x577347` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| 473 | `0x577347` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |