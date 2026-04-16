# P-code Listing: `FUN_004552d0`

> **Function:** `FUN_004552d0` | **Entry:** `0x4552d0` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `thunk_FUN_0156cc60` | `0x447b80` | — | [method.md](../thunk_FUN_0156cc60_0x447b80/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4552df` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0xd, 4), (const, 0x0, 4), (co...` | Direct function call |
| 1 | `0x4552df` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4552ee` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xf3, 4), (const, 0x3f800000, 4)` | Direct function call |
| 3 | `0x4552ee` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x4552f9` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7ce50, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 5 | `0x455307` | **CALL** | `(unique, 0x100000ad, 10)` | `(ram, 0x558e40, 8), (const, 0xf3, 4)` | Direct function call |
| 6 | `0x455307` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(register, 0x4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x455307` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000ad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x45530c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 9 | `0x455315` | **CALL** | `(unique, 0x100000b7, 10)` | `(ram, 0x558e40, 8), (const, 0xf4, 4)` | Direct function call |
| 10 | `0x455315` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x455315` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x455315` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000b7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x45531a` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| 14 | `0x45531a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 15 | `0x455326` | **CBRANCH** | `` | `(ram, 0x45534f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x455336` | **CALL** | `` | `(ram, 0x447b80, 8), (unique, 0x100000a9, 4), (const, 0xff...` | Direct function call |
| 17 | `0x455336` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x455336` | **COPY** | `(unique, 0x100000a9, 4)` | `(const, 0x859b1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x455343` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7ce50, 4), (const, 0x186a0, 4)` | Integer addition |
| | | | | | |
| 20 | `0x455348` | **COPY** | `(ram, 0xb7ce50, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x45534e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x45534e` | **COPY** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x455354` | **CALL** | `` | `(ram, 0x558e40, 8), (const, 0xf4, 4)` | Direct function call |
| 24 | `0x455354` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x45535c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 26 | `0x45535c` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x45536c` | **CALL** | `` | `(ram, 0x558e40, 8), (const, 0xf3, 4), (const, 0x1388, 4),...` | Direct function call |
| 28 | `0x45536c` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x455374` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 30 | `0x455374` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x45537f` | **CALL** | `` | `(ram, 0x447b80, 8), (unique, 0x100000a5, 4), (register, 0...` | Direct function call |
| 32 | `0x45537f` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x45537f` | **COPY** | `(unique, 0x100000a5, 4)` | `(const, 0x859b14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x455388` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x455388` | **COPY** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |