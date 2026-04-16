# P-code Listing: `FUN_006fe0f0`

> **Function:** `FUN_006fe0f0` | **Entry:** `0x6fe0f0` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fe103` | **COPY** | `(ram, 0xc3ef80, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6fe108` | **COPY** | `(ram, 0xc3ef7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6fe112` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x10000015,...` | Direct function call |
| 3 | `0x6fe112` | **INDIRECT** | `(ram, 0xc3ef7c, 4)` | `(ram, 0xc3ef7c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6fe112` | **INDIRECT** | `(ram, 0xc3ef80, 1)` | `(ram, 0xc3ef80, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6fe112` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0x6fe0d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x6fe117` | **COPY** | `(register, 0x0, 4)` | `(ram, 0xc3ef7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6fe11f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x6fe11f` | **COPY** | `(ram, 0xc3ef7c, 4)` | `(ram, 0xc3ef7c, 4)` | Direct copy/assignment of a value |
| 9 | `0x6fe11f` | **COPY** | `(ram, 0xc3ef80, 1)` | `(ram, 0xc3ef80, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |