# P-code Listing: `FUN_00574630`

> **Function:** `FUN_00574630` | **Entry:** `0x574630` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005730a0` | `0x5730a0` | — | [method.md](../FUN_005730a0_0x5730a0/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00727240` | `0x727240` | — | [method.md](../FUN_00727240_0x727240/method.md) | No |
| `FUN_00731e90` | `0x731e90` | — | [method.md](../FUN_00731e90_0x731e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x574633` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 1 | `0x574633` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x574633` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x574639` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x57463b` | **CBRANCH** | `` | `(ram, 0x5746e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x574646` | **CALL** | `` | `(ram, 0x5730a0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x574650` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x1000009b, 4)` | Direct function call |
| 7 | `0x574650` | **COPY** | `(unique, 0x1000009b, 4)` | `(const, 0x86520c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x574660` | **COPY** | `(register, 0xc, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x574665` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x574667` | **CALL** | `` | `(ram, 0x727240, 8)` | Direct function call |
| | | | | | |
| 11 | `0x57466f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x57466f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x574670` | **CBRANCH** | `` | `(ram, 0x574665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x574673` | **CALL** | `` | `(ram, 0x731e90, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 15 | `0x57467d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000097, 4)` | Direct function call |
| 16 | `0x57467d` | **COPY** | `(unique, 0x10000097, 4)` | `(const, 0x8651ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x57468d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x574692` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x574694` | **CALL** | `` | `(ram, 0x727240, 8)` | Direct function call |
| | | | | | |
| 20 | `0x57469c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 21 | `0x57469c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x57469d` | **CBRANCH** | `` | `(ram, 0x574692, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5746a0` | **CALL** | `` | `(ram, 0x731e90, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 24 | `0x5746aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000093, 4)` | Direct function call |
| 25 | `0x5746aa` | **COPY** | `(unique, 0x10000093, 4)` | `(const, 0x8651c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5746ba` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5746c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x5746c2` | **CALL** | `` | `(ram, 0x727240, 8)` | Direct function call |
| | | | | | |
| 29 | `0x5746ca` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 30 | `0x5746ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x5746cb` | **CBRANCH** | `` | `(ram, 0x5746c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5746ce` | **CALL** | `` | `(ram, 0x731e90, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 33 | `0x5746d8` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(register, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 34 | `0x5746d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x5746d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5746e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |