# P-code Listing: `FUN_007f84f0`

> **Function:** `FUN_007f84f0` | **Entry:** `0x7f84f0` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c20` | `DAT_00c97c20` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c20/code.c) | [references.md](../../data/globals/DAT_00c97c20/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f84fc` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x8e242c, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 1 | `0x7f84fc` | **CBRANCH** | `` | `(ram, 0x7f8500, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7f84fe` | **COPY** | `(unique, 0x10000043, 4)` | `(ram, 0x8e242c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7f8500` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (unique, 0x10000043, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x7f8502` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 5 | `0x7f850a` | **CBRANCH** | `` | `(ram, 0x7f851d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7f8512` | **COPY** | `(ram, 0x8e2430, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7f8517` | **COPY** | `(ram, 0x8e2438, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7f851c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x7f851c` | **COPY** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 10 | `0x7f851c` | **COPY** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4)` | Direct copy/assignment of a value |
| 11 | `0x7f851c` | **COPY** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4)` | Direct copy/assignment of a value |
| 12 | `0x7f851c` | **COPY** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4)` | Direct copy/assignment of a value |
| 13 | `0x7f851c` | **COPY** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4)` | Direct copy/assignment of a value |
| 14 | `0x7f851c` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 15 | `0x7f851c` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 16 | `0x7f851c` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 17 | `0x7f851c` | **COPY** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7f8524` | **INT_NEGATE** | `(register, 0x18, 4)` | `(ram, 0xc9bef8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 19 | `0x7f8526` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Bitwise AND |
| 20 | `0x7f8526` | **COPY** | `(unique, 0x1000003f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7f8529` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000003f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7f8529` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7f8529` | **MULTIEQUAL** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (ram, 0x8e242c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7f8529` | **MULTIEQUAL** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (ram, 0x8e2434, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7f8529` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7f8529` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7f8529` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7f8529` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7f8529` | **MULTIEQUAL** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (ram, 0xc9bef8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x7f8537` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x7f8548` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 32 | `0x7f8548` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7f8548` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 34 | `0x7f8548` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7f8548` | **INDIRECT** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7f8548` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(register, 0x0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f8548` | **INDIRECT** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f8548` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7f8548` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7f8548` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7f8548` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7f8548` | **INDIRECT** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7f8548` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7f854b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 45 | `0x7f854d` | **CBRANCH** | `` | `(ram, 0x7f855f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7f8554` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0x8e2430, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 47 | `0x7f8555` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 48 | `0x7f855d` | **CBRANCH** | `` | `(ram, 0x7f8529, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7f855f` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x7f8566` | **INT_MULT** | `(unique, 0x79200, 4)` | `(ram, 0x8e2434, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 51 | `0x7f8569` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x79200, 4), (ram, 0x8e242c, 4)` | Unsigned integer division |
| | | | | | |
| 52 | `0x7f8571` | **COPY** | `(ram, 0x8e2438, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7f8576` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 54 | `0x7f8576` | **COPY** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 55 | `0x7f8576` | **COPY** | `(ram, 0x8e242c, 4)` | `(ram, 0x8e242c, 4)` | Direct copy/assignment of a value |
| 56 | `0x7f8576` | **COPY** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4)` | Direct copy/assignment of a value |
| 57 | `0x7f8576` | **COPY** | `(ram, 0x8e2434, 4)` | `(ram, 0x8e2434, 4)` | Direct copy/assignment of a value |
| 58 | `0x7f8576` | **COPY** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4)` | Direct copy/assignment of a value |
| 59 | `0x7f8576` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 60 | `0x7f8576` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 61 | `0x7f8576` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 62 | `0x7f8576` | **COPY** | `(ram, 0xc9bef8, 4)` | `(ram, 0xc9bef8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_DIV** | Unsigned integer division |