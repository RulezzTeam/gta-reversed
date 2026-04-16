# P-code Listing: `FUN_008082e0`

> **Function:** `FUN_008082e0` | **Entry:** `0x8082e0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008019b0` | `0x801b70` | — | [method.md](../thunk_FUN_008019b0_0x801b70/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8082fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801b70, 8), (const, 0x3c, 4), (ram, 0x8e26ac, 4),...` | Direct function call |
| 1 | `0x8082fb` | **INDIRECT** | `(ram, 0x8e26ac, 4)` | `(ram, 0x8e26ac, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x8082fb` | **INDIRECT** | `(ram, 0x8e26b0, 4)` | `(ram, 0x8e26b0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x8082fb` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x8082fb` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x8082fb` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xc9a6c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x808303` | **COPY** | `(ram, 0xc9a6e4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x808308` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x80830a` | **CBRANCH** | `` | `(ram, 0x80830d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x80830c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x80830c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x80830c` | **COPY** | `(ram, 0x8e26ac, 4)` | `(ram, 0x8e26ac, 4)` | Direct copy/assignment of a value |
| 12 | `0x80830c` | **COPY** | `(ram, 0x8e26b0, 4)` | `(ram, 0x8e26b0, 4)` | Direct copy/assignment of a value |
| 13 | `0x80830c` | **COPY** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4)` | Direct copy/assignment of a value |
| 14 | `0x80830c` | **COPY** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x80830d` | **COPY** | `(ram, 0xc9a6ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x808317` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x80831c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x80831c` | **COPY** | `(ram, 0x8e26ac, 4)` | `(ram, 0x8e26ac, 4)` | Direct copy/assignment of a value |
| 19 | `0x80831c` | **COPY** | `(ram, 0x8e26b0, 4)` | `(ram, 0x8e26b0, 4)` | Direct copy/assignment of a value |
| 20 | `0x80831c` | **COPY** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4)` | Direct copy/assignment of a value |
| 21 | `0x80831c` | **COPY** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |