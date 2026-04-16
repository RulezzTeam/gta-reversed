# P-code Listing: `thunk_FUN_0156d9f0`

> **Function:** `thunk_FUN_0156d9f0` | **Entry:** `0x470a20` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `FUN_00533150` | `0x533150` | — | [method.md](../FUN_00533150_0x533150/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156d9fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x156d9fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x156da01` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 3 | `0x156da04` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 4 | `0x156da04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5 | `0x156da04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 6 | `0x156da04` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x156da04` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156da07` | **CBRANCH** | `` | `(ram, 0x156da15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x156da09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x156da0b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x156da11` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 12 | `0x156da13` | **BRANCH** | `` | `(ram, 0x156da17, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x156da15` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x156da17` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x156da1d` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 16 | `0x156da20` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 17 | `0x156da20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 18 | `0x156da20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| 19 | `0x156da20` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x156da20` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x156da23` | **CBRANCH** | `` | `(ram, 0x156da33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x156da25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x156da27` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 24 | `0x156da2d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 25 | `0x156da31` | **BRANCH** | `` | `(ram, 0x156da35, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x156da33` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x156da35` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 28 | `0x156da35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 29 | `0x156da35` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x156da35` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x156da35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x156da38` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| 33 | `0x156da38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x156da38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x156da3b` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 36 | `0x156da3e` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| 37 | `0x156da3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 38 | `0x156da3e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x156da3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x156da41` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x18, 4)` | Direct function call |
| 41 | `0x156da41` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x156da4b` | **CALL** | `` | `(ram, 0x533150, 8)` | Direct function call |
| 43 | `0x156da4b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x156da51` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 45 | `0x156da51` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x156da5b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 47 | `0x156da5b` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |