_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007b6118`

> **Function:** `FUN_007b6118` | **Entry:** `0x7b6118` | **Total ops:** 741

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa3, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float * | float | — |
| int | int | — |
| float[263] | float[263 | — |
| uint | uint | — |
| undefined1[16] | undefined1[16 | — |
| undefined8 * | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b612c` | **INT_ADD** | `(unique, 0x10000d00, 4)` | `(unique, 0x10000cfc, 4), (stack, 0x28, 4)` | Integer addition |
| 1 | `0x7b612c` | **CAST** | `(unique, 0x10000cfc, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 2 | `0x7b612c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7b6137` | **INT_ADD** | `(unique, 0x10000d08, 4)` | `(unique, 0x10000d04, 4), (stack, 0x28, 4)` | Integer addition |
| 4 | `0x7b6137` | **CAST** | `(unique, 0x10000d04, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 5 | `0x7b6137` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7b6143` | **INT_SUB** | `(register, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x28, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x7b6145` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x7b614d` | **CBRANCH** | `` | `(ram, 0x7b6155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7b6152` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7b6155` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x7b6158` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x7b615e` | **CBRANCH** | `` | `(ram, 0x7b63ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7b6164` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x7b6166` | **CBRANCH** | `` | `(ram, 0x7b6667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7b616f` | **PTRADD** | `(unique, 0x10000dd0, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7b616f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7b617e` | **COPY** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7b6182` | **BRANCH** | `` | `(ram, 0x7b618a, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x7b618a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 20 | `0x7b618a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7b618a` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7b618a` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7b618a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7b618a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(unique, 0x6c00, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7b618a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(unique, 0x6c00, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7b618a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x7b618f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x2c, 4)` | Load value from memory address |
| 28 | `0x7b618f` | **INT_SLESS** | `(unique, 0x10000c0d, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000dd8, 4)` | Signed integer less-than (<) |
| 29 | `0x7b618f` | **CAST** | `(unique, 0x10000dd8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7b6192` | **COPY** | `(unique, 0x10000568, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x7b6192` | **COPY** | `(unique, 0x1000056c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x7b6192` | **COPY** | `(unique, 0x10000574, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7b619b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7b619b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7b61a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7b61a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7b61b8` | **LOAD** | `(unique, 0x10000dd4, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 38 | `0x7b61b8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000dd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7b61ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x7b61d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7b61d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7b61db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x7b61db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7b6223` | **CBRANCH** | `` | `(ram, 0x7b630b, 1), (unique, 0x10000c0d, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7b6223` | **MULTIEQUAL** | `(unique, 0x10000c0e, 4)` | `(unique, 0x10000568, 4), (register, 0x12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7b6223` | **MULTIEQUAL** | `(unique, 0x10000c12, 4)` | `(unique, 0x10000cf0, 4), (register, 0x1200, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7b6223` | **MULTIEQUAL** | `(unique, 0x10000c16, 4)` | `(unique, 0x1000056c, 4), (register, 0x12c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7b6223` | **MULTIEQUAL** | `(unique, 0x10000c1a, 4)` | `(unique, 0x10000cf4, 4), (register, 0x1204, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7b6223` | **MULTIEQUAL** | `(unique, 0x10000c1e, 4)` | `(unique, 0x10000574, 4), (register, 0x12c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7b6223` | **MULTIEQUAL** | `(unique, 0x10000c22, 4)` | `(unique, 0x10000cf8, 4), (register, 0x1208, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7b6223` | **MULTIEQUAL** | `(unique, 0x10000c32, 4)` | `(stack, 0x2c, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7b6223` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7b6223` | **COPY** | `(unique, 0x10000cf0, 4)` | `(unique, 0x10000568, 4)` | Direct copy/assignment of a value |
| 54 | `0x7b6223` | **COPY** | `(unique, 0x10000cf4, 4)` | `(unique, 0x1000056c, 4)` | Direct copy/assignment of a value |
| 55 | `0x7b6223` | **COPY** | `(unique, 0x10000cf8, 4)` | `(unique, 0x10000574, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7b6229` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c32, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x7b623a` | **TRUNC** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 58 | `0x7b623e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 59 | `0x7b6240` | **INT_MULT** | `(unique, 0x100004d0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 60 | `0x7b6243` | **INT2FLOAT** | `(register, 0x1240, 4)` | `(unique, 0x100004d0, 4)` | P-code operation |
| | | | | | |
| 61 | `0x7b624f` | **FLOAT_SUB** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x7b625c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0x7b625f` | **INT_ADD** | `(unique, 0x10000ddc, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 64 | `0x7b625f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000ddc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7b6261` | **LOAD** | `(unique, 0x100005ac, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x7b6261` | **LOAD** | `(unique, 0x100005b0, 4)` | `(const, 0x1a1, 4), (unique, 0x100005b4, 4)` | Load value from memory address |
| 67 | `0x7b6261` | **LOAD** | `(unique, 0x100005b8, 4)` | `(const, 0x1a1, 4), (unique, 0x100005bc, 4)` | Load value from memory address |
| 68 | `0x7b6261` | **LOAD** | `(unique, 0x100005c0, 4)` | `(const, 0x1a1, 4), (unique, 0x100005c4, 4)` | Load value from memory address |
| 69 | `0x7b6261` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7b6261` | **PTRADD** | `(unique, 0x100005b4, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7b6261` | **PTRADD** | `(unique, 0x100005bc, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7b6261` | **PTRADD** | `(unique, 0x100005c4, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7b6265` | **LOAD** | `(unique, 0x100005c8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7b6265` | **LOAD** | `(unique, 0x100005cc, 4)` | `(const, 0x1a1, 4), (unique, 0x100005d0, 4)` | Load value from memory address |
| 75 | `0x7b6265` | **LOAD** | `(unique, 0x100005d4, 4)` | `(const, 0x1a1, 4), (unique, 0x100005d8, 4)` | Load value from memory address |
| 76 | `0x7b6265` | **LOAD** | `(unique, 0x100005dc, 4)` | `(const, 0x1a1, 4), (unique, 0x100005e0, 4)` | Load value from memory address |
| 77 | `0x7b6265` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7b6265` | **PTRADD** | `(unique, 0x100005d0, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7b6265` | **PTRADD** | `(unique, 0x100005d8, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7b6265` | **PTRADD** | `(unique, 0x100005e0, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x7b6269` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x100005c8, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 82 | `0x7b6269` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x100005cc, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 83 | `0x7b6269` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x100005d4, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 84 | `0x7b6269` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0x100005dc, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x7b6271` | **LOAD** | `(unique, 0x10000600, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 86 | `0x7b6271` | **LOAD** | `(unique, 0x10000604, 4)` | `(const, 0x1a1, 4), (unique, 0x10000608, 4)` | Load value from memory address |
| 87 | `0x7b6271` | **LOAD** | `(unique, 0x1000060c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000610, 4)` | Load value from memory address |
| 88 | `0x7b6271` | **LOAD** | `(unique, 0x10000614, 4)` | `(const, 0x1a1, 4), (unique, 0x10000618, 4)` | Load value from memory address |
| 89 | `0x7b6271` | **PTRADD** | `(unique, 0x10000608, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7b6271` | **PTRADD** | `(unique, 0x10000610, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7b6271` | **PTRADD** | `(unique, 0x10000618, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x7b6274` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (unique, 0x100005ac, 4)` | Floating-point addition |
| 93 | `0x7b6274` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (unique, 0x100005b0, 4)` | Floating-point addition |
| 94 | `0x7b6274` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (unique, 0x100005b8, 4)` | Floating-point addition |
| 95 | `0x7b6274` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (unique, 0x100005c0, 4)` | Floating-point addition |
| 96 | `0x7b6274` | **PIECE** | `(register, 0x1280, 8)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| 97 | `0x7b6274` | **PIECE** | `(register, 0x1280, 12)` | `(register, 0x1288, 4), (register, 0x1280, 8)` | Concatenate two values into a larger one |
| 98 | `0x7b6274` | **PIECE** | `(register, 0x1280, 16)` | `(register, 0x128c, 4), (register, 0x1280, 12)` | Concatenate two values into a larger one |
| | | | | | |
| 99 | `0x7b6277` | **LOAD** | `(unique, 0x1000061c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x7b6277` | **LOAD** | `(unique, 0x10000620, 4)` | `(const, 0x1a1, 4), (unique, 0x10000624, 4)` | Load value from memory address |
| 101 | `0x7b6277` | **LOAD** | `(unique, 0x10000628, 4)` | `(const, 0x1a1, 4), (unique, 0x1000062c, 4)` | Load value from memory address |
| 102 | `0x7b6277` | **LOAD** | `(unique, 0x10000630, 4)` | `(const, 0x1a1, 4), (unique, 0x10000634, 4)` | Load value from memory address |
| 103 | `0x7b6277` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7b6277` | **PTRADD** | `(unique, 0x10000624, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7b6277` | **PTRADD** | `(unique, 0x1000062c, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7b6277` | **PTRADD** | `(unique, 0x10000634, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7b627e` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x1000061c, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 108 | `0x7b627e` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x10000620, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 109 | `0x7b627e` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x10000628, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 110 | `0x7b627e` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0x10000630, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x7b6281` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(unique, 0x10000600, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 112 | `0x7b6281` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(unique, 0x10000604, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 113 | `0x7b6281` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(unique, 0x1000060c, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 114 | `0x7b6281` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(unique, 0x10000614, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x7b6284` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (register, 0x1200, 4)` | Floating-point addition |
| 116 | `0x7b6284` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x1384, 4), (register, 0x1204, 4)` | Floating-point addition |
| 117 | `0x7b6284` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x1388, 4), (register, 0x1208, 4)` | Floating-point addition |
| 118 | `0x7b6284` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 119 | `0x7b628a` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1380, 4), (register, 0x1280, 4)` | Floating-point addition |
| 120 | `0x7b628a` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1384, 4), (register, 0x1284, 4)` | Floating-point addition |
| 121 | `0x7b628a` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1388, 4), (register, 0x1288, 4)` | Floating-point addition |
| 122 | `0x7b628a` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x138c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 123 | `0x7b628d` | **CALLOTHER** | `(register, 0x1280, 16)` | `(const, 0xa3, 4), (register, 0x1280, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 124 | `0x7b628d` | **PIECE** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000fc, 4), (unique, 0x100000f8, 4)` | Concatenate two values into a larger one |
| 125 | `0x7b628d` | **PIECE** | `(unique, 0x100000f8, 12)` | `(unique, 0x10000100, 4), (unique, 0x100000f8, 8)` | Concatenate two values into a larger one |
| 126 | `0x7b628d` | **PIECE** | `(unique, 0x100000f8, 16)` | `(unique, 0x10000104, 4), (unique, 0x100000f8, 12)` | Concatenate two values into a larger one |
| 127 | `0x7b628d` | **COPY** | `(unique, 0x10000104, 4)` | `(register, 0x120c, 4)` | Direct copy/assignment of a value |
| 128 | `0x7b628d` | **COPY** | `(unique, 0x10000100, 4)` | `(register, 0x1208, 4)` | Direct copy/assignment of a value |
| 129 | `0x7b628d` | **COPY** | `(unique, 0x100000fc, 4)` | `(register, 0x1204, 4)` | Direct copy/assignment of a value |
| 130 | `0x7b628d` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x1200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x7b6290` | **SUBPIECE** | `(register, 0x128c, 4)` | `(register, 0x1280, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 132 | `0x7b6293` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x128c, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x7b6296` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x7b629c` | **FLOAT_ADD** | `(register, 0x13cc, 4)` | `(register, 0x128c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x7b62a7` | **FLOAT_SUB** | `(register, 0x128c, 4)` | `(register, 0x13cc, 4), (register, 0x138c, 4)` | Floating-point subtraction |
| | | | | | |
| 136 | `0x7b62aa` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 137 | `0x7b62aa` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 138 | `0x7b62aa` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x7b62bc` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| 140 | `0x7b62bc` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| 141 | `0x7b62bc` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x7b62c4` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(unique, 0x10000c0e, 4), (register, 0x1200, 4)` | Floating-point addition |
| 143 | `0x7b62c4` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(unique, 0x10000c16, 4), (register, 0x1204, 4)` | Floating-point addition |
| 144 | `0x7b62c4` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(unique, 0x10000c1e, 4), (register, 0x1208, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x7b62c7` | **INT_ADD** | `(unique, 0x10000de0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 146 | `0x7b62c7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000de0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7b62c9` | **LOAD** | `(unique, 0x1000068c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x7b62c9` | **LOAD** | `(unique, 0x10000690, 4)` | `(const, 0x1a1, 4), (unique, 0x10000694, 4)` | Load value from memory address |
| 149 | `0x7b62c9` | **LOAD** | `(unique, 0x10000698, 4)` | `(const, 0x1a1, 4), (unique, 0x1000069c, 4)` | Load value from memory address |
| 150 | `0x7b62c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7b62c9` | **PTRADD** | `(unique, 0x10000694, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7b62c9` | **PTRADD** | `(unique, 0x1000069c, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x7b62cd` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0x17200, 4), (unique, 0x1000068c, 4)` | Floating-point multiplication |
| 154 | `0x7b62cd` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0x17200, 4), (unique, 0x10000690, 4)` | Floating-point multiplication |
| 155 | `0x7b62cd` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0x17200, 4), (unique, 0x10000698, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x7b62d0` | **LOAD** | `(unique, 0x100006a8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x7b62d0` | **LOAD** | `(unique, 0x100006ac, 4)` | `(const, 0x1a1, 4), (unique, 0x100006b0, 4)` | Load value from memory address |
| 158 | `0x7b62d0` | **LOAD** | `(unique, 0x100006b4, 4)` | `(const, 0x1a1, 4), (unique, 0x100006b8, 4)` | Load value from memory address |
| 159 | `0x7b62d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x7b62d0` | **PTRADD** | `(unique, 0x100006b0, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x7b62d0` | **PTRADD** | `(unique, 0x100006b8, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x7b62d4` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(unique, 0x17200, 4), (unique, 0x100006a8, 4)` | Floating-point multiplication |
| 163 | `0x7b62d4` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(unique, 0x17200, 4), (unique, 0x100006ac, 4)` | Floating-point multiplication |
| 164 | `0x7b62d4` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(unique, 0x17200, 4), (unique, 0x100006b4, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x7b62d7` | **LOAD** | `(unique, 0x100006c4, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 166 | `0x7b62d7` | **LOAD** | `(unique, 0x100006c8, 4)` | `(const, 0x1a1, 4), (unique, 0x100006cc, 4)` | Load value from memory address |
| 167 | `0x7b62d7` | **LOAD** | `(unique, 0x100006d0, 4)` | `(const, 0x1a1, 4), (unique, 0x100006d4, 4)` | Load value from memory address |
| 168 | `0x7b62d7` | **PTRADD** | `(unique, 0x100006cc, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7b62d7` | **PTRADD** | `(unique, 0x100006d4, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x7b62da` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(unique, 0x17200, 4), (unique, 0x100006c4, 4)` | Floating-point multiplication |
| 171 | `0x7b62da` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(unique, 0x17200, 4), (unique, 0x100006c8, 4)` | Floating-point multiplication |
| 172 | `0x7b62da` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(unique, 0x17200, 4), (unique, 0x100006d0, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x7b62e5` | **FLOAT_ADD** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 4), (register, 0x1380, 4)` | Floating-point addition |
| 174 | `0x7b62e5` | **FLOAT_ADD** | `(register, 0x13c4, 4)` | `(register, 0x13c4, 4), (register, 0x1384, 4)` | Floating-point addition |
| 175 | `0x7b62e5` | **FLOAT_ADD** | `(register, 0x13c8, 4)` | `(register, 0x13c8, 4), (register, 0x1388, 4)` | Floating-point addition |
| | | | | | |
| 176 | `0x7b62e8` | **FLOAT_ADD** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 4), (register, 0x1280, 4)` | Floating-point addition |
| 177 | `0x7b62e8` | **FLOAT_ADD** | `(register, 0x13c4, 4)` | `(register, 0x13c4, 4), (register, 0x1284, 4)` | Floating-point addition |
| 178 | `0x7b62e8` | **FLOAT_ADD** | `(register, 0x13c8, 4)` | `(register, 0x13c8, 4), (register, 0x1288, 4)` | Floating-point addition |
| | | | | | |
| 179 | `0x7b62eb` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000c32, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x7b62ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x7b62f1` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 182 | `0x7b62f1` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x13c4, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 183 | `0x7b62f1` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(register, 0x13c8, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x7b62f4` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(unique, 0x10000c12, 4), (register, 0x13c0, 4)` | Floating-point addition |
| 185 | `0x7b62f4` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(unique, 0x10000c1a, 4), (register, 0x13c4, 4)` | Floating-point addition |
| 186 | `0x7b62f4` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(unique, 0x10000c22, 4), (register, 0x13c8, 4)` | Floating-point addition |
| | | | | | |
| 187 | `0x7b630b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x7b631d` | **CBRANCH** | `` | `(ram, 0x7b6353, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x7b6325` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x7b6325` | **COPY** | `(unique, 0x10000c8c, 4)` | `(stack, 0xfffffffffffffb58, 4)` | Direct copy/assignment of a value |
| 191 | `0x7b6325` | **COPY** | `(unique, 0x10000cd4, 4)` | `(stack, 0xfffffffffffffb54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x7b6328` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x7b6328` | **CBRANCH** | `` | `(ram, 0x7b632a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7b6328` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 195 | `0x7b6328` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 196 | `0x7b6328` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 197 | `0x7b6328` | **BRANCH** | `` | `(ram, 0x7b6328, 1)` | Unconditional jump to target address |
| 198 | `0x7b6328` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7b6328` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c8c, 4), (unique, 0x10000c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7b6328` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000cd4, 4), (unique, 0x10000cd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7b6328` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7b6328` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x7b6328` | **COPY** | `(unique, 0x10000c90, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 204 | `0x7b6328` | **COPY** | `(unique, 0x10000cd8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x7b632f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Bitwise AND |
| 206 | `0x7b632f` | **COPY** | `(unique, 0x10000c74, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 207 | `0x7b632f` | **COPY** | `(unique, 0x10000cbc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x7b6332` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 209 | `0x7b6332` | **CBRANCH** | `` | `(ram, 0x7b6334, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 210 | `0x7b6332` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 211 | `0x7b6332` | **INT_ADD** | `(unique, 0x10000e08, 4)` | `(unique, 0x10000e04, 4), (const, 0x1, 4)` | Integer addition |
| 212 | `0x7b6332` | **INT_ADD** | `(unique, 0x10000e10, 4)` | `(unique, 0x10000e0c, 4), (const, 0x1, 4)` | Integer addition |
| 213 | `0x7b6332` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000e14, 4)` | Load value from memory address |
| 214 | `0x7b6332` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000e18, 4), (unique, 0x12...` | Store value to memory address |
| 215 | `0x7b6332` | **BRANCH** | `` | `(ram, 0x7b6332, 1)` | Unconditional jump to target address |
| 216 | `0x7b6332` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7b6332` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c74, 4), (unique, 0x10000c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7b6332` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000cbc, 4), (unique, 0x10000cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7b6332` | **COPY** | `(unique, 0x10000c78, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 220 | `0x7b6332` | **COPY** | `(unique, 0x10000cc0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 221 | `0x7b6332` | **CAST** | `(unique, 0x10000e04, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 222 | `0x7b6332` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000e08, 4)` | Type cast without changing bit representation |
| 223 | `0x7b6332` | **CAST** | `(unique, 0x10000e0c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 224 | `0x7b6332` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000e10, 4)` | Type cast without changing bit representation |
| 225 | `0x7b6332` | **CAST** | `(unique, 0x10000e14, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 226 | `0x7b6332` | **CAST** | `(unique, 0x10000e18, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7b6334` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x1000021c, 8)` | Store value to memory address |
| 228 | `0x7b6334` | **PIECE** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000c16, 4), (unique, 0x10000c0e, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 229 | `0x7b633b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffb50, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 230 | `0x7b633f` | **LOAD** | `(unique, 0x10000e1c, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| 231 | `0x7b633f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000e1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x7b6341` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 233 | `0x7b6341` | **PIECE** | `(unique, 0x10000000, 8)` | `(unique, 0x10000c1a, 4), (unique, 0x10000c12, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 234 | `0x7b6347` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x7b634d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000e20, 4), (unique, 0x10...` | Store value to memory address |
| 236 | `0x7b634d` | **CAST** | `(unique, 0x10000e20, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7b6351` | **BRANCH** | `` | `(ram, 0x7b6382, 1)` | Unconditional jump to target address |
| | | | | | |
| 238 | `0x7b6357` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000224, 8)` | Store value to memory address |
| 239 | `0x7b6357` | **PIECE** | `(unique, 0x10000224, 8)` | `(unique, 0x10000c16, 4), (unique, 0x10000c0e, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 240 | `0x7b635e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffb50, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 241 | `0x7b6362` | **LOAD** | `(unique, 0x10000de4, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| 242 | `0x7b6362` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000de4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x7b6364` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 244 | `0x7b6364` | **PIECE** | `(unique, 0x10000008, 8)` | `(unique, 0x10000c1a, 4), (unique, 0x10000c12, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 245 | `0x7b6367` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x7b6370` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000de8, 4), (unique, 0x10...` | Store value to memory address |
| 247 | `0x7b6370` | **CAST** | `(unique, 0x10000de8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x7b6376` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x7b6376` | **COPY** | `(unique, 0x10000c84, 4)` | `(stack, 0xfffffffffffffb58, 4)` | Direct copy/assignment of a value |
| 250 | `0x7b6376` | **COPY** | `(unique, 0x10000ccc, 4)` | `(stack, 0xfffffffffffffb54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x7b6379` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 252 | `0x7b6379` | **CBRANCH** | `` | `(ram, 0x7b637b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 253 | `0x7b6379` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 254 | `0x7b6379` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 255 | `0x7b6379` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 256 | `0x7b6379` | **BRANCH** | `` | `(ram, 0x7b6379, 1)` | Unconditional jump to target address |
| 257 | `0x7b6379` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7b6379` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c84, 4), (unique, 0x10000c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7b6379` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ccc, 4), (unique, 0x10000cd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7b6379` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 261 | `0x7b6379` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 262 | `0x7b6379` | **COPY** | `(unique, 0x10000c88, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 263 | `0x7b6379` | **COPY** | `(unique, 0x10000cd0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x7b637d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Bitwise AND |
| 265 | `0x7b637d` | **COPY** | `(unique, 0x10000c6c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 266 | `0x7b637d` | **COPY** | `(unique, 0x10000cb4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x7b6380` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 268 | `0x7b6380` | **CBRANCH** | `` | `(ram, 0x7b6382, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7b6380` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 270 | `0x7b6380` | **INT_ADD** | `(unique, 0x10000df0, 4)` | `(unique, 0x10000dec, 4), (const, 0x1, 4)` | Integer addition |
| 271 | `0x7b6380` | **INT_ADD** | `(unique, 0x10000df8, 4)` | `(unique, 0x10000df4, 4), (const, 0x1, 4)` | Integer addition |
| 272 | `0x7b6380` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000dfc, 4)` | Load value from memory address |
| 273 | `0x7b6380` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000e00, 4), (unique, 0x12...` | Store value to memory address |
| 274 | `0x7b6380` | **BRANCH** | `` | `(ram, 0x7b6380, 1)` | Unconditional jump to target address |
| 275 | `0x7b6380` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7b6380` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c6c, 4), (unique, 0x10000c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7b6380` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000cb4, 4), (unique, 0x10000cb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7b6380` | **COPY** | `(unique, 0x10000c70, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 279 | `0x7b6380` | **COPY** | `(unique, 0x10000cb8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 280 | `0x7b6380` | **CAST** | `(unique, 0x10000dec, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 281 | `0x7b6380` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000df0, 4)` | Type cast without changing bit representation |
| 282 | `0x7b6380` | **CAST** | `(unique, 0x10000df4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 283 | `0x7b6380` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000df8, 4)` | Type cast without changing bit representation |
| 284 | `0x7b6380` | **CAST** | `(unique, 0x10000dfc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 285 | `0x7b6380` | **CAST** | `(unique, 0x10000e00, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x7b6382` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| 287 | `0x7b6382` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Integer addition |
| 288 | `0x7b6382` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 289 | `0x7b6387` | **INT_ADD** | `(unique, 0x10000e28, 4)` | `(unique, 0x10000e24, 4), (stack, 0x18, 4)` | Integer addition |
| 290 | `0x7b6387` | **CAST** | `(unique, 0x10000e24, 4)` | `(stack, 0xfffffffffffffb54, 4)` | Type cast without changing bit representation |
| 291 | `0x7b6387` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000e28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x7b638b` | **INT_ADD** | `(unique, 0x10000e30, 4)` | `(unique, 0x10000e2c, 4), (stack, 0x18, 4)` | Integer addition |
| 293 | `0x7b638b` | **CAST** | `(unique, 0x10000e2c, 4)` | `(stack, 0xfffffffffffffb58, 4)` | Type cast without changing bit representation |
| 294 | `0x7b638b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000e30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x7b638f` | **INT_ADD** | `(unique, 0x10000e38, 4)` | `(unique, 0x10000e34, 4), (stack, 0x18, 4)` | Integer addition |
| 296 | `0x7b638f` | **CAST** | `(unique, 0x10000e34, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 297 | `0x7b638f` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000e38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x7b6392` | **INT_ADD** | `(unique, 0x10000e40, 4)` | `(unique, 0x10000e3c, 4), (stack, 0x18, 4)` | Integer addition |
| 299 | `0x7b6392` | **CAST** | `(unique, 0x10000e3c, 4)` | `(stack, 0xfffffffffffffb50, 4)` | Type cast without changing bit representation |
| 300 | `0x7b6392` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000e40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x7b6396` | **INT_ADD** | `(unique, 0x10000e48, 4)` | `(unique, 0x10000e44, 4), (stack, 0x18, 4)` | Integer addition |
| 302 | `0x7b6396` | **CAST** | `(unique, 0x10000e44, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 303 | `0x7b6396` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000e48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x7b6399` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 305 | `0x7b6399` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Integer addition |
| 306 | `0x7b6399` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 307 | `0x7b639b` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000c32, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x7b639f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 309 | `0x7b639f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 310 | `0x7b63a3` | **CBRANCH** | `` | `(ram, 0x7b6184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x7b63ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 312 | `0x7b63b0` | **CBRANCH** | `` | `(ram, 0x7b6667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x7b63b6` | **PTRADD** | `(unique, 0x10000d0c, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 314 | `0x7b63b6` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000d0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x7b63bc` | **COPY** | `(stack, 0xfffffffffffffb90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 316 | `0x7b63bc` | **COPY** | `(stack, 0xfffffffffffffb94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 317 | `0x7b63bc` | **COPY** | `(stack, 0xfffffffffffffb98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x7b63c5` | **COPY** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x7b63c9` | **BRANCH** | `` | `(ram, 0x7b63ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 320 | `0x7b63ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 321 | `0x7b63ce` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7b63ce` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7b63ce` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7b63ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7b63ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(unique, 0x6c00, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7b63ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb58, 4)` | `(unique, 0x6c00, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7b63ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb5c, 4)` | `(stack, 0xfffffffffffffb5c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x7b63d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 329 | `0x7b63db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x7b63db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x7b63ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x7b63ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x7b640c` | **CBRANCH** | `` | `(ram, 0x7b6431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x7b6410` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x24, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 335 | `0x7b6413` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer subtraction |
| | | | | | |
| 336 | `0x7b6416` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 337 | `0x7b6419` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffbe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 338 | `0x7b6420` | **PTRSUB** | `(unique, 0x10000c38, 4)` | `(register, 0x10, 4), (const, 0xfffffbe0, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x7b6420` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x10000c38, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x7b6427` | **COPY** | `(stack, 0xfffffffffffffbe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 341 | `0x7b6427` | **COPY** | `(stack, 0xfffffffffffffbe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 342 | `0x7b6427` | **COPY** | `(stack, 0xfffffffffffffbe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 343 | `0x7b6427` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 344 | `0x7b6427` | **COPY** | `(unique, 0x10000c94, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 345 | `0x7b6427` | **COPY** | `(unique, 0x10000cdc, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x7b642f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 347 | `0x7b642f` | **CBRANCH** | `` | `(ram, 0x7b6431, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 348 | `0x7b642f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 349 | `0x7b642f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 350 | `0x7b642f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 351 | `0x7b642f` | **BRANCH** | `` | `(ram, 0x7b642f, 1)` | Unconditional jump to target address |
| 352 | `0x7b642f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7b642f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c94, 4), (unique, 0x10000c98, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7b642f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000cdc, 4), (unique, 0x10000ce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7b642f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 356 | `0x7b642f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 357 | `0x7b642f` | **COPY** | `(unique, 0x10000c98, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 358 | `0x7b642f` | **COPY** | `(unique, 0x10000ce0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x7b6434` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x2c, 4)` | Load value from memory address |
| 360 | `0x7b6434` | **INT_SLESS** | `(unique, 0x10000bfc, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000d10, 4)` | Signed integer less-than (<) |
| 361 | `0x7b6434` | **CAST** | `(unique, 0x10000d10, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x7b6437` | **CBRANCH** | `` | `(ram, 0x7b656e, 1), (unique, 0x10000bfc, 1)` | Conditional branch based on boolean condition |
| 363 | `0x7b6437` | **MULTIEQUAL** | `(unique, 0x10000bfd, 4)` | `(unique, 0x10000ce4, 4), (register, 0x12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7b6437` | **MULTIEQUAL** | `(unique, 0x10000c01, 4)` | `(unique, 0x10000ce8, 4), (register, 0x12c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x7b6437` | **MULTIEQUAL** | `(unique, 0x10000c05, 4)` | `(unique, 0x10000cec, 4), (register, 0x12c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7b6437` | **MULTIEQUAL** | `(unique, 0x10000c09, 4)` | `(stack, 0x2c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x7b6437` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x7b6437` | **COPY** | `(unique, 0x10000ce4, 4)` | `(stack, 0xfffffffffffffb90, 4)` | Direct copy/assignment of a value |
| 369 | `0x7b6437` | **COPY** | `(unique, 0x10000ce8, 4)` | `(stack, 0xfffffffffffffb94, 4)` | Direct copy/assignment of a value |
| 370 | `0x7b6437` | **COPY** | `(unique, 0x10000cec, 4)` | `(stack, 0xfffffffffffffb98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x7b643d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c09, 4)` | Load value from memory address |
| | | | | | |
| 372 | `0x7b644e` | **TRUNC** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 373 | `0x7b6452` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 374 | `0x7b6454` | **INT_MULT** | `(unique, 0x10000534, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 375 | `0x7b6457` | **INT2FLOAT** | `(register, 0x1240, 4)` | `(unique, 0x10000534, 4)` | P-code operation |
| | | | | | |
| 376 | `0x7b6463` | **FLOAT_SUB** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| | | | | | |
| 377 | `0x7b6470` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 378 | `0x7b6473` | **INT_ADD** | `(unique, 0x10000d14, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 379 | `0x7b6473` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000d14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x7b6475` | **LOAD** | `(unique, 0x10000740, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x7b6475` | **LOAD** | `(unique, 0x10000744, 4)` | `(const, 0x1a1, 4), (unique, 0x10000748, 4)` | Load value from memory address |
| 382 | `0x7b6475` | **LOAD** | `(unique, 0x1000074c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000750, 4)` | Load value from memory address |
| 383 | `0x7b6475` | **LOAD** | `(unique, 0x10000754, 4)` | `(const, 0x1a1, 4), (unique, 0x10000758, 4)` | Load value from memory address |
| 384 | `0x7b6475` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 385 | `0x7b6475` | **PTRADD** | `(unique, 0x10000748, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 386 | `0x7b6475` | **PTRADD** | `(unique, 0x10000750, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 387 | `0x7b6475` | **PTRADD** | `(unique, 0x10000758, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x7b6479` | **LOAD** | `(unique, 0x1000075c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x7b6479` | **LOAD** | `(unique, 0x10000760, 4)` | `(const, 0x1a1, 4), (unique, 0x10000764, 4)` | Load value from memory address |
| 390 | `0x7b6479` | **LOAD** | `(unique, 0x10000768, 4)` | `(const, 0x1a1, 4), (unique, 0x1000076c, 4)` | Load value from memory address |
| 391 | `0x7b6479` | **LOAD** | `(unique, 0x10000770, 4)` | `(const, 0x1a1, 4), (unique, 0x10000774, 4)` | Load value from memory address |
| 392 | `0x7b6479` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 393 | `0x7b6479` | **PTRADD** | `(unique, 0x10000764, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 394 | `0x7b6479` | **PTRADD** | `(unique, 0x1000076c, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 395 | `0x7b6479` | **PTRADD** | `(unique, 0x10000774, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x7b647d` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0x1000075c, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 397 | `0x7b647d` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0x10000760, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 398 | `0x7b647d` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0x10000768, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 399 | `0x7b647d` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0x10000770, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 400 | `0x7b6482` | **LOAD** | `(unique, 0x10000794, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 401 | `0x7b6482` | **LOAD** | `(unique, 0x10000798, 4)` | `(const, 0x1a1, 4), (unique, 0x1000079c, 4)` | Load value from memory address |
| 402 | `0x7b6482` | **LOAD** | `(unique, 0x100007a0, 4)` | `(const, 0x1a1, 4), (unique, 0x100007a4, 4)` | Load value from memory address |
| 403 | `0x7b6482` | **LOAD** | `(unique, 0x100007a8, 4)` | `(const, 0x1a1, 4), (unique, 0x100007ac, 4)` | Load value from memory address |
| 404 | `0x7b6482` | **PTRADD** | `(unique, 0x1000079c, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 405 | `0x7b6482` | **PTRADD** | `(unique, 0x100007a4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 406 | `0x7b6482` | **PTRADD** | `(unique, 0x100007ac, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x7b6485` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (unique, 0x10000740, 4)` | Floating-point addition |
| 408 | `0x7b6485` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (unique, 0x10000744, 4)` | Floating-point addition |
| 409 | `0x7b6485` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (unique, 0x1000074c, 4)` | Floating-point addition |
| 410 | `0x7b6485` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (unique, 0x10000754, 4)` | Floating-point addition |
| 411 | `0x7b6485` | **PIECE** | `(register, 0x1240, 8)` | `(register, 0x1244, 4), (register, 0x1240, 4)` | Concatenate two values into a larger one |
| 412 | `0x7b6485` | **PIECE** | `(register, 0x1240, 12)` | `(register, 0x1248, 4), (register, 0x1240, 8)` | Concatenate two values into a larger one |
| 413 | `0x7b6485` | **PIECE** | `(register, 0x1240, 16)` | `(register, 0x124c, 4), (register, 0x1240, 12)` | Concatenate two values into a larger one |
| | | | | | |
| 414 | `0x7b6488` | **LOAD** | `(unique, 0x100007b0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x7b6488` | **LOAD** | `(unique, 0x100007b4, 4)` | `(const, 0x1a1, 4), (unique, 0x100007b8, 4)` | Load value from memory address |
| 416 | `0x7b6488` | **LOAD** | `(unique, 0x100007bc, 4)` | `(const, 0x1a1, 4), (unique, 0x100007c0, 4)` | Load value from memory address |
| 417 | `0x7b6488` | **LOAD** | `(unique, 0x100007c4, 4)` | `(const, 0x1a1, 4), (unique, 0x100007c8, 4)` | Load value from memory address |
| 418 | `0x7b6488` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 419 | `0x7b6488` | **PTRADD** | `(unique, 0x100007b8, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 420 | `0x7b6488` | **PTRADD** | `(unique, 0x100007c0, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 421 | `0x7b6488` | **PTRADD** | `(unique, 0x100007c8, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x7b648f` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(unique, 0x10000794, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 423 | `0x7b648f` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(unique, 0x10000798, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 424 | `0x7b648f` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(unique, 0x100007a0, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 425 | `0x7b648f` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(unique, 0x100007a8, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 426 | `0x7b6492` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x100007b0, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 427 | `0x7b6492` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x100007b4, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 428 | `0x7b6492` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x100007bc, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| 429 | `0x7b6492` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0x100007c4, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 430 | `0x7b6495` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (register, 0x1200, 4)` | Floating-point addition |
| 431 | `0x7b6495` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x1384, 4), (register, 0x1204, 4)` | Floating-point addition |
| 432 | `0x7b6495` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x1388, 4), (register, 0x1208, 4)` | Floating-point addition |
| 433 | `0x7b6495` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 434 | `0x7b649b` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1380, 4), (register, 0x1240, 4)` | Floating-point addition |
| 435 | `0x7b649b` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1384, 4), (register, 0x1244, 4)` | Floating-point addition |
| 436 | `0x7b649b` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1388, 4), (register, 0x1248, 4)` | Floating-point addition |
| 437 | `0x7b649b` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x138c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 438 | `0x7b649e` | **CALLOTHER** | `(register, 0x1240, 16)` | `(const, 0xa3, 4), (register, 0x1240, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 439 | `0x7b649e` | **PIECE** | `(unique, 0x10000188, 8)` | `(unique, 0x1000018c, 4), (unique, 0x10000188, 4)` | Concatenate two values into a larger one |
| 440 | `0x7b649e` | **PIECE** | `(unique, 0x10000188, 12)` | `(unique, 0x10000190, 4), (unique, 0x10000188, 8)` | Concatenate two values into a larger one |
| 441 | `0x7b649e` | **PIECE** | `(unique, 0x10000188, 16)` | `(unique, 0x10000194, 4), (unique, 0x10000188, 12)` | Concatenate two values into a larger one |
| 442 | `0x7b649e` | **COPY** | `(unique, 0x10000194, 4)` | `(register, 0x120c, 4)` | Direct copy/assignment of a value |
| 443 | `0x7b649e` | **COPY** | `(unique, 0x10000190, 4)` | `(register, 0x1208, 4)` | Direct copy/assignment of a value |
| 444 | `0x7b649e` | **COPY** | `(unique, 0x1000018c, 4)` | `(register, 0x1204, 4)` | Direct copy/assignment of a value |
| 445 | `0x7b649e` | **COPY** | `(unique, 0x10000188, 4)` | `(register, 0x1200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x7b64a1` | **SUBPIECE** | `(register, 0x124c, 4)` | `(register, 0x1240, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 447 | `0x7b64a4` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x124c, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| | | | | | |
| 448 | `0x7b64a7` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| | | | | | |
| 449 | `0x7b64ad` | **FLOAT_ADD** | `(register, 0x13cc, 4)` | `(register, 0x124c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 450 | `0x7b64b3` | **FLOAT_SUB** | `(register, 0x124c, 4)` | `(register, 0x13cc, 4), (register, 0x138c, 4)` | Floating-point subtraction |
| | | | | | |
| 451 | `0x7b64bd` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 452 | `0x7b64bd` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 453 | `0x7b64bd` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 454 | `0x7b64c0` | **INT_ADD** | `(unique, 0x10000d18, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 455 | `0x7b64c0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x7b64c2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x7b64c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 458 | `0x7b64c6` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| 459 | `0x7b64c6` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| 460 | `0x7b64c6` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| | | | | | |
| 461 | `0x7b64c9` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(unique, 0x10000bfd, 4), (register, 0x1200, 4)` | Floating-point addition |
| 462 | `0x7b64c9` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(unique, 0x10000c01, 4), (register, 0x1204, 4)` | Floating-point addition |
| 463 | `0x7b64c9` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(unique, 0x10000c05, 4), (register, 0x1208, 4)` | Floating-point addition |
| | | | | | |
| 464 | `0x7b64cc` | **CBRANCH** | `` | `(ram, 0x7b655c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x7b64d2` | **LOAD** | `(unique, 0x10000970, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d1c, 4)` | Load value from memory address |
| 466 | `0x7b64d2` | **LOAD** | `(unique, 0x10000974, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d20, 4)` | Load value from memory address |
| 467 | `0x7b64d2` | **LOAD** | `(unique, 0x1000097c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d24, 4)` | Load value from memory address |
| 468 | `0x7b64d2` | **LOAD** | `(unique, 0x10000984, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d28, 4)` | Load value from memory address |
| 469 | `0x7b64d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x10, 4)` | Pointer arithmetic with element-size scaling |
| 470 | `0x7b64d2` | **PTRSUB** | `(unique, 0x10000b44, 4)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 471 | `0x7b64d2` | **PTRADD** | `(unique, 0x10000b48, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x10, 4)` | Pointer arithmetic with element-size scaling |
| 472 | `0x7b64d2` | **PTRSUB** | `(unique, 0x10000b4c, 4)` | `(unique, 0x10000b48, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 473 | `0x7b64d2` | **PTRADD** | `(unique, 0x10000978, 4)` | `(unique, 0x10000b4c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 474 | `0x7b64d2` | **PTRADD** | `(unique, 0x10000b54, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x10, 4)` | Pointer arithmetic with element-size scaling |
| 475 | `0x7b64d2` | **PTRSUB** | `(unique, 0x10000b58, 4)` | `(unique, 0x10000b54, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 476 | `0x7b64d2` | **PTRADD** | `(unique, 0x10000980, 4)` | `(unique, 0x10000b58, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 477 | `0x7b64d2` | **PTRADD** | `(unique, 0x10000b60, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x10, 4)` | Pointer arithmetic with element-size scaling |
| 478 | `0x7b64d2` | **PTRSUB** | `(unique, 0x10000b64, 4)` | `(unique, 0x10000b60, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 479 | `0x7b64d2` | **PTRADD** | `(unique, 0x10000988, 4)` | `(unique, 0x10000b64, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 480 | `0x7b64d2` | **CAST** | `(unique, 0x10000d1c, 4)` | `(unique, 0x10000b44, 4)` | Type cast without changing bit representation |
| 481 | `0x7b64d2` | **CAST** | `(unique, 0x10000d20, 4)` | `(unique, 0x10000978, 4)` | Type cast without changing bit representation |
| 482 | `0x7b64d2` | **CAST** | `(unique, 0x10000d24, 4)` | `(unique, 0x10000980, 4)` | Type cast without changing bit representation |
| 483 | `0x7b64d2` | **CAST** | `(unique, 0x10000d28, 4)` | `(unique, 0x10000988, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x7b64d6` | **LOAD** | `(unique, 0xa600, 16)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 485 | `0x7b64d6` | **SUBPIECE** | `(unique, 0xe320c, 4)` | `(unique, 0xa600, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 486 | `0x7b64de` | **LOAD** | `(unique, 0x10000998, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d2c, 4)` | Load value from memory address |
| 487 | `0x7b64de` | **LOAD** | `(unique, 0x1000099c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d30, 4)` | Load value from memory address |
| 488 | `0x7b64de` | **LOAD** | `(unique, 0x100009a4, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d34, 4)` | Load value from memory address |
| 489 | `0x7b64de` | **LOAD** | `(unique, 0x100009ac, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d38, 4)` | Load value from memory address |
| 490 | `0x7b64de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x10, 4)` | Pointer arithmetic with element-size scaling |
| 491 | `0x7b64de` | **PTRSUB** | `(unique, 0x10000b70, 4)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 492 | `0x7b64de` | **PTRADD** | `(unique, 0x10000b74, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x10, 4)` | Pointer arithmetic with element-size scaling |
| 493 | `0x7b64de` | **PTRSUB** | `(unique, 0x10000b78, 4)` | `(unique, 0x10000b74, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 494 | `0x7b64de` | **PTRADD** | `(unique, 0x100009a0, 4)` | `(unique, 0x10000b78, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 495 | `0x7b64de` | **PTRADD** | `(unique, 0x10000b80, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x10, 4)` | Pointer arithmetic with element-size scaling |
| 496 | `0x7b64de` | **PTRSUB** | `(unique, 0x10000b84, 4)` | `(unique, 0x10000b80, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 497 | `0x7b64de` | **PTRADD** | `(unique, 0x100009a8, 4)` | `(unique, 0x10000b84, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 498 | `0x7b64de` | **PTRADD** | `(unique, 0x10000b8c, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x10, 4)` | Pointer arithmetic with element-size scaling |
| 499 | `0x7b64de` | **PTRSUB** | `(unique, 0x10000b90, 4)` | `(unique, 0x10000b8c, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 500 | `0x7b64de` | **PTRADD** | `(unique, 0x100009b0, 4)` | `(unique, 0x10000b90, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 501 | `0x7b64de` | **CAST** | `(unique, 0x10000d2c, 4)` | `(unique, 0x10000b70, 4)` | Type cast without changing bit representation |
| 502 | `0x7b64de` | **CAST** | `(unique, 0x10000d30, 4)` | `(unique, 0x100009a0, 4)` | Type cast without changing bit representation |
| 503 | `0x7b64de` | **CAST** | `(unique, 0x10000d34, 4)` | `(unique, 0x100009a8, 4)` | Type cast without changing bit representation |
| 504 | `0x7b64de` | **CAST** | `(unique, 0x10000d38, 4)` | `(unique, 0x100009b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x7b64ea` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffbe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 506 | `0x7b64f1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7b64f1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 508 | `0x7b64f4` | **LOAD** | `(unique, 0x10000d3c, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 509 | `0x7b64f4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x1c, 4), (register, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 510 | `0x7b64f4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x7b64f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x7b64f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 513 | `0x7b6504` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 514 | `0x7b6504` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x7b6507` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 516 | `0x7b650d` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (unique, 0x10000970, 4)` | Floating-point multiplication |
| 517 | `0x7b650d` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x17200, 4), (unique, 0x10000974, 4)` | Floating-point multiplication |
| 518 | `0x7b650d` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x17200, 4), (unique, 0x1000097c, 4)` | Floating-point multiplication |
| 519 | `0x7b650d` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0x17200, 4), (unique, 0x10000984, 4)` | Floating-point multiplication |
| | | | | | |
| 520 | `0x7b6523` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (unique, 0x10000998, 4)` | Floating-point multiplication |
| 521 | `0x7b6523` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x17200, 4), (unique, 0x1000099c, 4)` | Floating-point multiplication |
| 522 | `0x7b6523` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x17200, 4), (unique, 0x100009a4, 4)` | Floating-point multiplication |
| 523 | `0x7b6523` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0x17200, 4), (unique, 0x100009ac, 4)` | Floating-point multiplication |
| | | | | | |
| 524 | `0x7b653c` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x17200, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 525 | `0x7b653c` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x17200, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| 526 | `0x7b653c` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x17200, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| 527 | `0x7b653c` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0x17200, 4), (unique, 0xe320c, 4)` | Floating-point multiplication |
| 528 | `0x7b653c` | **SUBPIECE** | `(register, 0x1240, 4)` | `(unique, 0xa600, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 529 | `0x7b653c` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0xa600, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 530 | `0x7b653c` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa600, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 531 | `0x7b653f` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point addition |
| 532 | `0x7b653f` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1204, 4)` | Floating-point addition |
| 533 | `0x7b653f` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1208, 4)` | Floating-point addition |
| 534 | `0x7b653f` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 535 | `0x7b6542` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point addition |
| 536 | `0x7b6542` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1204, 4)` | Floating-point addition |
| 537 | `0x7b6542` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1208, 4)` | Floating-point addition |
| 538 | `0x7b6542` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 539 | `0x7b6545` | **LOAD** | `(unique, 0x10000804, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 540 | `0x7b6545` | **LOAD** | `(unique, 0x10000808, 4)` | `(const, 0x1a1, 4), (unique, 0x1000080c, 4)` | Load value from memory address |
| 541 | `0x7b6545` | **LOAD** | `(unique, 0x10000810, 4)` | `(const, 0x1a1, 4), (unique, 0x10000814, 4)` | Load value from memory address |
| 542 | `0x7b6545` | **LOAD** | `(unique, 0x10000818, 4)` | `(const, 0x1a1, 4), (unique, 0x1000081c, 4)` | Load value from memory address |
| 543 | `0x7b6545` | **PTRADD** | `(unique, 0x1000080c, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 544 | `0x7b6545` | **PTRADD** | `(unique, 0x10000814, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 545 | `0x7b6545` | **PTRADD** | `(unique, 0x1000081c, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x7b6548` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 547 | `0x7b6548` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 548 | `0x7b6548` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 549 | `0x7b6548` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 550 | `0x7b654b` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(unique, 0x10000804, 4), (register, 0x1200, 4)` | Floating-point addition |
| 551 | `0x7b654b` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(unique, 0x10000808, 4), (register, 0x1204, 4)` | Floating-point addition |
| 552 | `0x7b654b` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(unique, 0x10000810, 4), (register, 0x1208, 4)` | Floating-point addition |
| 553 | `0x7b654b` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(unique, 0x10000818, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 554 | `0x7b654e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x1380, 4)` | Store value to memory address |
| 555 | `0x7b654e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000950, 4), (register, 0x...` | Store value to memory address |
| 556 | `0x7b654e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000954, 4), (register, 0x...` | Store value to memory address |
| 557 | `0x7b654e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000958, 4), (register, 0x...` | Store value to memory address |
| 558 | `0x7b654e` | **PTRADD** | `(unique, 0x10000950, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 559 | `0x7b654e` | **PTRADD** | `(unique, 0x10000954, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 560 | `0x7b654e` | **PTRADD** | `(unique, 0x10000958, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 561 | `0x7b6551` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 562 | `0x7b6552` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 563 | `0x7b6555` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (stack, 0x24, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 564 | `0x7b6557` | **CBRANCH** | `` | `(ram, 0x7b64f1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x7b655c` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000c09, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 566 | `0x7b655f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 567 | `0x7b656e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 568 | `0x7b6578` | **CBRANCH** | `` | `(ram, 0x7b65e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x7b6588` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 570 | `0x7b6588` | **COPY** | `(unique, 0x10000c7c, 4)` | `(stack, 0xfffffffffffffb58, 4)` | Direct copy/assignment of a value |
| 571 | `0x7b6588` | **COPY** | `(unique, 0x10000cc4, 4)` | `(stack, 0xfffffffffffffb54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x7b658b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 573 | `0x7b658b` | **CBRANCH** | `` | `(ram, 0x7b658d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 574 | `0x7b658b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 575 | `0x7b658b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 576 | `0x7b658b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 577 | `0x7b658b` | **BRANCH** | `` | `(ram, 0x7b658b, 1)` | Unconditional jump to target address |
| 578 | `0x7b658b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7b658b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c7c, 4), (unique, 0x10000c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x7b658b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000cc4, 4), (unique, 0x10000cc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x7b658b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 582 | `0x7b658b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 583 | `0x7b658b` | **COPY** | `(unique, 0x10000c80, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 584 | `0x7b658b` | **COPY** | `(unique, 0x10000cc8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 585 | `0x7b6592` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 586 | `0x7b6595` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 587 | `0x7b6595` | **COPY** | `(unique, 0x10000c5c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 588 | `0x7b6595` | **COPY** | `(unique, 0x10000ca4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x7b6597` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 590 | `0x7b6597` | **CBRANCH** | `` | `(ram, 0x7b6599, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 591 | `0x7b6597` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 592 | `0x7b6597` | **INT_ADD** | `(unique, 0x10000d78, 4)` | `(unique, 0x10000d74, 4), (const, 0x1, 4)` | Integer addition |
| 593 | `0x7b6597` | **INT_ADD** | `(unique, 0x10000d80, 4)` | `(unique, 0x10000d7c, 4), (const, 0x1, 4)` | Integer addition |
| 594 | `0x7b6597` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000d84, 4)` | Load value from memory address |
| 595 | `0x7b6597` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000d88, 4), (unique, 0x12...` | Store value to memory address |
| 596 | `0x7b6597` | **BRANCH** | `` | `(ram, 0x7b6597, 1)` | Unconditional jump to target address |
| 597 | `0x7b6597` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x7b6597` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c5c, 4), (unique, 0x10000c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x7b6597` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ca4, 4), (unique, 0x10000ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7b6597` | **COPY** | `(unique, 0x10000c60, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 601 | `0x7b6597` | **COPY** | `(unique, 0x10000ca8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 602 | `0x7b6597` | **CAST** | `(unique, 0x10000d74, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 603 | `0x7b6597` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000d78, 4)` | Type cast without changing bit representation |
| 604 | `0x7b6597` | **CAST** | `(unique, 0x10000d7c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 605 | `0x7b6597` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000d80, 4)` | Type cast without changing bit representation |
| 606 | `0x7b6597` | **CAST** | `(unique, 0x10000d84, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 607 | `0x7b6597` | **CAST** | `(unique, 0x10000d88, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x7b659c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x1000022c, 8)` | Store value to memory address |
| 609 | `0x7b659c` | **PIECE** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000c01, 4), (unique, 0x10000bfd, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 610 | `0x7b65a3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffb50, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 611 | `0x7b65a7` | **CBRANCH** | `` | `(ram, 0x7b6645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x7b65b3` | **PTRSUB** | `(unique, 0x10000d8c, 4)` | `(register, 0x10, 4), (const, 0xfffffbe0, 4)` | Pointer subtraction or struct field offset access |
| 613 | `0x7b65b3` | **CAST** | `(unique, 0x7f00, 4)` | `(unique, 0x10000d8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x7b65ba` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000d90, 4), (unique, 0x10000d94, 4)` | Integer subtraction |
| 615 | `0x7b65ba` | **COPY** | `(unique, 0x10000c44, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 616 | `0x7b65ba` | **COPY** | `(unique, 0x10000c4c, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 617 | `0x7b65ba` | **CAST** | `(unique, 0x10000d90, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 618 | `0x7b65ba` | **CAST** | `(unique, 0x10000d94, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x7b65bc` | **LOAD** | `(unique, 0x10000d98, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 620 | `0x7b65bc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000c44, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x7b65bc` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c4c, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7b65bc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7f00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x7b65bc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x7b65be` | **LOAD** | `(unique, 0xa600, 16)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 625 | `0x7b65be` | **SUBPIECE** | `(unique, 0xe3208, 4)` | `(unique, 0xa600, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 626 | `0x7b65c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 627 | `0x7b65c1` | **SUBPIECE** | `(unique, 0x10000010, 8)` | `(unique, 0xa600, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 628 | `0x7b65c4` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x7b65cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000d9c, 4), (unique, 0xe3...` | Store value to memory address |
| 630 | `0x7b65cd` | **CAST** | `(unique, 0x10000d9c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x7b65d1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 632 | `0x7b65d1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Integer addition |
| 633 | `0x7b65d1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 634 | `0x7b65d3` | **INT_ADD** | `(unique, 0x10000da4, 4)` | `(register, 0x1c, 4), (unique, 0x10000da0, 4)` | Integer addition |
| 635 | `0x7b65d3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 636 | `0x7b65d3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Integer addition |
| 637 | `0x7b65d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 638 | `0x7b65d3` | **CAST** | `(unique, 0x10000da0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 639 | `0x7b65d3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000da4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x7b65d6` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x10, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 641 | `0x7b65d9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 642 | `0x7b65dc` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 643 | `0x7b65dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 644 | `0x7b65dd` | **CBRANCH** | `` | `(ram, 0x7b65bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 645 | `0x7b65e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 646 | `0x7b65e9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000234, 8)` | Store value to memory address |
| 647 | `0x7b65e9` | **PIECE** | `(unique, 0x10000234, 8)` | `(unique, 0x10000c01, 4), (unique, 0x10000bfd, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 648 | `0x7b65f0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffb50, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 649 | `0x7b65f4` | **CBRANCH** | `` | `(ram, 0x7b662b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 650 | `0x7b65fc` | **PTRSUB** | `(unique, 0x10000d40, 4)` | `(register, 0x10, 4), (const, 0xfffffbe0, 4)` | Pointer subtraction or struct field offset access |
| 651 | `0x7b65fc` | **CAST** | `(unique, 0x7f00, 4)` | `(unique, 0x10000d40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x7b6603` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000d44, 4), (unique, 0x10000d48, 4)` | Integer subtraction |
| 653 | `0x7b6603` | **COPY** | `(unique, 0x10000c48, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 654 | `0x7b6603` | **COPY** | `(unique, 0x10000c50, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 655 | `0x7b6603` | **CAST** | `(unique, 0x10000d44, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 656 | `0x7b6603` | **CAST** | `(unique, 0x10000d48, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x7b6605` | **LOAD** | `(unique, 0x10000d4c, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 658 | `0x7b6605` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000c48, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x7b6605` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c50, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x7b6605` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7f00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x7b6605` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x7b6607` | **LOAD** | `(unique, 0xa600, 16)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 663 | `0x7b6607` | **SUBPIECE** | `(unique, 0xe3208, 4)` | `(unique, 0xa600, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 664 | `0x7b660a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 665 | `0x7b660a` | **SUBPIECE** | `(unique, 0x10000018, 8)` | `(unique, 0xa600, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 666 | `0x7b660d` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 667 | `0x7b6616` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000d50, 4), (unique, 0xe3...` | Store value to memory address |
| 668 | `0x7b6616` | **CAST** | `(unique, 0x10000d50, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x7b661a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 670 | `0x7b661a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Integer addition |
| 671 | `0x7b661a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 672 | `0x7b661c` | **INT_ADD** | `(unique, 0x10000d58, 4)` | `(unique, 0x10000d54, 4), (register, 0x1c, 4)` | Integer addition |
| 673 | `0x7b661c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 674 | `0x7b661c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Integer addition |
| 675 | `0x7b661c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 676 | `0x7b661c` | **CAST** | `(unique, 0x10000d54, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 677 | `0x7b661c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x7b661f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x10, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 679 | `0x7b6622` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 680 | `0x7b6625` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 681 | `0x7b6625` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 682 | `0x7b6626` | **CBRANCH** | `` | `(ram, 0x7b6605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x7b6639` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 684 | `0x7b6639` | **COPY** | `(unique, 0x10000c64, 4)` | `(stack, 0xfffffffffffffb58, 4)` | Direct copy/assignment of a value |
| 685 | `0x7b6639` | **COPY** | `(unique, 0x10000cac, 4)` | `(stack, 0xfffffffffffffb54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 686 | `0x7b663c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 687 | `0x7b663c` | **CBRANCH** | `` | `(ram, 0x7b663e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 688 | `0x7b663c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 689 | `0x7b663c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 690 | `0x7b663c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 691 | `0x7b663c` | **BRANCH** | `` | `(ram, 0x7b663c, 1)` | Unconditional jump to target address |
| 692 | `0x7b663c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x7b663c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c64, 4), (unique, 0x10000c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x7b663c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000cac, 4), (unique, 0x10000cb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x7b663c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 696 | `0x7b663c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 697 | `0x7b663c` | **COPY** | `(unique, 0x10000c68, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 698 | `0x7b663c` | **COPY** | `(unique, 0x10000cb0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 699 | `0x7b6640` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Bitwise AND |
| 700 | `0x7b6640` | **COPY** | `(unique, 0x10000c54, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 701 | `0x7b6640` | **COPY** | `(unique, 0x10000c9c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 702 | `0x7b6643` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 703 | `0x7b6643` | **CBRANCH** | `` | `(ram, 0x7b6645, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 704 | `0x7b6643` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 705 | `0x7b6643` | **INT_ADD** | `(unique, 0x10000d60, 4)` | `(unique, 0x10000d5c, 4), (const, 0x1, 4)` | Integer addition |
| 706 | `0x7b6643` | **INT_ADD** | `(unique, 0x10000d68, 4)` | `(unique, 0x10000d64, 4), (const, 0x1, 4)` | Integer addition |
| 707 | `0x7b6643` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000d6c, 4)` | Load value from memory address |
| 708 | `0x7b6643` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000d70, 4), (unique, 0x12...` | Store value to memory address |
| 709 | `0x7b6643` | **BRANCH** | `` | `(ram, 0x7b6643, 1)` | Unconditional jump to target address |
| 710 | `0x7b6643` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x7b6643` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c54, 4), (unique, 0x10000c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x7b6643` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000c9c, 4), (unique, 0x10000ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x7b6643` | **COPY** | `(unique, 0x10000c58, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 714 | `0x7b6643` | **COPY** | `(unique, 0x10000ca0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 715 | `0x7b6643` | **CAST** | `(unique, 0x10000d5c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 716 | `0x7b6643` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000d60, 4)` | Type cast without changing bit representation |
| 717 | `0x7b6643` | **CAST** | `(unique, 0x10000d64, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 718 | `0x7b6643` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000d68, 4)` | Type cast without changing bit representation |
| 719 | `0x7b6643` | **CAST** | `(unique, 0x10000d6c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 720 | `0x7b6643` | **CAST** | `(unique, 0x10000d70, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x7b6645` | **INT_ADD** | `(unique, 0x10000dac, 4)` | `(unique, 0x10000da8, 4), (stack, 0x18, 4)` | Integer addition |
| 722 | `0x7b6645` | **CAST** | `(unique, 0x10000da8, 4)` | `(stack, 0xfffffffffffffb54, 4)` | Type cast without changing bit representation |
| 723 | `0x7b6645` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000dac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x7b6649` | **INT_ADD** | `(unique, 0x10000db4, 4)` | `(unique, 0x10000db0, 4), (stack, 0x18, 4)` | Integer addition |
| 725 | `0x7b6649` | **CAST** | `(unique, 0x10000db0, 4)` | `(stack, 0xfffffffffffffb58, 4)` | Type cast without changing bit representation |
| 726 | `0x7b6649` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000db4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x7b664d` | **INT_ADD** | `(unique, 0x10000dbc, 4)` | `(unique, 0x10000db8, 4), (stack, 0x18, 4)` | Integer addition |
| 728 | `0x7b664d` | **CAST** | `(unique, 0x10000db8, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 729 | `0x7b664d` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000dbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x7b6650` | **INT_ADD** | `(unique, 0x10000dc4, 4)` | `(unique, 0x10000dc0, 4), (stack, 0x18, 4)` | Integer addition |
| 731 | `0x7b6650` | **CAST** | `(unique, 0x10000dc0, 4)` | `(stack, 0xfffffffffffffb50, 4)` | Type cast without changing bit representation |
| 732 | `0x7b6650` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000dc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x7b6654` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000c09, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 734 | `0x7b6658` | **INT_ADD** | `(unique, 0x10000dcc, 4)` | `(unique, 0x10000dc8, 4), (stack, 0x18, 4)` | Integer addition |
| 735 | `0x7b6658` | **CAST** | `(unique, 0x10000dc8, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 736 | `0x7b6658` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000dcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x7b665a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffb5c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 738 | `0x7b665a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 739 | `0x7b6661` | **CBRANCH** | `` | `(ram, 0x7b63cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x7b666d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

---

[Next part →](pcode_2.md)