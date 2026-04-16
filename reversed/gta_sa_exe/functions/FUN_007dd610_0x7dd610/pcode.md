# P-code Listing: `FUN_007dd610`

> **Function:** `FUN_007dd610` | **Entry:** `0x7dd610` | **Total ops:** 182

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dd61a` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(stack, 0x4, 4), (const, 0x12b, 4)` | Integer addition |
| 1 | `0x7dd61a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7dd61a` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7dd61a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7dd620` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 5 | `0x7dd620` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x7dd620` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7dd620` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7dd626` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x7dd629` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 10 | `0x7dd629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x7dd629` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 12 | `0x7dd629` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7dd630` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 14 | `0x7dd633` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 15 | `0x7dd636` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x7dd639` | **CALL** | `(unique, 0x100000d1, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0xc, 4)` | Direct function call |
| 17 | `0x7dd639` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7dd63e` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 19 | `0x7dd63e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 20 | `0x7dd63e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7dd644` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 22 | `0x7dd647` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(stack, 0x4, 4), (const, 0x125, 4)` | Integer addition |
| 23 | `0x7dd647` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x7dd647` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7dd650` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 26 | `0x7dd650` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x7dd652` | **CBRANCH** | `` | `(ram, 0x7dd66e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7dd654` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 29 | `0x7dd654` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x7dd654` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7dd65a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 32 | `0x7dd65d` | **CALL** | `(unique, 0x100000e1, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| 33 | `0x7dd65d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7dd662` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(stack, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 35 | `0x7dd662` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x7dd662` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7dd66b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 38 | `0x7dd66e` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(stack, 0x4, 4), (const, 0x125, 4)` | Integer addition |
| 39 | `0x7dd66e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x7dd66e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xe0, 1)` | Bitwise AND |
| 41 | `0x7dd66e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x7dd66e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7dd675` | **CBRANCH** | `` | `(ram, 0x7dd70c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7dd67e` | **CALL** | `(unique, 0x100000ed, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0xc, 4)` | Direct function call |
| 45 | `0x7dd67e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7dd68b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 47 | `0x7dd68e` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 48 | `0x7dd68e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 49 | `0x7dd68e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7dd694` | **COPY** | `(unique, 0x100000bd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7dd697` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x7dd697` | **CBRANCH** | `` | `(ram, 0x7dd699, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7dd697` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 54 | `0x7dd697` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x7dd697` | **BRANCH** | `` | `(ram, 0x7dd697, 1)` | Unconditional jump to target address |
| 56 | `0x7dd697` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7dd697` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7dd697` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7dd697` | **COPY** | `(unique, 0x100000c1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7dd69b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| 61 | `0x7dd69b` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7dd69e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x7dd69e` | **CBRANCH** | `` | `(ram, 0x7dd6a0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7dd69e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 65 | `0x7dd69e` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x10000165, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x7dd69e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016d, 4), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x7dd69e` | **BRANCH** | `` | `(ram, 0x7dd69e, 1)` | Unconditional jump to target address |
| 68 | `0x7dd69e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7dd69e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7dd69e` | **COPY** | `(unique, 0x100000b9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 71 | `0x7dd69e` | **CAST** | `(unique, 0x10000165, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 72 | `0x7dd69e` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| 73 | `0x7dd69e` | **CAST** | `(unique, 0x1000016d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7dd6a0` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(stack, 0x4, 4), (const, 0x125, 4)` | Integer addition |
| 75 | `0x7dd6a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x7dd6a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7dd6a7` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 78 | `0x7dd6a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x7dd6a9` | **CBRANCH** | `` | `(ram, 0x7dd6c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7dd6ab` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 81 | `0x7dd6ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x7dd6ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7dd6b1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 84 | `0x7dd6b4` | **CALL** | `(unique, 0x100000fd, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 85 | `0x7dd6b4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7dd6b9` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4)` | Integer addition |
| 87 | `0x7dd6b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 88 | `0x7dd6b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7dd6c2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x2, 1)` | Store value to memory address |
| | | | | | |
| 90 | `0x7dd6c5` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(stack, 0x4, 4), (const, 0x125, 4)` | Integer addition |
| 91 | `0x7dd6c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x7dd6c5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 93 | `0x7dd6c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x7dd6c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7dd6cc` | **CBRANCH** | `` | `(ram, 0x7dd6e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x7dd6ce` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 97 | `0x7dd6ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x7dd6ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7dd6d4` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 100 | `0x7dd6d7` | **CALL** | `(unique, 0x1000010d, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| 101 | `0x7dd6d7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7dd6dc` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 103 | `0x7dd6dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 104 | `0x7dd6dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7dd6e5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x3, 1)` | Store value to memory address |
| | | | | | |
| 106 | `0x7dd6e8` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(stack, 0x4, 4), (const, 0x125, 4)` | Integer addition |
| 107 | `0x7dd6e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x7dd6e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7dd6ee` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 110 | `0x7dd6f0` | **CBRANCH** | `` | `(ram, 0x7dd70c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7dd6f2` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 112 | `0x7dd6f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x7dd6f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7dd6f8` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 115 | `0x7dd6fb` | **CALL** | `(unique, 0x1000011d, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x8, 4)` | Direct function call |
| 116 | `0x7dd6fb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7dd700` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 118 | `0x7dd700` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 119 | `0x7dd700` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7dd709` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 121 | `0x7dd70c` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(stack, 0x4, 4), (const, 0x123, 4)` | Integer addition |
| 122 | `0x7dd70c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x7dd70c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7dd712` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x7dd714` | **CBRANCH** | `` | `(ram, 0x7dd76f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x7dd716` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 127 | `0x7dd716` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x7dd716` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 129 | `0x7dd716` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 130 | `0x7dd716` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7dd71a` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(stack, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 132 | `0x7dd71a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 133 | `0x7dd71a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x7dd720` | **CBRANCH** | `` | `(ram, 0x7dd75b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7dd732` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 136 | `0x7dd736` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Unsigned integer division |
| | | | | | |
| 137 | `0x7dd738` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 138 | `0x7dd738` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x7dd738` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7dd73e` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 141 | `0x7dd73e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 142 | `0x7dd73e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7dd751` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 144 | `0x7dd757` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Unsigned integer division |
| | | | | | |
| 145 | `0x7dd759` | **BRANCH** | `` | `(ram, 0x7dd781, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x7dd75b` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 147 | `0x7dd75b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 148 | `0x7dd75b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7dd761` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 150 | `0x7dd761` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 151 | `0x7dd761` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7dd767` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 153 | `0x7dd767` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 154 | `0x7dd767` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7dd76d` | **BRANCH** | `` | `(ram, 0x7dd787, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x7dd76f` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(stack, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 157 | `0x7dd76f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x7dd76f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7dd775` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 160 | `0x7dd775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x7dd775` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7dd77b` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 163 | `0x7dd77b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 164 | `0x7dd77b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7dd781` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 166 | `0x7dd781` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 167 | `0x7dd781` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7dd781` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7dd787` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 170 | `0x7dd787` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x7dd787` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x7dd78d` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 173 | `0x7dd78d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x7dd78d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x7dd793` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 176 | `0x7dd793` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 177 | `0x7dd793` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7dd799` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 179 | `0x7dd799` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 180 | `0x7dd799` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x7dd7a1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_DIV** | Unsigned integer division |
| **RETURN** | Return from current function |