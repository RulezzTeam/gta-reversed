# P-code Listing: `FUN_0063c670`

> **Function:** `FUN_0063c670` | **Entry:** `0x63c670` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0064f110` | `0x64f110` | — | [method.md](../FUN_0064f110_0x64f110/method.md) | No |
| `FUN_006478b0` | `0x6478b0` | — | [method.md](../FUN_006478b0_0x6478b0/method.md) | No |
| `FUN_00647d10` | `0x647d10` | — | [method.md](../FUN_00647d10_0x647d10/method.md) | No |
| `FUN_00647950` | `0x647950` | — | [method.md](../FUN_00647950_0x647950/method.md) | No |
| `FUN_006181a0` | `0x6181a0` | — | [method.md](../FUN_006181a0_0x6181a0/method.md) | No |
| `FUN_00618280` | `0x618280` | — | [method.md](../FUN_00618280_0x618280/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63c676` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x63c678` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x841858, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x63c67d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x63c67d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x63c67d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x63c67d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x63c68c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x63c692` | **CBRANCH** | `` | `(ram, 0x63c73f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x63c69d` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 9 | `0x63c69d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x63c69d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x63c6a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x63c6a3` | **INT_AND** | `(unique, 0x1000003a, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x63c6a6` | **CBRANCH** | `` | `(ram, 0x63c70b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x63c6a6` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x63c6a8` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 16 | `0x63c6a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x63c6a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x63c6ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x63c6b0` | **CBRANCH** | `` | `(ram, 0x63c70b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 20 | `0x63c6b0` | **COPY** | `(unique, 0x100000a2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x63c6b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f110, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| 22 | `0x63c6b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000009a, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x63c6b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x63c6b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x63c6b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x63c6b4` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x63c6bf` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 28 | `0x63c6bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x63c6bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x63c6c7` | **CALL** | `` | `(ram, 0x6478b0, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 31 | `0x63c6c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x63c6c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x63c6c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x63c6c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x63c6d9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x63c6f5` | **CALL** | `` | `(ram, 0x647d10, 8), (stack, 0x4, 4)` | Direct function call |
| 37 | `0x63c6f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x63c6f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x63c6f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x63c6f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x63c6fe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x63c706` | **CALL** | `` | `(ram, 0x647950, 8)` | Direct function call |
| 43 | `0x63c706` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x63c706` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x63c706` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x63c706` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x63c70b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000009e, 4), (unique, 0x100000a2, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x63c70b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x63c70b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x63c70b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x63c711` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8), (stack, 0x4, 4)` | Direct function call |
| 52 | `0x63c711` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x63c711` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x63c711` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x63c711` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x63c716` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x63c718` | **CBRANCH** | `` | `(ram, 0x63c72a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x63c725` | **CALL** | `` | `(ram, 0x618280, 8), (stack, 0x4, 4), (const, 0xfa, 4)` | Direct function call |
| 59 | `0x63c725` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x63c725` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x63c725` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x63c725` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x63c72b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x63c732` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x63c73c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 66 | `0x63c73c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x63c73f` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 68 | `0x63c73f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x63c73f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x63c746` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 71 | `0x63c748` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 72 | `0x63c748` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 73 | `0x63c748` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x63c74d` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 75 | `0x63c74d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x63c74d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x63c751` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x63c758` | **INT_RIGHT** | `(unique, 0x10000084, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 79 | `0x63c75b` | **INT_NEGATE** | `(register, 0x0, 1)` | `(unique, 0x10000084, 1)` | Bitwise NOT (one's complement) |
| | | | | | |
| 80 | `0x63c75d` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 81 | `0x63c763` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 82 | `0x63c763` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NEGATE** | Bitwise NOT (one's complement) |