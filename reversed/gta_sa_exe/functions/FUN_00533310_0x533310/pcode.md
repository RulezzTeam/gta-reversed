# P-code Listing: `FUN_00533310`

> **Function:** `FUN_00533310` | **Entry:** `0x533310` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004040e0` | `0x4040e0` | — | [method.md](../FUN_004040e0_0x4040e0/method.md) | No |
| `FUN_006e38f0` | `0x6e38f0` | — | [method.md](../FUN_006e38f0_0x6e38f0/method.md) | No |
| `FUN_005e8a30` | `0x5e8a30` | — | [method.md](../FUN_005e8a30_0x5e8a30/method.md) | No |
| `FUN_005a2c20` | `0x5a2c20` | — | [method.md](../FUN_005a2c20_0x5a2c20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb744a0` | `DAT_00b744a0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744a0/code.c) | [references.md](../../data/globals/DAT_00b744a0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x532734` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x532737` | **CBRANCH** | `` | `(ram, 0x53275d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x53273f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb744a0, 4)` | Load value from memory address |
| 3 | `0x53273f` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 4 | `0x53274c` | **INT_SDIV** | `(unique, 0x10000043, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Signed integer division |
| | | | | | |
| 5 | `0x532754` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000043, 4)` | Signed integer less-than (<) |
| | | | | | |
| 6 | `0x532756` | **CBRANCH** | `` | `(ram, 0x53275d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x532758` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x532758` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744a0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x53275b` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000043, 4), (unique, 0xa300, 4)` | Signed integer less-than-or-equal (<=) |
| 10 | `0x53275b` | **CBRANCH** | `` | `(ram, 0x532761, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x53275d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x532760` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x532760` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x532761` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x532764` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x532764` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x533314` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x533316` | **CBRANCH** | `` | `(ram, 0x53335c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x53331a` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 20 | `0x53331a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x53331a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x53331d` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 23 | `0x533325` | **BRANCHIND** | `` | `(register, 0x4, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 24 | `0x533330` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4040e0, 8)` | Direct function call |
| 25 | `0x533330` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 26 | `0x533330` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x533330` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x533339` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e38f0, 8)` | Direct function call |
| 29 | `0x533339` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 30 | `0x533339` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x533339` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x533342` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e8a30, 8)` | Direct function call |
| 33 | `0x533342` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 34 | `0x533342` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x533342` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x53334b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a2c20, 8)` | Direct function call |
| 37 | `0x53334b` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 38 | `0x53334b` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x53334b` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x533359` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x53335b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x53335b` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x53335c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x53335e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x53335e` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |