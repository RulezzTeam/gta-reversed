# P-code Listing: `FUN_005b6d0d`

> **Function:** `FUN_005b6d0d` | **Entry:** `0x5b6d0d` | **Total ops:** 281

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `FUN_00405fb1` | `0x405fb1` | — | [method.md](../FUN_00405fb1_0x405fb1/method.md) | No |
| `FUN_005389b0` | `0x5389b0` | — | [method.md](../FUN_005389b0_0x5389b0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined1 | undefined1 | — |
| FILE * | FILE | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b68e7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b68eb` | **INT_LESS** | `(unique, 0x18100, 1)` | `(stack, 0xec, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 2 | `0x5b68eb` | **CBRANCH** | `` | `(ram, 0x5b690b, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5b68eb` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x5b68ed` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5b68f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 6 | `0x5b68f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5b68f0` | **PTRSUB** | `(unique, 0x100001ec, 4)` | `(register, 0x10, 4), (const, 0xec, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b68f0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001ec, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x5b68f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x5b68f9` | **CBRANCH** | `` | `(ram, 0x5b690b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5b68fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x5b68fd` | **CBRANCH** | `` | `(ram, 0x5b690b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5b68ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 14 | `0x5b68ff` | **PTRSUB** | `(unique, 0x100001fc, 4)` | `(register, 0x10, 4), (const, 0xed, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b68ff` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001fc, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5b6906` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x5b6909` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 18 | `0x5b6909` | **CBRANCH** | `` | `(ram, 0x5b68f0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5b690b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 20 | `0x5b690b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5b690b` | **PTRSUB** | `(unique, 0x1000020c, 4)` | `(register, 0x10, 4), (const, 0xec, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b690b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000020c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5b6912` | **INT_NOTEQUAL** | `(unique, 0x100001cd, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5b6915` | **PTRSUB** | `(unique, 0x1000021c, 4)` | `(register, 0x10, 4), (const, 0xec, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b6915` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000021c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5b6920` | **CBRANCH** | `` | `(ram, 0x5b6949, 1), (unique, 0x100001cd, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5b6920` | **MULTIEQUAL** | `(unique, 0x100001ce, 4)` | `(unique, 0x100003d3, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5b6920` | **MULTIEQUAL** | `(unique, 0x100001d2, 4)` | `(unique, 0x100003d7, 4), (unique, 0x100003db, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5b6920` | **MULTIEQUAL** | `(unique, 0x100001d6, 1)` | `(stack, 0xec, 1), (stack, 0xec, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5b6920` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5b6920` | **COPY** | `(unique, 0x100003d3, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| 32 | `0x5b6920` | **COPY** | `(unique, 0x100003d7, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5b6922` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001ce, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x5b6924` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x5b6926` | **CBRANCH** | `` | `(ram, 0x5b6949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5b6928` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x5b692b` | **CBRANCH** | `` | `(ram, 0x5b6932, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5b692d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x5b6930` | **CBRANCH** | `` | `(ram, 0x5b6935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5b6932` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ce, 4), (const, 0x20, 1)` | Store value to memory address |
| 41 | `0x5b6932` | **INDIRECT** | `(stack, 0xec, 1)` | `(unique, 0x100001d6, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x5b6935` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100001d2, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x5b6935` | **MULTIEQUAL** | `(stack, 0xec, 1)` | `(unique, 0x100001d6, 1), (stack, 0xec, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x5b6936` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 45 | `0x5b6936` | **PTRSUB** | `(unique, 0x1000022c, 4)` | `(register, 0x10, 4), (const, 0xed, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x5b6936` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000022c, 4), (unique, 0x100001d2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x5b6940` | **PTRSUB** | `(unique, 0x1000023c, 4)` | `(register, 0x10, 4), (const, 0xed, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b6940` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000023c, 4), (unique, 0x100001d2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5b6947` | **COPY** | `(unique, 0x100003db, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5b6949` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0xc, 1)` | Store value to memory address |
| 51 | `0x5b6949` | **INDIRECT** | `(stack, 0xec, 1)` | `(unique, 0x100001d6, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b6949` | **PTRSUB** | `(unique, 0x1000024c, 4)` | `(register, 0x10, 4), (const, 0xec, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x5b6949` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000024c, 4), (unique, 0x100001d2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x5b6950` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x5b6952` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x5b6954` | **CBRANCH** | `` | `(ram, 0x5b6d04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5b695a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x5b695c` | **CBRANCH** | `` | `(ram, 0x5b6d04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5b6962` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x5b6964` | **CBRANCH** | `` | `(ram, 0x5b69fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5b69fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x5b69fc` | **CBRANCH** | `` | `(ram, 0x5b6a1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5b69fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 64 | `0x5b69fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| 65 | `0x5b69fe` | **PTRSUB** | `(unique, 0x100002cc, 4)` | `(register, 0x10, 4), (const, 0xed, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x5b69fe` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100002cc, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5b6a06` | **CBRANCH** | `` | `(ram, 0x5b6a1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5b6a08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 69 | `0x5b6a08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer inequality comparison (!=) |
| 70 | `0x5b6a08` | **PTRSUB** | `(unique, 0x100002dc, 4)` | `(register, 0x10, 4), (const, 0xee, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x5b6a08` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100002dc, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x5b6a10` | **CBRANCH** | `` | `(ram, 0x5b6a1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5b6a1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x5b6a20` | **CBRANCH** | `` | `(ram, 0x5b6a85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5b6a27` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x5b6a2c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x5b6a31` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x5b6a3e` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x10000413, 4), (unique, 0x1...` | Direct function call |
| 79 | `0x5b6a3e` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b6a3e` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b6a3e` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b6a3e` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b6a3e` | **COPY** | `(unique, 0x100001e0, 4)` | `(const, 0x869718, 4)` | Direct copy/assignment of a value |
| 84 | `0x5b6a3e` | **CAST** | `(unique, 0x10000413, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5b6a4f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (stack, 0x20, 1)` | Store value to memory address |
| | | | | | |
| 86 | `0x5b6a51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x5b6a53` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5b6a53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 1)` | Store value to memory address |
| | | | | | |
| 89 | `0x5b6a5d` | **INT_NOTEQUAL** | `(unique, 0x100003cc, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x5b6a5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5b6a5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 1)` | Store value to memory address |
| | | | | | |
| 92 | `0x5b6a62` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5b6a62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 94 | `0x5b6a66` | **CBRANCH** | `` | `(ram, 0x5b6a79, 1), (unique, 0x100003cc, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5b6a66` | **MULTIEQUAL** | `(unique, 0x100003c8, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5b6a66` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x5b6a70` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5b6a70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x5b6a73` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x5b6a85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x5b6a88` | **CBRANCH** | `` | `(ram, 0x5b6b77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5b6a96` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x5b6a9e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x5b6aa6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x5b6aae` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x5b6ab6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x5b6abe` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x5b6ac6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x5b6ace` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x5b6ad3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x5b6ad8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x5b6add` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x5b6ae2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x5b6ae7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x5b6aec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x5b6af1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x5b6af6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x5b6afe` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x5b6b0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8220ad, 8), (unique, 0x100003fb, 4), (unique, 0x1...` | Direct function call |
| 120 | `0x5b6b0b` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5b6b0b` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5b6b0b` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5b6b0b` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5b6b0b` | **COPY** | `(unique, 0x100001dc, 4)` | `(const, 0x8696e4, 4)` | Direct copy/assignment of a value |
| 125 | `0x5b6b0b` | **CAST** | `(unique, 0x100003fb, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5b6b12` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x5b6b1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5940, 8), (unique, 0x7f00, 4)` | Direct function call |
| 128 | `0x5b6b1b` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5b6b1b` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5b6b1b` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5b6b1b` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x5b6b22` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 133 | `0x5b6b28` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 134 | `0x5b6b2d` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 135 | `0x5b6b2f` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(register, 0x0, 4), (const, 0x2d0, 4)` | Integer addition |
| 136 | `0x5b6b2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 137 | `0x5b6b2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x5b6b35` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 139 | `0x5b6b35` | **CBRANCH** | `` | `(ram, 0x5b6d04, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5b6b40` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(register, 0x0, 4), (const, 0x2b8, 4)` | Integer addition |
| 141 | `0x5b6b40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5b6b46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x5b6b4a` | **INT_SUB** | `(register, 0x1c, 4)` | `(const, 0xfffffd48, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 144 | `0x5b6b50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x5b6b50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x5b6b50` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5b6b50` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x5b6b53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x5b6b53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 150 | `0x5b6b56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x5b6b58` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 152 | `0x5b6b5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x5b6b5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 154 | `0x5b6b5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x5b6b5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 156 | `0x5b6b60` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(register, 0x0, 4), (const, 0x2d0, 4)` | Integer addition |
| 157 | `0x5b6b60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x5b6b60` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x5b6b60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x5b6b67` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x5b6b6a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x5b6b6b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x5b6b70` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000040b, 4), (unique, 0x1000040f, 4)` | Signed integer less-than (<) |
| 164 | `0x5b6b70` | **CBRANCH** | `` | `(ram, 0x5b6b50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 165 | `0x5b6b70` | **CAST** | `(unique, 0x1000040b, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 166 | `0x5b6b70` | **CAST** | `(unique, 0x1000040f, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x5b6b77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x5b6b7a` | **CBRANCH** | `` | `(ram, 0x5b6d04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x5b6b88` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x5b6b90` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x5b6b98` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x5b6ba0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x5b6ba8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x5b6bb0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x5b6bb8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x5b6bc0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x5b6bc8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x5b6bd0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x5b6bd8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x5b6be0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x5b6be8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x5b6bf0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x5b6bf8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x5b6c00` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x5b6c08` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x5b6c10` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x5b6c18` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x5b6c20` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x5b6c28` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x5b6c30` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x5b6c38` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x5b6c40` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x5b6c48` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 194 | `0x5b6c50` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x5b6c58` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x5b6c60` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x5b6c68` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x5b6c70` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x5b6c78` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x5b6c80` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x5b6c88` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x5b6c95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8220ad, 8), (unique, 0x100003df, 4), (unique, 0x1...` | Direct function call |
| 203 | `0x5b6c95` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5b6c95` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5b6c95` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5b6c95` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5b6c95` | **COPY** | `(unique, 0x100001d8, 4)` | `(const, 0x869680, 4)` | Direct copy/assignment of a value |
| 208 | `0x5b6c95` | **CAST** | `(unique, 0x100003df, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x5b6c9a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x5b6ca5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5940, 8), (unique, 0x7f00, 4)` | Direct function call |
| 211 | `0x5b6ca5` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5b6ca5` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5b6ca5` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5b6ca5` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x5b6cac` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 216 | `0x5b6caf` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 217 | `0x5b6cb0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 218 | `0x5b6cb8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 219 | `0x5b6cba` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100003e3, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 220 | `0x5b6cba` | **CAST** | `(unique, 0x100003e3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x5b6cbd` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 222 | `0x5b6cbf` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(register, 0x0, 4), (const, 0x2d0, 4)` | Integer addition |
| 223 | `0x5b6cbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 224 | `0x5b6cbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x5b6cc5` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 226 | `0x5b6cc5` | **CBRANCH** | `` | `(ram, 0x5b6d04, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x5b6ccc` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(register, 0x0, 4), (const, 0x2b8, 4)` | Integer addition |
| 228 | `0x5b6ccc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x5b6cd2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x5b6cd6` | **INT_SUB** | `(register, 0x1c, 4)` | `(const, 0xfffffd48, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 231 | `0x5b6cd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x5b6cd8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x5b6cd8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5b6cd8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x5b6cdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 236 | `0x5b6cdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 237 | `0x5b6cde` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 238 | `0x5b6ce0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 239 | `0x5b6ce2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 240 | `0x5b6ce2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 241 | `0x5b6ce5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 242 | `0x5b6ce5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 243 | `0x5b6ce8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 244 | `0x5b6ce8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 245 | `0x5b6ceb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x5b6ceb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 247 | `0x5b6cee` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(register, 0x0, 4), (const, 0x2d0, 4)` | Integer addition |
| 248 | `0x5b6cee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 249 | `0x5b6cee` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 250 | `0x5b6cee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x5b6cf5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x5b6cf6` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x5b6cf9` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x5b6cfe` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100003f3, 4), (unique, 0x100003f7, 4)` | Signed integer less-than (<) |
| 255 | `0x5b6cfe` | **CBRANCH** | `` | `(ram, 0x5b6cd8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 256 | `0x5b6cfe` | **CAST** | `(unique, 0x100003f3, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 257 | `0x5b6cfe` | **CAST** | `(unique, 0x100003f7, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x5b6d04` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1), (stack, 0x20, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5b6d04` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1), (stack, 0x24, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x5b6d04` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1), (stack, 0x28, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x5b6d04` | **MULTIEQUAL** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (stack, 0xec, 1), (stack, 0xec, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x5b6d08` | **CALL** | `` | `(ram, 0x405fb1, 8)` | Direct function call |
| 263 | `0x5b6d08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 264 | `0x5b6d08` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5b6d08` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5b6d08` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5b6d08` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x5b6d16` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5389b0, 8)` | Direct function call |
| 269 | `0x5b6d16` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5b6d16` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5b6d16` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5b6d16` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x5b6d1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x5b6d20` | **CBRANCH** | `` | `(ram, 0x5b68e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x5b6d2c` | **CALL** | `` | `(ram, 0x5389d0, 8), (stack, 0x1c, 4)` | Direct function call |
| 276 | `0x5b6d2c` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5b6d2c` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5b6d2c` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5b6d2c` | **INDIRECT** | `(stack, 0xec, 1)` | `(stack, 0xec, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x5b6d3d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SDIV** | Signed integer division |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |