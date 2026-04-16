# P-code Listing: `FUN_011570c0`

> **Function:** `FUN_011570c0` | **Entry:** `0x11570c0` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11570c4` | **COPY** | `(register, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11570c7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x11570c9` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000004a, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3 | `0x11570c9` | **INT_SLESS** | `(unique, 0x10000042, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000003e, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4 | `0x11570ce` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11570d0` | **CBRANCH** | `` | `(ram, 0x1157104, 1), (unique, 0x10000042, 1)` | Conditional branch based on boolean condition |
| 6 | `0x11570d0` | **MULTIEQUAL** | `(unique, 0x1000003a, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x11570d0` | **MULTIEQUAL** | `(unique, 0x10000043, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x11570d0` | **MULTIEQUAL** | `(unique, 0x10000047, 1)` | `(register, 0x8, 1), (unique, 0x1000002b, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x11570d0` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (unique, 0x1000003e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x11570d3` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000003e, 4), (register, 0x1c, 4)` | Integer addition |
| 11 | `0x11570d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 12 | `0x11570d3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x11570d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x11570d8` | **CBRANCH** | `` | `(ram, 0x11570fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x11570da` | **INT_ZEXT** | `(unique, 0x10000014, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x11570dd` | **INT_XOR** | `(register, 0xc, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000014, 4)` | Bitwise exclusive OR |
| | | | | | |
| 17 | `0x11570df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x11570df` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0x1423e60, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x11570df` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000014, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x11570e6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000003a, 4)` | Integer addition |
| | | | | | |
| 21 | `0x11570ee` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 22 | `0x11570f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x11570f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x11570f0` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0x1423cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x11570f7` | **INT_XOR** | `(unique, 0xa300, 1)` | `(unique, 0x10000047, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 26 | `0x11570fb` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000003a, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x11570fb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000043, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x11570fb` | **MULTIEQUAL** | `(unique, 0x1000002b, 1)` | `(unique, 0x10000047, 1), (unique, 0xa300, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1157106` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000043, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x115710f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000047, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x1157111` | **CBRANCH** | `` | `(ram, 0x1157114, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1157113` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 33 | `0x1157114` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x1157114` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x206, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x1157116` | **CBRANCH** | `` | `(ram, 0x115711e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x115711d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x115711d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1157127` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1157130` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |