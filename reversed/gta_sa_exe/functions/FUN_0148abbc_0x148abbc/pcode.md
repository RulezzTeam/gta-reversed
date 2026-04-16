# P-code Listing: `FUN_0148abbc`

> **Function:** `FUN_0148abbc` | **Entry:** `0x148abbc` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014898cc` | `0x14898cc` | — | [method.md](../FUN_014898cc_0x14898cc/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0148ac0c` | `0x148ac0c` | — | [method.md](../FUN_0148ac0c_0x148ac0c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148abc6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x100115c4...` | Store value to memory address |
| 1 | `0x148abc6` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x148abcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x100115b...` | Store value to memory address |
| 3 | `0x148abcf` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x148abcf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x148abd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc000000...` | Store value to memory address |
| 6 | `0x148abd9` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148abd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x148abe6` | **CALL** | `` | `(ram, 0x14898cc, 8)` | Direct function call |
| 9 | `0x148abe6` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x148abf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x10014834, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x148abf8` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x148abf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x148abf8` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x148abf8` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148abf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x148abfe` | **CALL** | `` | `(ram, 0x148ac0c, 8)` | Direct function call |
| 17 | `0x148abfe` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x148ac06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x148ac06` | **COPY** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |