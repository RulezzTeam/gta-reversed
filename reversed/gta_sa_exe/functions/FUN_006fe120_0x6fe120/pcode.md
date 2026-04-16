# P-code Listing: `FUN_006fe120`

> **Function:** `FUN_006fe120` | **Entry:** `0x6fe120` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |
| `FUN_007fb2d0` | `0x7fb2d0` | — | [method.md](../FUN_007fb2d0_0x7fb2d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc3ef84` | `DAT_00c3ef84` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c3ef84/code.c) | [references.md](../../data/globals/DAT_00c3ef84/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fe126` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000056, 4)` | Direct function call |
| 1 | `0x6fe126` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6fe126` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6fe126` | **COPY** | `(unique, 0x10000056, 4)` | `(const, 0x85c648, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6fe12d` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 5 | `0x6fe12d` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6fe12d` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x6fe133` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 8 | `0x6fe133` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6fe133` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x6fe13f` | **CALL** | `(unique, 0x10000062, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x1000005a, 4), (const, 0x0, 4)` | Direct function call |
| 11 | `0x6fe13f` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6fe13f` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6fe13f` | **COPY** | `(unique, 0x1000005a, 4)` | `(const, 0x872590, 4)` | Direct copy/assignment of a value |
| 14 | `0x6fe13f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6fe144` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000066, 4), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x6fe144` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6fe144` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6fe144` | **CAST** | `(unique, 0x10000066, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6fe148` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000006a, 4), (const, 0x51, 4)` | Integer addition |
| 20 | `0x6fe148` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x33, 1)` | Store value to memory address |
| 21 | `0x6fe148` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6fe148` | **CAST** | `(unique, 0x1000006a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 23 | `0x6fe148` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6fe151` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 25 | `0x6fe151` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(register, 0x0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6fe151` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x6fe15b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc3ef84, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x6fe162` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb2d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 29 | `0x6fe162` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6fe162` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x6fe16a` | **COPY** | `(ram, 0xc3ef88, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x6fe16f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x6fe172` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x6fe172` | **COPY** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4)` | Direct copy/assignment of a value |
| 35 | `0x6fe172` | **COPY** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |