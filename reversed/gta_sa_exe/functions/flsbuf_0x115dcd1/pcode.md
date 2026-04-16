# P-code Listing: `__flsbuf`

> **Function:** `__flsbuf` | **Entry:** `0x115dcd1` | **Total ops:** 140

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__isatty` | `0x1162f74` | — | [method.md](../isatty_0x1162f74/method.md) | No |
| `__getbuf` | `0x1162f30` | — | [method.md](../getbuf_0x1162f30/method.md) | No |
| `__write` | `0x11610de` | — | [method.md](../write_0x11610de/method.md) | No |
| `__lseek` | `0x1160e78` | — | [method.md](../lseek_0x1160e78/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |
| char * | char | — |
| undefined * | undefined | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115dcd1` | **COPY** | `(unique, 0x10000147, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115dcd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x115dcd9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x115dcdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000064, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x115dcdc` | **INT_AND** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4), (const, 0x82, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x115dcde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x115dcde` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x115dce1` | **CBRANCH** | `` | `(ram, 0x115ddda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x115dce7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x115dce7` | **INT_AND** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x115dce9` | **CBRANCH** | `` | `(ram, 0x115ddda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x115dcef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x115dcef` | **INT_AND** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x115dcf1` | **CBRANCH** | `` | `(ram, 0x115dd0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x115dcf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x115dcf3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x115dcf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x115dcf7` | **INT_AND** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x115dcf9` | **CBRANCH** | `` | `(ram, 0x115ddda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x115dcff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x115dcff` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x115dd02` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x115dd05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000100, 4), (unique, 0x17...` | Store value to memory address |
| 23 | `0x115dd05` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x115dd07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 25 | `0x115dd07` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x115dd0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x115dd0a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x115dd0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x115dd0d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x115dd11` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x115dd15` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x115dd18` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 33 | `0x115dd1b` | **INT_AND** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Bitwise AND |
| 34 | `0x115dd1b` | **INT_EQUAL** | `(unique, 0x10000080, 1)` | `(unique, 0x10000078, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x115dd1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x115dd1f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x115dd22` | **CBRANCH** | `` | `(ram, 0x115dd46, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x115dd24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000147, 4), (unique, 0x100000e8, 4)` | Integer inequality comparison (!=) |
| 39 | `0x115dd24` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(const, 0x0, 4), (const, 0x14cad00, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x115dd24` | **CAST** | `(unique, 0x100000e8, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x115dd2a` | **CBRANCH** | `` | `(ram, 0x115dd34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x115dd2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000147, 4), (unique, 0x100000ec, 4)` | Integer inequality comparison (!=) |
| 43 | `0x115dd2c` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x14cad20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x115dd32` | **CBRANCH** | `` | `(ram, 0x115dd3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x115dd35` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1162f74, 8), (unique, 0x17200, 4)` | Direct function call |
| 46 | `0x115dd35` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x115dd35` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x115dd3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x115dd3d` | **CBRANCH** | `` | `(ram, 0x115dd46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x115dd3f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x115dd3f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x115dd40` | **CALL** | `` | `(ram, 0x1162f30, 8), (unique, 0x10000147, 4)` | Direct function call |
| 53 | `0x115dd40` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x115dd40` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x115dd46` | **LOAD** | `(unique, 0x10000143, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x115dd46` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x10000143, 4), (const, 0x108, 4)` | Bitwise AND |
| 57 | `0x115dd46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x115dd46` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x115dd46` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x115dd46` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x115dd4d` | **CBRANCH** | `` | `(ram, 0x115ddb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x115dd4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x115dd4f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x115dd52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000011c, 4)` | Load value from memory address |
| 65 | `0x115dd52` | **PTRSUB** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000147, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x115dd54` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x115dd57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000120, 4), (unique, 0x66...` | Store value to memory address |
| 68 | `0x115dd57` | **PTRSUB** | `(unique, 0x10000120, 4)` | `(unique, 0x10000147, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x115dd59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x115dd59` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x115dd5c` | **PTRADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (unique, 0x100000a0, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 72 | `0x115dd5c` | **INT_2COMP** | `(unique, 0x100000a0, 4)` | `(unique, 0x10000153, 4)` | Two's complement negation (unary minus) |
| 73 | `0x115dd5c` | **CAST** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 74 | `0x115dd5c` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x115dd5e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 76 | `0x115dd61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 77 | `0x115dd61` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x115dd64` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000015b, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 79 | `0x115dd64` | **CBRANCH** | `` | `(ram, 0x115dd73, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x115dd64` | **CAST** | `(unique, 0x1000015b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x115dd69` | **CALL** | `(unique, 0x1000016b, 4)` | `(ram, 0x11610de, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 82 | `0x115dd69` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x115dd69` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x115dd69` | **CAST** | `(unique, 0x10000167, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 85 | `0x115dd69` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x115dd71` | **BRANCH** | `` | `(ram, 0x115dda3, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x115dd73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x115dd76` | **CBRANCH** | `` | `(ram, 0x115dd8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x115dd7a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000015f, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 90 | `0x115dd7a` | **CAST** | `(unique, 0x1000015f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x115dd7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 92 | `0x115dd7d` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x115dd7d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x115dd86` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 95 | `0x115dd89` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 96 | `0x115dd89` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 97 | `0x115dd89` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x115dd8c` | **BRANCH** | `` | `(ram, 0x115dd93, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x115dd8e` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x14cb0e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x115dd93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x115dd93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x115dd93` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 103 | `0x115dd93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x115dd93` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x115dd97` | **CBRANCH** | `` | `(ram, 0x115dda6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x115dd9e` | **CALL** | `` | `(ram, 0x1160e78, 8), (unique, 0x17200, 4), (const, 0x0, 4...` | Direct function call |
| 107 | `0x115dd9e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x115dd9e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x115dda6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x115dda6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x115dda6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x115dda6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x115dda9` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 114 | `0x115ddac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 115 | `0x115ddae` | **BRANCH** | `` | `(ram, 0x115ddc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x115ddb2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x115ddb4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x115ddb9` | **CALL** | `(unique, 0x1000014f, 4)` | `(ram, 0x11610de, 8), (unique, 0x17200, 4), (unique, 0x660...` | Direct function call |
| 119 | `0x115ddb9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x115ddb9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x115ddb9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x115ddc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 123 | `0x115ddc4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x115ddc4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x115ddc4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x115ddc8` | **CBRANCH** | `` | `(ram, 0x115ddd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x115ddca` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x115ddca` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise OR |
| 129 | `0x115ddca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 130 | `0x115ddca` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x115ddce` | **BRANCH** | `` | `(ram, 0x115dde0, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x115ddd3` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x115ddda` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 134 | `0x115dddd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 135 | `0x115dddd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x115dde3` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 137 | `0x115dde3` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x115dde6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 139 | `0x115dde6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |