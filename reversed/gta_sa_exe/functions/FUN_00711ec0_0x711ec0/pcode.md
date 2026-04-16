# P-code Listing: `FUN_00711ec0`

> **Function:** `FUN_00711ec0` | **Entry:** `0x711ec0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x711ec0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc6a8ef, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x711ec7` | **BRANCH** | `` | `(ram, 0x711ed0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x711ed0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x711ed0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x711ed2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x44, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x711eda` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000004, 4), (const, 0xc6aa87, 4)` | Signed integer less-than (<) |
| 6 | `0x711eda` | **CBRANCH** | `` | `(ram, 0x711ed0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x711eda` | **CAST** | `(unique, 0x10000004, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x711edc` | **COPY** | `(ram, 0xc6a8a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x711ee2` | **COPY** | `(ram, 0xc6a8a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x711ee8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x711ee8` | **COPY** | `(ram, 0xc6a8a0, 1)` | `(ram, 0xc6a8a0, 1)` | Direct copy/assignment of a value |
| 12 | `0x711ee8` | **COPY** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |