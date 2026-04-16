# P-code Listing: `FUN_01168290`

> **Function:** `FUN_01168290` | **Entry:** `0x1168290` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01168320` | `0x1168320` | — | [method.md](../FUN_01168320_0x1168320/method.md) | No |
| `FUN_011683c0` | `0x11683c0` | — | [method.md](../FUN_011683c0_0x11683c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116829e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x1422ac0, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 1 | `0x116829e` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0x1422ac8, 4)` | Integer addition |
| | | | | | |
| 2 | `0x11682ad` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4)` | Integer addition |
| 3 | `0x11682ad` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x11682ad` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x11682ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x11682b7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x11682be` | **CBRANCH** | `` | `(ram, 0x11682ce, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x11682cc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x1422ac8, 4), (unique, 0x10000023, 4)` | Signed integer less-than (<) |
| 9 | `0x11682cc` | **CBRANCH** | `` | `(ram, 0x11682d2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x11682cc` | **CAST** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x11682ce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x11682d0` | **BRANCH** | `` | `(ram, 0x1168316, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x11682d7` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x1422ac0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 14 | `0x11682e2` | **CALL** | `` | `(ram, 0x1168320, 8)` | Direct function call |
| 15 | `0x11682e2` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11682e2` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(register, 0x4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11682e2` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11682e2` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(register, 0x0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11682e2` | **INDIRECT** | `(ram, 0x1422ad0, 4)` | `(unique, 0x7400, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11682e2` | **INDIRECT** | `(ram, 0x1422ad4, 4)` | `(ram, 0x1422ad4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x11682ed` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(ram, 0x1422acc, 4), (const, 0x2, 4)` | Integer addition |
| 22 | `0x11682ed` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x11682ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x11682f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x11682f4` | **CBRANCH** | `` | `(ram, 0x11682fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x11682f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x11682f8` | **BRANCH** | `` | `(ram, 0x1168316, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x11682fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11683c0, 8)` | Direct function call |
| 29 | `0x11682fa` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11682fa` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11682fa` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x11682fa` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x11682fa` | **INDIRECT** | `(ram, 0x1422ad0, 4)` | `(ram, 0x1422ad0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x11682fa` | **INDIRECT** | `(ram, 0x1422ad4, 4)` | `(ram, 0x1422ad4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x11682ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x1168301` | **CBRANCH** | `` | `(ram, 0x1168307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1168303` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1168305` | **BRANCH** | `` | `(ram, 0x1168316, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x1168307` | **COPY** | `(ram, 0x1422ad4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1168311` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x1168316` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1168316` | **MULTIEQUAL** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (ram, 0x1422ac0, 4), (ram, 0x1422ac0...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1168316` | **MULTIEQUAL** | `(ram, 0x1422ac4, 4)` | `(register, 0x4, 4), (ram, 0x1422ac4, 4), (ram, 0x1422ac4,...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1168316` | **MULTIEQUAL** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (ram, 0x1422ac8, 4), (ram, 0x1422ac8...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1168316` | **MULTIEQUAL** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (ram, 0x1422acc, 4), (ram, 0x1422acc...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1168316` | **MULTIEQUAL** | `(ram, 0x1422ad0, 4)` | `(unique, 0x7400, 4), (ram, 0x1422ad0, 4), (ram, 0x1422ad0...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1168316` | **MULTIEQUAL** | `(ram, 0x1422ad4, 4)` | `(ram, 0x1422ad4, 4), (ram, 0x1422ad4, 4), (ram, 0x1422ad4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x1168317` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x1168317` | **COPY** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4)` | Direct copy/assignment of a value |
| 50 | `0x1168317` | **COPY** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4)` | Direct copy/assignment of a value |
| 51 | `0x1168317` | **COPY** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4)` | Direct copy/assignment of a value |
| 52 | `0x1168317` | **COPY** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4)` | Direct copy/assignment of a value |
| 53 | `0x1168317` | **COPY** | `(ram, 0x1422ad0, 4)` | `(ram, 0x1422ad0, 4)` | Direct copy/assignment of a value |
| 54 | `0x1168317` | **COPY** | `(ram, 0x1422ad4, 4)` | `(ram, 0x1422ad4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |