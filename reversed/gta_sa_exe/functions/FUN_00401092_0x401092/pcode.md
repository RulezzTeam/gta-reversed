# P-code Listing: `FUN_00401092`

> **Function:** `FUN_00401092` | **Entry:** `0x401092` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_007016a0` | `0x701696` | — | [method.md](../thunk_FUN_007016a0_0x701696/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x401099` | **INT_XOR** | `(unique, 0x1000000d, 4)` | `(ram, 0x15605e8, 4), (const, 0xffdde733, 4)` | Bitwise exclusive OR |
| 1 | `0x401099` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x40109f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 4)` | Store value to memory address |
| 3 | `0x40109f` | **INDIRECT** | `(ram, 0x15605e8, 4)` | `(ram, 0x15605e8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x4010a3` | **CALL** | `` | `(ram, 0x701696, 8)` | Direct function call |
| 5 | `0x4010a3` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4010a3` | **INDIRECT** | `(ram, 0x15605e8, 4)` | `(ram, 0x15605e8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4010a3` | **COPY** | `(ram, 0x15605e8, 4)` | `(ram, 0x15605e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |