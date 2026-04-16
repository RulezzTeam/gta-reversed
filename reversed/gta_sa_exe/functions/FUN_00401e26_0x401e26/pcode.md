# P-code Listing: `FUN_00401e26`

> **Function:** `FUN_00401e26` | **Entry:** `0x401e26` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0045e22a` | `0x45e22a` | — | [method.md](../FUN_0045e22a_0x45e22a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x401e2f` | **PTRADD** | `(unique, 0x48500, 4)` | `(ram, 0x15606ec, 4), (const, 0xffdc67a2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x401e35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000000d, 4), (register, 0x...` | Store value to memory address |
| 2 | `0x401e35` | **INDIRECT** | `(ram, 0x15606ec, 4)` | `(ram, 0x15606ec, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x401e35` | **CAST** | `(unique, 0x1000000d, 4)` | `(unique, 0x48500, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x401e39` | **CALL** | `` | `(ram, 0x45e22a, 8)` | Direct function call |
| 5 | `0x401e39` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x401e39` | **INDIRECT** | `(ram, 0x15606ec, 4)` | `(ram, 0x15606ec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x401e39` | **COPY** | `(ram, 0x15606ec, 4)` | `(ram, 0x15606ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |