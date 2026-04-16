# P-code Listing: `FUN_00664af0`

> **Function:** `FUN_00664af0` | **Entry:** `0x664af0` | **Total ops:** 95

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
| `FUN_00661dc0` | `0x661dc0` | — | [method.md](../FUN_00661dc0_0x661dc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x664af0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x664af2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x844c1b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x664afd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x664afd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x664b0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x58, 4)` | Direct function call |
| 5 | `0x664b0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000056, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x664b0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x664b0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x664b0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x664b0c` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x664b18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x664b1a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x664b22` | **CBRANCH** | `` | `(ram, 0x664b53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x664b24` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 14 | `0x664b24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x664b24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x664b29` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 17 | `0x664b29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x664b29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x664b2e` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 20 | `0x664b35` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 21 | `0x664b35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x664b35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x664b39` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 24 | `0x664b39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x664b39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x664b3d` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x664b3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x664b3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x664b41` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x664b41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x664b41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x664b45` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 33 | `0x664b45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x664b45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x664b4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x661dc0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 36 | `0x664b4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x664b4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x664b4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x664b4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x664b51` | **BRANCH** | `` | `(ram, 0x664b55, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x664b53` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x664b55` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 43 | `0x664b55` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x664b55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x664b55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x664b58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x664b5a` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 48 | `0x664b5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x664b5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 50 | `0x664b5f` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 51 | `0x664b5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x664b5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x664b62` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 54 | `0x664b62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 55 | `0x664b62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x664b65` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 57 | `0x664b65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x664b65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x664b68` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 60 | `0x664b68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 61 | `0x664b68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x664b6b` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 63 | `0x664b6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x664b6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x664b6e` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 66 | `0x664b6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 67 | `0x664b6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x664b71` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 69 | `0x664b71` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x664b71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x664b74` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Integer addition |
| 72 | `0x664b74` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x664b74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x664b77` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 75 | `0x664b79` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x8, 1)` | Bitwise AND |
| | | | | | |
| 76 | `0x664b7c` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Bitwise exclusive OR |
| | | | | | |
| 77 | `0x664b7e` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Integer addition |
| 78 | `0x664b7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 79 | `0x664b7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x664b81` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 81 | `0x664b81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x664b81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x664b84` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 84 | `0x664b84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 85 | `0x664b84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x664b87` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 87 | `0x664b87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x664b87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x664b8a` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 90 | `0x664b8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 91 | `0x664b8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x664b93` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x664b9d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 94 | `0x664b9d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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