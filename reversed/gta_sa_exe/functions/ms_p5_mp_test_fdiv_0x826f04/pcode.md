# P-code Listing: `__ms_p5_mp_test_fdiv`

> **Function:** `__ms_p5_mp_test_fdiv` | **Entry:** `0x826f04` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858068` | — | — | No |
| `?` | `0x85806c` | — | — | No |
| `?` | `(register, 0x0, 4)` | — | — | Yes |
| `__ms_p5_test_fdiv` | `0x826ec4` | — | [method.md](../ms_p5_test_fdiv_0x826ec4/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef FARPROC FARPROC * | typedef FARPROC FARPROC | — |
| typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x826f09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858068, 8), (unique, 0x10000044, 4)` | Direct function call |
| 1 | `0x826f09` | **COPY** | `(unique, 0x10000044, 4)` | `(const, 0x8882d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x826f0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x826f11` | **CBRANCH** | `` | `(ram, 0x826f28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x826f19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 5 | `0x826f19` | **COPY** | `(unique, 0x10000040, 4)` | `(const, 0x8882b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x826f1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x826f21` | **CBRANCH** | `` | `(ram, 0x826f28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x826f25` | **CALLIND** | `` | `(register, 0x0, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 9 | `0x826f27` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x826f28` | **CALL** | `` | `(ram, 0x826ec4, 8)` | Direct function call |
| 11 | `0x826f28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |