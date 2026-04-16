# P-code Listing: `FUN_00671330`

> **Function:** `FUN_00671330` | **Entry:** `0x671330` | **Total ops:** 95

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0066ca40` | `0x66ca40` | — | [method.md](../FUN_0066ca40_0x66ca40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| void * | void | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x671330` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x671332` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x84570b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x67133d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x67133d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x67134c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x58, 4)` | Direct function call |
| 5 | `0x67134c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000056, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x67134c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x67134c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x67134c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x67134c` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x671358` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x67135a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x671362` | **CBRANCH** | `` | `(ram, 0x671393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x671364` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 14 | `0x671364` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x671364` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x671369` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 17 | `0x671369` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x671369` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x67136e` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 20 | `0x671375` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 21 | `0x671375` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x671375` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x671379` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 24 | `0x671379` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x671379` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x67137d` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x67137d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x67137d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x671381` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x671381` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x671381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x671385` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 33 | `0x671385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x671385` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x67138c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x66ca40, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 36 | `0x67138c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x67138c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x67138c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x67138c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x671391` | **BRANCH** | `` | `(ram, 0x671395, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x671393` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x671395` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 43 | `0x671395` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x671395` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x671395` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x671398` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x67139a` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 48 | `0x67139a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x67139d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 50 | `0x67139f` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 51 | `0x67139f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x67139f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6713a2` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 54 | `0x6713a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 55 | `0x6713a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6713a5` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 57 | `0x6713a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x6713a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6713a8` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 60 | `0x6713a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 61 | `0x6713a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x6713ab` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 63 | `0x6713ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6713ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6713ae` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 66 | `0x6713ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 67 | `0x6713ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6713b1` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 69 | `0x6713b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x6713b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6713b4` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Integer addition |
| 72 | `0x6713b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6713b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6713b7` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 75 | `0x6713b9` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x8, 1)` | Bitwise AND |
| | | | | | |
| 76 | `0x6713bc` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Bitwise exclusive OR |
| | | | | | |
| 77 | `0x6713be` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Integer addition |
| 78 | `0x6713be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 79 | `0x6713be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6713c1` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 81 | `0x6713c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x6713c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6713c4` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 84 | `0x6713c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 85 | `0x6713c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6713c7` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 87 | `0x6713c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x6713c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6713ca` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 90 | `0x6713ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 91 | `0x6713ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6713d3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x6713dd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 94 | `0x6713dd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |