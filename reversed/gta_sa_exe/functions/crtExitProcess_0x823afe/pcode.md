# P-code Listing: `___crtExitProcess`

> **Function:** `___crtExitProcess` | **Entry:** `0x823afe` | **Total ops:** 11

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
| `?` | `0x85820c` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef FARPROC FARPROC * | typedef FARPROC FARPROC | — |
| typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823b03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858068, 8), (unique, 0x1000004f, 4)` | Direct function call |
| 1 | `0x823b03` | **COPY** | `(unique, 0x1000004f, 4)` | `(const, 0x887ff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x823b09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x823b0b` | **CBRANCH** | `` | `(ram, 0x823b23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x823b13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 5 | `0x823b13` | **COPY** | `(unique, 0x1000004b, 4)` | `(const, 0x887fe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x823b19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x823b1b` | **CBRANCH** | `` | `(ram, 0x823b23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x823b21` | **CALLIND** | `` | `(register, 0x0, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 9 | `0x823b27` | **CALL** | `` | `(ram, 0x85820c, 8), (stack, 0x4, 4)` | Direct function call |
| 10 | `0x823b27` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |