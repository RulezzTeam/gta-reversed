_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0081dae0`

> **Function:** `FUN_0081dae0` | **Entry:** `0x81dae0` | **Total ops:** 725

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858068` | — | — | No |
| `?` | `0x858194` | — | — | No |
| `?` | `0x858070` | — | — | No |
| `?` | `0x858008` | — | — | No |
| `?` | `0x85800c` | — | — | No |
| `?` | `0x858000` | — | — | No |
| `?` | `0x858190` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| int | int | — |
| uint | uint | — |
| typedef UINT uint | typedef UINT uint | — |
| BYTE * | BYTE | — |
| typedef LSTATUS LONG | typedef LSTATUS LONG | — |
| typedef HKEY HKEY__ * | typedef HKEY HKEY__ | — |
| typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef BYTE uchar | typedef BYTE uchar | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x81daf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x81daf7` | **CBRANCH** | `` | `(ram, 0x81de62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x81dafe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858068, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0x81db0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x81db0c` | **CBRANCH** | `` | `(ram, 0x81db35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x81db0e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x81db19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858194, 8), (register, 0x0, 4), (unique, 0x100006...` | Direct function call |
| 7 | `0x81db19` | **CAST** | `(unique, 0x100006ee, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x81db1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x81db1d` | **CBRANCH** | `` | `(ram, 0x81db35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x81db1f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x81db24` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858070, 8), (unique, 0x100006f2, 4)` | Direct function call |
| 12 | `0x81db24` | **CAST** | `(unique, 0x100006f2, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x81db34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x81db35` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x81db40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858194, 8), (const, 0x0, 4), (unique, 0x100006f6,...` | Direct function call |
| 16 | `0x81db40` | **CAST** | `(unique, 0x100006f6, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x81db42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x81db44` | **CBRANCH** | `` | `(ram, 0x81dbc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x81db46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x81db4a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x81db4d` | **COPY** | `(unique, 0x100006e6, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x81db4f` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x81db4f` | **CBRANCH** | `` | `(ram, 0x81db51, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x81db4f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x81db4f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x81db4f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 27 | `0x81db4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x81db4f` | **CBRANCH** | `` | `(ram, 0x81db4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x81db4f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x81db4f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006e6, 4), (unique, 0x100006ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x81db4f` | **COPY** | `(unique, 0x100006ea, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x81db51` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 33 | `0x81db51` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x81db54` | **INT_SUB** | `(unique, 0x10000490, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| 35 | `0x81db54` | **PTRSUB** | `(unique, 0x10000494, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x81db54` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000494, 4), (unique, 0x10000490, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x81db58` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x81db5c` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x7600, 4), (unique, 0x7400, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 39 | `0x81db5e` | **CBRANCH** | `` | `(ram, 0x81dbc2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x81db60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 41 | `0x81db60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x81db62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x81db65` | **CBRANCH** | `` | `(ram, 0x81db77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x81db67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x81db6a` | **CBRANCH** | `` | `(ram, 0x81db77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x81db6c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x81db6d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x81db71` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 49 | `0x81db73` | **CBRANCH** | `` | `(ram, 0x81db60, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x81db77` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x81db7b` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 52 | `0x81db7d` | **CBRANCH** | `` | `(ram, 0x81dbc2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x81db7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x81db7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 55 | `0x81db84` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x81db87` | **COPY** | `(unique, 0x100006ca, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x81db89` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x81db89` | **CBRANCH** | `` | `(ram, 0x81db8b, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x81db89` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 60 | `0x81db89` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x81db89` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 62 | `0x81db89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x81db89` | **CBRANCH** | `` | `(ram, 0x81db89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x81db89` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x81db89` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006ca, 4), (unique, 0x100006ce, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x81db89` | **COPY** | `(unique, 0x100006ce, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 67 | `0x81db89` | **COPY** | `(unique, 0x100006d2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x81db8b` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 69 | `0x81db8b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x81db8b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006d2, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x81db8d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100000bd, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 72 | `0x81db8d` | **INT_2COMP** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 73 | `0x81db8f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x81db99` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 75 | `0x81db99` | **COPY** | `(unique, 0x1000069e, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x81db9c` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x81db9c` | **CBRANCH** | `` | `(ram, 0x81db9e, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x81db9c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 79 | `0x81db9c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x81db9c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 81 | `0x81db9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x81db9c` | **CBRANCH** | `` | `(ram, 0x81db9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 83 | `0x81db9c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x81db9c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000069e, 4), (unique, 0x100006a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x81db9c` | **COPY** | `(unique, 0x100006a2, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 86 | `0x81db9c` | **COPY** | `(unique, 0x100006a6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x81db9e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006a6, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x81dba0` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x81dba1` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x81dba1` | **COPY** | `(unique, 0x100005a6, 4)` | `(unique, 0x100006fa, 4)` | Direct copy/assignment of a value |
| 91 | `0x81dba1` | **COPY** | `(unique, 0x1000065e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 92 | `0x81dba1` | **CAST** | `(unique, 0x100006fa, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x81dba4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x81dba4` | **CBRANCH** | `` | `(ram, 0x81dba6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 95 | `0x81dba4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 96 | `0x81dba4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x81dba4` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x81dba4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100006fe, 4)` | Load value from memory address |
| 99 | `0x81dba4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000702, 4), (unique, 0x14...` | Store value to memory address |
| 100 | `0x81dba4` | **BRANCH** | `` | `(ram, 0x81dba4, 1)` | Unconditional jump to target address |
| 101 | `0x81dba4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x81dba4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100005a6, 4), (unique, 0x100005aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x81dba4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000065e, 4), (unique, 0x10000662, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x81dba4` | **COPY** | `(unique, 0x100005aa, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 105 | `0x81dba4` | **COPY** | `(unique, 0x10000662, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 106 | `0x81dba4` | **CAST** | `(unique, 0x100006fe, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 107 | `0x81dba4` | **CAST** | `(unique, 0x10000702, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x81dba8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x81dbac` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 110 | `0x81dbaf` | **COPY** | `(unique, 0x1000058e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 111 | `0x81dbaf` | **COPY** | `(unique, 0x10000622, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x81dbb0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x81dbb0` | **CBRANCH** | `` | `(ram, 0x81dbb2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x81dbb0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 115 | `0x81dbb0` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x81dbb0` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x81dbb0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 118 | `0x81dbb0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 119 | `0x81dbb0` | **BRANCH** | `` | `(ram, 0x81dbb0, 1)` | Unconditional jump to target address |
| 120 | `0x81dbb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x81dbb0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000058e, 4), (unique, 0x10000592, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x81dbb0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000622, 4), (unique, 0x10000626, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x81dbb0` | **COPY** | `(unique, 0x10000592, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 124 | `0x81dbb0` | **COPY** | `(unique, 0x10000626, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x81dbb2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858070, 8), (unique, 0x10000706, 4)` | Direct function call |
| 126 | `0x81dbb2` | **CAST** | `(unique, 0x10000706, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x81dbba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x81dbbc` | **CBRANCH** | `` | `(ram, 0x81de62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x81dbc8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x81dbdd` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x81dbe1` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x81dbe9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858008, 8), (const, 0x80000002, 4), (unique, 0x10...` | Direct function call |
| 133 | `0x81dbe9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x81dbe9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x81dbe9` | **PTRSUB** | `(unique, 0x10000478, 4)` | `(const, 0x0, 4), (const, 0x8e2aa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x81dbeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x81dbed` | **CBRANCH** | `` | `(ram, 0x81dcc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x81dbf7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x81dbfb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x81dc09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85800c, 8), (stack, 0xfffffffffffffef4, 4), (uniq...` | Direct function call |
| 141 | `0x81dc09` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x81dc09` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x81dc09` | **PTRSUB** | `(unique, 0x10000470, 4)` | `(const, 0x0, 4), (const, 0x8e2a90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x81dc0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x81dc11` | **CBRANCH** | `` | `(ram, 0x81dcc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x81dc1c` | **CALL** | `` | `(ram, 0x858000, 8), (stack, 0xfffffffffffffef4, 4)` | Direct function call |
| 147 | `0x81dc1c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x81dc1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x81dc22` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x81dc26` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x81dc2b` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x81dc2b` | **COPY** | `(unique, 0x100006de, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x81dc2f` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 154 | `0x81dc2f` | **CBRANCH** | `` | `(ram, 0x81dc31, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x81dc2f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 156 | `0x81dc2f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x81dc2f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 158 | `0x81dc2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 159 | `0x81dc2f` | **CBRANCH** | `` | `(ram, 0x81dc2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 160 | `0x81dc2f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x81dc2f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006de, 4), (unique, 0x100006e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x81dc2f` | **COPY** | `(unique, 0x100006e2, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x81dc31` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 164 | `0x81dc31` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x81dc34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 166 | `0x81dc34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| 167 | `0x81dc34` | **INT_SUB** | `(unique, 0x100004c0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| 168 | `0x81dc34` | **PTRSUB** | `(unique, 0x100004c4, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x81dc34` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004c4, 4), (unique, 0x100004c0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x81dc39` | **CBRANCH** | `` | `(ram, 0x81dc7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x81dc3b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x81dc3f` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x81dc42` | **COPY** | `(unique, 0x100006c2, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x81dc44` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x81dc44` | **CBRANCH** | `` | `(ram, 0x81dc46, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x81dc44` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 177 | `0x81dc44` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x81dc44` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 179 | `0x81dc44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 180 | `0x81dc44` | **CBRANCH** | `` | `(ram, 0x81dc44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 181 | `0x81dc44` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x81dc44` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006c2, 4), (unique, 0x100006c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x81dc44` | **COPY** | `(unique, 0x100006c6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x81dc46` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 185 | `0x81dc46` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x81dc49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 187 | `0x81dc49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2f, 1)` | Integer inequality comparison (!=) |
| 188 | `0x81dc49` | **INT_SUB** | `(unique, 0x100004d0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| 189 | `0x81dc49` | **PTRSUB** | `(unique, 0x100004d4, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x81dc49` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004d4, 4), (unique, 0x100004d0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x81dc4e` | **CBRANCH** | `` | `(ram, 0x81dc7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x81dc50` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8e2a8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x81dc55` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x81dc5a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x81dc5a` | **COPY** | `(unique, 0x10000666, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x81dc5e` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 197 | `0x81dc5e` | **CBRANCH** | `` | `(ram, 0x81dc60, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x81dc5e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 199 | `0x81dc5e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x81dc5e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 201 | `0x81dc5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 202 | `0x81dc5e` | **CBRANCH** | `` | `(ram, 0x81dc5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 203 | `0x81dc5e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x81dc5e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000666, 4), (unique, 0x1000066a, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x81dc5e` | **COPY** | `(unique, 0x1000066a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 206 | `0x81dc5e` | **COPY** | `(unique, 0x1000066e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x81dc60` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 208 | `0x81dc60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x81dc60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000066e, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x81dc62` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000153, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 211 | `0x81dc62` | **INT_2COMP** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 212 | `0x81dc6a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 213 | `0x81dc6a` | **COPY** | `(unique, 0x10000636, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x81dc6d` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 215 | `0x81dc6d` | **CBRANCH** | `` | `(ram, 0x81dc6f, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x81dc6d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 217 | `0x81dc6d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x81dc6d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 219 | `0x81dc6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 220 | `0x81dc6d` | **CBRANCH** | `` | `(ram, 0x81dc6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 221 | `0x81dc6d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x81dc6d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000636, 4), (unique, 0x1000063a, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x81dc6d` | **COPY** | `(unique, 0x1000063a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 224 | `0x81dc6d` | **COPY** | `(unique, 0x1000063e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x81dc6f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000063e, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x81dc71` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x81dc72` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x81dc72` | **COPY** | `(unique, 0x1000056e, 4)` | `(unique, 0x1000070a, 4)` | Direct copy/assignment of a value |
| 229 | `0x81dc72` | **COPY** | `(unique, 0x10000602, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 230 | `0x81dc72` | **CAST** | `(unique, 0x1000070a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x81dc75` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 232 | `0x81dc75` | **CBRANCH** | `` | `(ram, 0x81dc77, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 233 | `0x81dc75` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 234 | `0x81dc75` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x81dc75` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 236 | `0x81dc75` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000070e, 4)` | Load value from memory address |
| 237 | `0x81dc75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000712, 4), (unique, 0x14...` | Store value to memory address |
| 238 | `0x81dc75` | **BRANCH** | `` | `(ram, 0x81dc75, 1)` | Unconditional jump to target address |
| 239 | `0x81dc75` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x81dc75` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000056e, 4), (unique, 0x10000572, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x81dc75` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000602, 4), (unique, 0x10000606, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x81dc75` | **COPY** | `(unique, 0x10000572, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 243 | `0x81dc75` | **COPY** | `(unique, 0x10000606, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 244 | `0x81dc75` | **CAST** | `(unique, 0x1000070e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 245 | `0x81dc75` | **CAST** | `(unique, 0x10000712, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x81dc79` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 247 | `0x81dc79` | **COPY** | `(unique, 0x1000055e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 248 | `0x81dc79` | **COPY** | `(unique, 0x100005da, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x81dc7c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 250 | `0x81dc7c` | **CBRANCH** | `` | `(ram, 0x81dc7e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 251 | `0x81dc7c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 252 | `0x81dc7c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x81dc7c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x81dc7c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 255 | `0x81dc7c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 256 | `0x81dc7c` | **BRANCH** | `` | `(ram, 0x81dc7c, 1)` | Unconditional jump to target address |
| 257 | `0x81dc7c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x81dc7c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000055e, 4), (unique, 0x10000562, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x81dc7c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005da, 4), (unique, 0x100005de, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x81dc7c` | **COPY** | `(unique, 0x10000562, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 261 | `0x81dc7c` | **COPY** | `(unique, 0x100005de, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x81dc85` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x81dc8a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x81dc8a` | **COPY** | `(unique, 0x100006b6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x81dc8e` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 266 | `0x81dc8e` | **CBRANCH** | `` | `(ram, 0x81dc90, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 267 | `0x81dc8e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 268 | `0x81dc8e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x81dc8e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 270 | `0x81dc8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 271 | `0x81dc8e` | **CBRANCH** | `` | `(ram, 0x81dc8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 272 | `0x81dc8e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x81dc8e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006b6, 4), (unique, 0x100006ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x81dc8e` | **COPY** | `(unique, 0x100006ba, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 275 | `0x81dc8e` | **COPY** | `(unique, 0x100006be, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x81dc90` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 277 | `0x81dc90` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x81dc90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006be, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x81dc92` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000185, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 280 | `0x81dc92` | **INT_2COMP** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 281 | `0x81dc9a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 282 | `0x81dc9a` | **COPY** | `(unique, 0x10000692, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x81dc9d` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 284 | `0x81dc9d` | **CBRANCH** | `` | `(ram, 0x81dc9f, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x81dc9d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 286 | `0x81dc9d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 287 | `0x81dc9d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 288 | `0x81dc9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 289 | `0x81dc9d` | **CBRANCH** | `` | `(ram, 0x81dc9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 290 | `0x81dc9d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x81dc9d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000692, 4), (unique, 0x10000696, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x81dc9d` | **COPY** | `(unique, 0x10000696, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 293 | `0x81dc9d` | **COPY** | `(unique, 0x1000069a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x81dc9f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000069a, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x81dca1` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x81dca2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 297 | `0x81dca2` | **COPY** | `(unique, 0x1000059e, 4)` | `(unique, 0x10000716, 4)` | Direct copy/assignment of a value |
| 298 | `0x81dca2` | **COPY** | `(unique, 0x10000656, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 299 | `0x81dca2` | **CAST** | `(unique, 0x10000716, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x81dca5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 301 | `0x81dca5` | **CBRANCH** | `` | `(ram, 0x81dca7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 302 | `0x81dca5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 303 | `0x81dca5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 304 | `0x81dca5` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 305 | `0x81dca5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000071a, 4)` | Load value from memory address |
| 306 | `0x81dca5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000071e, 4), (unique, 0x14...` | Store value to memory address |
| 307 | `0x81dca5` | **BRANCH** | `` | `(ram, 0x81dca5, 1)` | Unconditional jump to target address |
| 308 | `0x81dca5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x81dca5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000059e, 4), (unique, 0x100005a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x81dca5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000656, 4), (unique, 0x1000065a, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x81dca5` | **COPY** | `(unique, 0x100005a2, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 312 | `0x81dca5` | **COPY** | `(unique, 0x1000065a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 313 | `0x81dca5` | **CAST** | `(unique, 0x1000071a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 314 | `0x81dca5` | **CAST** | `(unique, 0x1000071e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x81dca9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x81dcad` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 317 | `0x81dcb0` | **COPY** | `(unique, 0x10000586, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 318 | `0x81dcb0` | **COPY** | `(unique, 0x1000061a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x81dcb1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 320 | `0x81dcb1` | **CBRANCH** | `` | `(ram, 0x81dcb3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 321 | `0x81dcb1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 322 | `0x81dcb1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 323 | `0x81dcb1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 324 | `0x81dcb1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 325 | `0x81dcb1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 326 | `0x81dcb1` | **BRANCH** | `` | `(ram, 0x81dcb1, 1)` | Unconditional jump to target address |
| 327 | `0x81dcb1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x81dcb1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000586, 4), (unique, 0x1000058a, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x81dcb1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000061a, 4), (unique, 0x1000061e, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x81dcb1` | **COPY** | `(unique, 0x1000058a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 331 | `0x81dcb1` | **COPY** | `(unique, 0x1000061e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x81dcb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858070, 8), (unique, 0x10000722, 4)` | Direct function call |
| 333 | `0x81dcb3` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x81dcb3` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x81dcb3` | **CAST** | `(unique, 0x10000722, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x81dcbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 337 | `0x81dcbd` | **CBRANCH** | `` | `(ram, 0x81de62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x81dcc3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x81dcc3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x81dcc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 341 | `0x81dcc9` | **CBRANCH** | `` | `(ram, 0x81dcd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x81dccc` | **CALL** | `` | `(ram, 0x858000, 8), (stack, 0xfffffffffffffef4, 4)` | Direct function call |
| 343 | `0x81dccc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x81dccc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x81dcd2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 346 | `0x81dcd6` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x81dceb` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x81dcf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858008, 8), (const, 0x80000001, 4), (unique, 0x10...` | Direct function call |
| 349 | `0x81dcf3` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x81dcf3` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x81dcf3` | **PTRSUB** | `(unique, 0x1000047c, 4)` | `(const, 0x0, 4), (const, 0x8e2aa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 352 | `0x81dcf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x81dcf7` | **CBRANCH** | `` | `(ram, 0x81ddcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x81dd01` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 355 | `0x81dd05` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 356 | `0x81dd13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85800c, 8), (stack, 0xfffffffffffffef4, 4), (uniq...` | Direct function call |
| 357 | `0x81dd13` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x81dd13` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x81dd13` | **PTRSUB** | `(unique, 0x10000474, 4)` | `(const, 0x0, 4), (const, 0x8e2a90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x81dd19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x81dd1b` | **CBRANCH** | `` | `(ram, 0x81ddcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x81dd26` | **CALL** | `` | `(ram, 0x858000, 8), (stack, 0xfffffffffffffef4, 4)` | Direct function call |
| 363 | `0x81dd26` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x81dd26` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x81dd2c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 366 | `0x81dd30` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x81dd35` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 368 | `0x81dd35` | **COPY** | `(unique, 0x100006d6, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x81dd39` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 370 | `0x81dd39` | **CBRANCH** | `` | `(ram, 0x81dd3b, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 371 | `0x81dd39` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 372 | `0x81dd39` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 373 | `0x81dd39` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 374 | `0x81dd39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 375 | `0x81dd39` | **CBRANCH** | `` | `(ram, 0x81dd39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 376 | `0x81dd39` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x81dd39` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006d6, 4), (unique, 0x100006da, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x81dd39` | **COPY** | `(unique, 0x100006da, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x81dd3b` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 380 | `0x81dd3b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x81dd3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 382 | `0x81dd3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| 383 | `0x81dd3e` | **INT_SUB** | `(unique, 0x100004f8, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| 384 | `0x81dd3e` | **PTRSUB** | `(unique, 0x100004fc, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| 385 | `0x81dd3e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004fc, 4), (unique, 0x100004f8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x81dd43` | **CBRANCH** | `` | `(ram, 0x81dd88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x81dd45` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 388 | `0x81dd49` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x81dd4c` | **COPY** | `(unique, 0x1000068a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x81dd4e` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 391 | `0x81dd4e` | **CBRANCH** | `` | `(ram, 0x81dd50, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 392 | `0x81dd4e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 393 | `0x81dd4e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 394 | `0x81dd4e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 395 | `0x81dd4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 396 | `0x81dd4e` | **CBRANCH** | `` | `(ram, 0x81dd4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 397 | `0x81dd4e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x81dd4e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000068a, 4), (unique, 0x1000068e, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x81dd4e` | **COPY** | `(unique, 0x1000068e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x81dd50` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 401 | `0x81dd50` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x81dd53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 403 | `0x81dd53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2f, 1)` | Integer inequality comparison (!=) |
| 404 | `0x81dd53` | **INT_SUB** | `(unique, 0x10000508, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| 405 | `0x81dd53` | **PTRSUB** | `(unique, 0x1000050c, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| 406 | `0x81dd53` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000050c, 4), (unique, 0x10000508, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x81dd58` | **CBRANCH** | `` | `(ram, 0x81dd88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x81dd5a` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8e2a8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 409 | `0x81dd5f` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x81dd64` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| 411 | `0x81dd64` | **COPY** | `(unique, 0x1000062a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x81dd68` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 413 | `0x81dd68` | **CBRANCH** | `` | `(ram, 0x81dd6a, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 414 | `0x81dd68` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 415 | `0x81dd68` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 416 | `0x81dd68` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 417 | `0x81dd68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 418 | `0x81dd68` | **CBRANCH** | `` | `(ram, 0x81dd68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 419 | `0x81dd68` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x81dd68` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000062a, 4), (unique, 0x1000062e, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x81dd68` | **COPY** | `(unique, 0x1000062e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 422 | `0x81dd68` | **COPY** | `(unique, 0x10000632, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x81dd6a` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 424 | `0x81dd6a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x81dd6a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000632, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 426 | `0x81dd6c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000227, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 427 | `0x81dd6c` | **INT_2COMP** | `(unique, 0x10000227, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 428 | `0x81dd74` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 429 | `0x81dd74` | **COPY** | `(unique, 0x100005f6, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x81dd77` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 431 | `0x81dd77` | **CBRANCH** | `` | `(ram, 0x81dd79, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 432 | `0x81dd77` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 433 | `0x81dd77` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 434 | `0x81dd77` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 435 | `0x81dd77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 436 | `0x81dd77` | **CBRANCH** | `` | `(ram, 0x81dd77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 437 | `0x81dd77` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x81dd77` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005f6, 4), (unique, 0x100005fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x81dd77` | **COPY** | `(unique, 0x100005fa, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 440 | `0x81dd77` | **COPY** | `(unique, 0x100005fe, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x81dd79` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005fe, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 442 | `0x81dd7b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 443 | `0x81dd7c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 444 | `0x81dd7c` | **COPY** | `(unique, 0x10000556, 4)` | `(unique, 0x10000726, 4)` | Direct copy/assignment of a value |
| 445 | `0x81dd7c` | **COPY** | `(unique, 0x100005d2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 446 | `0x81dd7c` | **CAST** | `(unique, 0x10000726, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x81dd7f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 448 | `0x81dd7f` | **CBRANCH** | `` | `(ram, 0x81dd81, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 449 | `0x81dd7f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 450 | `0x81dd7f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 451 | `0x81dd7f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 452 | `0x81dd7f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000072a, 4)` | Load value from memory address |
| 453 | `0x81dd7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000072e, 4), (unique, 0x14...` | Store value to memory address |
| 454 | `0x81dd7f` | **BRANCH** | `` | `(ram, 0x81dd7f, 1)` | Unconditional jump to target address |
| 455 | `0x81dd7f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x81dd7f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000556, 4), (unique, 0x1000055a, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x81dd7f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005d2, 4), (unique, 0x100005d6, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x81dd7f` | **COPY** | `(unique, 0x1000055a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 459 | `0x81dd7f` | **COPY** | `(unique, 0x100005d6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 460 | `0x81dd7f` | **CAST** | `(unique, 0x1000072a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 461 | `0x81dd7f` | **CAST** | `(unique, 0x1000072e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x81dd83` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 463 | `0x81dd83` | **COPY** | `(unique, 0x1000054e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 464 | `0x81dd83` | **COPY** | `(unique, 0x100005be, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x81dd86` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 466 | `0x81dd86` | **CBRANCH** | `` | `(ram, 0x81dd88, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 467 | `0x81dd86` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 468 | `0x81dd86` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 469 | `0x81dd86` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 470 | `0x81dd86` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 471 | `0x81dd86` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 472 | `0x81dd86` | **BRANCH** | `` | `(ram, 0x81dd86, 1)` | Unconditional jump to target address |
| 473 | `0x81dd86` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x81dd86` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000054e, 4), (unique, 0x10000552, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x81dd86` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005be, 4), (unique, 0x100005c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x81dd86` | **COPY** | `(unique, 0x10000552, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 477 | `0x81dd86` | **COPY** | `(unique, 0x100005c2, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x81dd8f` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x81dd94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| 480 | `0x81dd94` | **COPY** | `(unique, 0x1000067e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x81dd98` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 482 | `0x81dd98` | **CBRANCH** | `` | `(ram, 0x81dd9a, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 483 | `0x81dd98` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 484 | `0x81dd98` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 485 | `0x81dd98` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 486 | `0x81dd98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 487 | `0x81dd98` | **CBRANCH** | `` | `(ram, 0x81dd98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 488 | `0x81dd98` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x81dd98` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000067e, 4), (unique, 0x10000682, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x81dd98` | **COPY** | `(unique, 0x10000682, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 491 | `0x81dd98` | **COPY** | `(unique, 0x10000686, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x81dd9a` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 493 | `0x81dd9a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x81dd9a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000686, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 495 | `0x81dd9c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000259, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 496 | `0x81dd9c` | **INT_2COMP** | `(unique, 0x10000259, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 497 | `0x81dda4` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 498 | `0x81dda4` | **COPY** | `(unique, 0x1000064a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x81dda7` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 500 | `0x81dda7` | **CBRANCH** | `` | `(ram, 0x81dda9, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 501 | `0x81dda7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 502 | `0x81dda7` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 503 | `0x81dda7` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 504 | `0x81dda7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 505 | `0x81dda7` | **CBRANCH** | `` | `(ram, 0x81dda7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 506 | `0x81dda7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x81dda7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000064a, 4), (unique, 0x1000064e, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x81dda7` | **COPY** | `(unique, 0x1000064e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 509 | `0x81dda7` | **COPY** | `(unique, 0x10000652, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x81dda9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000652, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 511 | `0x81ddab` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x81ddac` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 513 | `0x81ddac` | **COPY** | `(unique, 0x1000057e, 4)` | `(unique, 0x10000732, 4)` | Direct copy/assignment of a value |
| 514 | `0x81ddac` | **COPY** | `(unique, 0x10000612, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 515 | `0x81ddac` | **CAST** | `(unique, 0x10000732, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x81ddaf` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 517 | `0x81ddaf` | **CBRANCH** | `` | `(ram, 0x81ddb1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 518 | `0x81ddaf` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 519 | `0x81ddaf` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 520 | `0x81ddaf` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 521 | `0x81ddaf` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000736, 4)` | Load value from memory address |
| 522 | `0x81ddaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000073a, 4), (unique, 0x14...` | Store value to memory address |
| 523 | `0x81ddaf` | **BRANCH** | `` | `(ram, 0x81ddaf, 1)` | Unconditional jump to target address |
| 524 | `0x81ddaf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x81ddaf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000057e, 4), (unique, 0x10000582, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x81ddaf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000612, 4), (unique, 0x10000616, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x81ddaf` | **COPY** | `(unique, 0x10000582, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 528 | `0x81ddaf` | **COPY** | `(unique, 0x10000616, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 529 | `0x81ddaf` | **CAST** | `(unique, 0x10000736, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 530 | `0x81ddaf` | **CAST** | `(unique, 0x1000073a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x81ddb3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 532 | `0x81ddb7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 533 | `0x81ddba` | **COPY** | `(unique, 0x10000566, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 534 | `0x81ddba` | **COPY** | `(unique, 0x100005ee, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 535 | `0x81ddbb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 536 | `0x81ddbb` | **CBRANCH** | `` | `(ram, 0x81ddbd, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 537 | `0x81ddbb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 538 | `0x81ddbb` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 539 | `0x81ddbb` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 540 | `0x81ddbb` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 541 | `0x81ddbb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 542 | `0x81ddbb` | **BRANCH** | `` | `(ram, 0x81ddbb, 1)` | Unconditional jump to target address |
| 543 | `0x81ddbb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x81ddbb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000566, 4), (unique, 0x1000056a, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x81ddbb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005ee, 4), (unique, 0x100005f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x81ddbb` | **COPY** | `(unique, 0x1000056a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 547 | `0x81ddbb` | **COPY** | `(unique, 0x100005f2, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x81ddbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858070, 8), (unique, 0x1000073e, 4)` | Direct function call |
| 549 | `0x81ddbd` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x81ddbd` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x81ddbd` | **CAST** | `(unique, 0x1000073e, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x81ddc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 553 | `0x81ddc7` | **CBRANCH** | `` | `(ram, 0x81de62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x81ddcd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x81ddcd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 556 | `0x81ddd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 557 | `0x81ddd3` | **CBRANCH** | `` | `(ram, 0x81dddc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x81ddd6` | **CALL** | `` | `(ram, 0x858000, 8), (stack, 0xfffffffffffffef4, 4)` | Direct function call |
| 559 | `0x81ddd6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x81ddd6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 561 | `0x81dddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x81dddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x81dddc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 564 | `0x81dde6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858190, 8), (unique, 0x10000742, 4), (const, 0x10...` | Direct function call |
| 565 | `0x81dde6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x81dde6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x81dde6` | **CAST** | `(unique, 0x10000742, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x81ddec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 569 | `0x81ddee` | **CBRANCH** | `` | `(ram, 0x81de62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 570 | `0x81ddf0` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8e2a8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 571 | `0x81ddf5` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x81ddfa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| 573 | `0x81ddfa` | **COPY** | `(unique, 0x100006aa, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 574 | `0x81ddfe` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 575 | `0x81ddfe` | **CBRANCH** | `` | `(ram, 0x81de00, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 576 | `0x81ddfe` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 577 | `0x81ddfe` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 578 | `0x81ddfe` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 579 | `0x81ddfe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 580 | `0x81ddfe` | **CBRANCH** | `` | `(ram, 0x81ddfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 581 | `0x81ddfe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x81ddfe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006aa, 4), (unique, 0x100006ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x81ddfe` | **COPY** | `(unique, 0x100006ae, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 584 | `0x81ddfe` | **COPY** | `(unique, 0x100006b2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 585 | `0x81de00` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 586 | `0x81de00` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x81de00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006b2, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 588 | `0x81de02` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100002af, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 589 | `0x81de02` | **INT_2COMP** | `(unique, 0x100002af, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 590 | `0x81de0a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 591 | `0x81de0a` | **COPY** | `(unique, 0x10000672, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x81de0d` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 593 | `0x81de0d` | **CBRANCH** | `` | `(ram, 0x81de0f, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 594 | `0x81de0d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 595 | `0x81de0d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 596 | `0x81de0d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 597 | `0x81de0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 598 | `0x81de0d` | **CBRANCH** | `` | `(ram, 0x81de0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 599 | `0x81de0d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x81de0d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000672, 4), (unique, 0x10000676, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x81de0d` | **COPY** | `(unique, 0x10000676, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 602 | `0x81de0d` | **COPY** | `(unique, 0x1000067a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 603 | `0x81de0f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000067a, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 604 | `0x81de11` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 605 | `0x81de12` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 606 | `0x81de12` | **COPY** | `(unique, 0x10000596, 4)` | `(unique, 0x10000746, 4)` | Direct copy/assignment of a value |
| 607 | `0x81de12` | **COPY** | `(unique, 0x10000642, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 608 | `0x81de12` | **CAST** | `(unique, 0x10000746, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x81de15` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 610 | `0x81de15` | **CBRANCH** | `` | `(ram, 0x81de17, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 611 | `0x81de15` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 612 | `0x81de15` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 613 | `0x81de15` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 614 | `0x81de15` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000074a, 4)` | Load value from memory address |
| 615 | `0x81de15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000074e, 4), (unique, 0x14...` | Store value to memory address |
| 616 | `0x81de15` | **BRANCH** | `` | `(ram, 0x81de15, 1)` | Unconditional jump to target address |
| 617 | `0x81de15` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x81de15` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000596, 4), (unique, 0x1000059a, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x81de15` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000642, 4), (unique, 0x10000646, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x81de15` | **COPY** | `(unique, 0x1000059a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 621 | `0x81de15` | **COPY** | `(unique, 0x10000646, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 622 | `0x81de15` | **CAST** | `(unique, 0x1000074a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 623 | `0x81de15` | **CAST** | `(unique, 0x1000074e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x81de19` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 625 | `0x81de1d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 626 | `0x81de1d` | **COPY** | `(unique, 0x10000576, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 627 | `0x81de1d` | **COPY** | `(unique, 0x1000060a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 628 | `0x81de20` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 629 | `0x81de20` | **CBRANCH** | `` | `(ram, 0x81de22, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 630 | `0x81de20` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 631 | `0x81de20` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 632 | `0x81de20` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 633 | `0x81de20` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 634 | `0x81de20` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 635 | `0x81de20` | **BRANCH** | `` | `(ram, 0x81de20, 1)` | Unconditional jump to target address |
| 636 | `0x81de20` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x81de20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000576, 4), (unique, 0x1000057a, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x81de20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000060a, 4), (unique, 0x1000060e, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x81de20` | **COPY** | `(unique, 0x1000057a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 640 | `0x81de20` | **COPY** | `(unique, 0x1000060e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x81de29` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 642 | `0x81de29` | **COPY** | `(unique, 0x100005e2, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 643 | `0x81de2c` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 644 | `0x81de2c` | **CBRANCH** | `` | `(ram, 0x81de2e, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 645 | `0x81de2c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 646 | `0x81de2c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 647 | `0x81de2c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 648 | `0x81de2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 649 | `0x81de2c` | **CBRANCH** | `` | `(ram, 0x81de2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 650 | `0x81de2c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x81de2c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005e2, 4), (unique, 0x100005e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x81de2c` | **COPY** | `(unique, 0x100005e6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 653 | `0x81de2c` | **COPY** | `(unique, 0x100005ea, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x81de2e` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 655 | `0x81de2e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x81de2e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005ea, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 657 | `0x81de30` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100002e1, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 658 | `0x81de30` | **INT_2COMP** | `(unique, 0x100002e1, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 659 | `0x81de38` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 660 | `0x81de38` | **COPY** | `(unique, 0x100005c6, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 661 | `0x81de3b` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 662 | `0x81de3b` | **CBRANCH** | `` | `(ram, 0x81de3d, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 663 | `0x81de3b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 664 | `0x81de3b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 665 | `0x81de3b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 666 | `0x81de3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 667 | `0x81de3b` | **CBRANCH** | `` | `(ram, 0x81de3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 668 | `0x81de3b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x81de3b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005c6, 4), (unique, 0x100005ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x81de3b` | **COPY** | `(unique, 0x100005ca, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 671 | `0x81de3b` | **COPY** | `(unique, 0x100005ce, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 672 | `0x81de3d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005ce, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 673 | `0x81de3f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 674 | `0x81de40` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 675 | `0x81de40` | **COPY** | `(unique, 0x10000546, 4)` | `(unique, 0x10000752, 4)` | Direct copy/assignment of a value |
| 676 | `0x81de40` | **COPY** | `(unique, 0x100005b6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 677 | `0x81de40` | **CAST** | `(unique, 0x10000752, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x81de43` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 679 | `0x81de43` | **CBRANCH** | `` | `(ram, 0x81de45, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 680 | `0x81de43` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 681 | `0x81de43` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 682 | `0x81de43` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 683 | `0x81de43` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000756, 4)` | Load value from memory address |
| 684 | `0x81de43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000075a, 4), (unique, 0x14...` | Store value to memory address |
| 685 | `0x81de43` | **BRANCH** | `` | `(ram, 0x81de43, 1)` | Unconditional jump to target address |
| 686 | `0x81de43` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x81de43` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000546, 4), (unique, 0x1000054a, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x81de43` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005b6, 4), (unique, 0x100005ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x81de43` | **COPY** | `(unique, 0x1000054a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 690 | `0x81de43` | **COPY** | `(unique, 0x100005ba, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 691 | `0x81de43` | **CAST** | `(unique, 0x10000756, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 692 | `0x81de43` | **CAST** | `(unique, 0x1000075a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x81de47` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 694 | `0x81de4b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 695 | `0x81de4e` | **COPY** | `(unique, 0x1000053e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 696 | `0x81de4e` | **COPY** | `(unique, 0x100005ae, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 697 | `0x81de4f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 698 | `0x81de4f` | **CBRANCH** | `` | `(ram, 0x81de51, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 699 | `0x81de4f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 700 | `0x81de4f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 701 | `0x81de4f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 702 | `0x81de4f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 703 | `0x81de4f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 704 | `0x81de4f` | **BRANCH** | `` | `(ram, 0x81de4f, 1)` | Unconditional jump to target address |
| 705 | `0x81de4f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x81de4f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000053e, 4), (unique, 0x10000542, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x81de4f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005ae, 4), (unique, 0x100005b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x81de4f` | **COPY** | `(unique, 0x10000542, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 709 | `0x81de4f` | **COPY** | `(unique, 0x100005b2, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x81de51` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858070, 8), (unique, 0x1000075e, 4)` | Direct function call |
| 711 | `0x81de51` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x81de51` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x81de51` | **CAST** | `(unique, 0x1000075e, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x81de61` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 715 | `0x81de62` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 716 | `0x81de62` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 717 | `0x81de62` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 718 | `0x81de62` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 719 | `0x81de62` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 720 | `0x81de6e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 721 | `0x81de6e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 722 | `0x81de6e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 723 | `0x81de6e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 724 | `0x81de6e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |

---

[Next part →](pcode_2.md)