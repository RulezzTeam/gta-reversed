# P-code Listing: `const_iterator::operator!=`

> **Function:** `const_iterator::operator!=` | **Entry:** `0x145fc8c` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `const_iterator` |
| **Qualified namespace** | `const_iterator` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `const_iterator::operator==` | `0x145ff2c` | const_iterator | [method.md](../const_iterator_operator==_0x145ff2c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145fc9a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145ff2c, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x145fca2` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x145fca6` | **COPY** | `(register, 0x0, 1)` | `(register, 0x200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x145fcaa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |