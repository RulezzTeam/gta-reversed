# P-code Listing: `FUN_007d2330`

> **Function:** `FUN_007d2330` | **Entry:** `0x7d2330` | **Total ops:** 100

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
| `FUN_007d3010` | `0x7d3010` | — | [method.md](../FUN_007d3010_0x7d3010/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| char * | char | — |
| uint | uint | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2337` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d2339` | **CBRANCH** | `` | `(ram, 0x7d2401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d2343` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d2345` | **CBRANCH** | `` | `(ram, 0x7d2401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d234f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7d2351` | **CBRANCH** | `` | `(ram, 0x7d2401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d235b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7d235d` | **CBRANCH** | `` | `(ram, 0x7d2401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7d2366` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7d2369` | **COPY** | `(unique, 0x100000a4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7d236b` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x7d236b` | **CBRANCH** | `` | `(ram, 0x7d236d, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7d236b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 13 | `0x7d236b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7d236b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 15 | `0x7d236b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x7d236b` | **CBRANCH** | `` | `(ram, 0x7d236b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7d236b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7d236b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7d236b` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7d236d` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 21 | `0x7d236d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x7d2371` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 23 | `0x7d2381` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x100000ac, 4)` | Integer subtraction |
| 24 | `0x7d2381` | **CAST** | `(unique, 0x100000ac, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7d2383` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 26 | `0x7d2383` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x7d2385` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7d2385` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x7d2388` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7d2389` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7d238b` | **CBRANCH** | `` | `(ram, 0x7d2383, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7d2393` | **CALL** | `(unique, 0x100000b0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (stack, 0x18, 4)` | Direct function call |
| 33 | `0x7d2393` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7d23a8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x7d23a8` | **COPY** | `(unique, 0x1000008c, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 36 | `0x7d23a8` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7d23ab` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x7d23ab` | **CBRANCH** | `` | `(ram, 0x7d23ad, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7d23ab` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 40 | `0x7d23ab` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 41 | `0x7d23ab` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 42 | `0x7d23ab` | **BRANCH** | `` | `(ram, 0x7d23ab, 1)` | Unconditional jump to target address |
| 43 | `0x7d23ab` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7d23ab` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000090, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7d23ab` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7d23ab` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7d23ab` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7d23ab` | **COPY** | `(unique, 0x10000090, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 49 | `0x7d23ab` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7d23b1` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x7d23b4` | **COPY** | `(unique, 0x10000084, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 52 | `0x7d23b4` | **COPY** | `(unique, 0x10000094, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7d23b5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x7d23b5` | **CBRANCH** | `` | `(ram, 0x7d23b7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7d23b5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 56 | `0x7d23b5` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x7d23b5` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000dc, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x7d23b5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e4, 4)` | Load value from memory address |
| 59 | `0x7d23b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4), (unique, 0x12...` | Store value to memory address |
| 60 | `0x7d23b5` | **BRANCH** | `` | `(ram, 0x7d23b5, 1)` | Unconditional jump to target address |
| 61 | `0x7d23b5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7d23b5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000088, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7d23b5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7d23b5` | **COPY** | `(unique, 0x10000088, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 65 | `0x7d23b5` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 66 | `0x7d23b5` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 67 | `0x7d23b5` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| 68 | `0x7d23b5` | **CAST** | `(unique, 0x100000dc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 69 | `0x7d23b5` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| 70 | `0x7d23b5` | **CAST** | `(unique, 0x100000e4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 71 | `0x7d23b5` | **CAST** | `(unique, 0x100000e8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7d23bc` | **CALL** | `` | `(ram, 0x7d3010, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 73 | `0x7d23cd` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(stack, 0x8, 4), (const, 0xd0, 4)` | Integer addition |
| 74 | `0x7d23cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 1)` | Store value to memory address |
| 75 | `0x7d23cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7d23d3` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 77 | `0x7d23d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x7d23d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7d23d9` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(stack, 0x8, 4), (const, 0xc8, 4)` | Integer addition |
| 80 | `0x7d23d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 81 | `0x7d23d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7d23df` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x7d23df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7d23df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7d23e5` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 86 | `0x7d23e8` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise OR |
| | | | | | |
| 87 | `0x7d23eb` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(stack, 0x8, 4), (const, 0xcc, 4)` | Integer addition |
| 88 | `0x7d23eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 4)` | Store value to memory address |
| 89 | `0x7d23eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7d23f1` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(stack, 0x8, 4), (const, 0xc4, 4)` | Integer addition |
| 91 | `0x7d23f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 92 | `0x7d23f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7d23f7` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Integer addition |
| 94 | `0x7d23f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 95 | `0x7d23f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7d23fd` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 97 | `0x7d23fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 98 | `0x7d23fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7d2404` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |