# P-code Listing: `__handle_qnan1`

> **Function:** `__handle_qnan1` | **Entry:** `0x11620ed` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__umatherr` | `0x116204d` | — | [method.md](../umatherr_0x116204d/method.md) | No |
| `__ctrlfp` | `0x116234f` | — | [method.md](../ctrlfp_0x116234f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11620f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cb570, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x11620f7` | **CBRANCH** | `` | `(ram, 0x1162121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1162117` | **CALL** | `(unique, 0x1000005b, 10)` | `(ram, 0x116204d, 8), (const, 0x1, 4), (stack, 0x4, 4), (s...` | Direct function call |
| 3 | `0x1162117` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1162117` | **INDIRECT** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1162117` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000005b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1162120` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 7 | `0x1162120` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 8 | `0x1162120` | **COPY** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1162129` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1162133` | **CALL** | `` | `(ram, 0x116234f, 8)` | Direct function call |
| 11 | `0x1162133` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1162133` | **INDIRECT** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1162138` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 8)` | P-code operation |
| | | | | | |
| 14 | `0x116213e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 15 | `0x116213e` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 16 | `0x116213e` | **COPY** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |