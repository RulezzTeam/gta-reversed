# P-code Listing: `FUN_01156940`

> **Function:** `FUN_01156940` | **Entry:** `0x1156940` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011567f0` | `0x11567f0` | — | [method.md](../FUN_011567f0_0x11567f0/method.md) | No |
| `?` | `(ram, 0x15577fe, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557806, 4)` | — | — | Yes |
| `FUN_01157eb0` | `0x1157eb0` | — | [method.md](../FUN_01157eb0_0x1157eb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115694e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1156955` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11567f0, 8), (unique, 0x6800, 4), (const, 0x100, 4)` | Direct function call |
| 2 | `0x1156955` | **INDIRECT** | `(ram, 0x15577fe, 4)` | `(ram, 0x15577fe, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1156955` | **INDIRECT** | `(ram, 0x1557806, 4)` | `(ram, 0x1557806, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x1156960` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x1156962` | **CBRANCH** | `` | `(ram, 0x115696b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1156964` | **COPY** | `(register, 0x0, 4)` | `(const, 0x63, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1156969` | **BRANCH** | `` | `(ram, 0x11569a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x115696b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1156977` | **CALLIND** | `` | `(ram, 0x15577fe, 4), (const, 0x100, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x1156977` | **INDIRECT** | `(ram, 0x15577fe, 4)` | `(ram, 0x15577fe, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1156977` | **INDIRECT** | `(ram, 0x1557806, 4)` | `(ram, 0x1557806, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x115697d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x1156984` | **CALLIND** | `` | `(ram, 0x1557806, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x1156984` | **INDIRECT** | `(ram, 0x15577fe, 4)` | `(ram, 0x15577fe, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1156984` | **INDIRECT** | `(ram, 0x1557806, 4)` | `(ram, 0x1557806, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x115698e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1157eb0, 8), (stack, 0x4, 4)` | Direct function call |
| 17 | `0x115698e` | **INDIRECT** | `(ram, 0x15577fe, 4)` | `(ram, 0x15577fe, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x115698e` | **INDIRECT** | `(ram, 0x1557806, 4)` | `(ram, 0x1557806, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x1156999` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x11569a0` | **CALLIND** | `` | `(ram, 0x1557806, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x11569a0` | **INDIRECT** | `(ram, 0x15577fe, 4)` | `(ram, 0x15577fe, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11569a0` | **INDIRECT** | `(ram, 0x1557806, 4)` | `(ram, 0x1557806, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11569a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x11569a9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x11569a9` | **MULTIEQUAL** | `(ram, 0x15577fe, 4)` | `(ram, 0x15577fe, 4), (ram, 0x15577fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x11569a9` | **MULTIEQUAL** | `(ram, 0x1557806, 4)` | `(ram, 0x1557806, 4), (ram, 0x1557806, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x11569ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x11569ac` | **COPY** | `(ram, 0x15577fe, 4)` | `(ram, 0x15577fe, 4)` | Direct copy/assignment of a value |
| 29 | `0x11569ac` | **COPY** | `(ram, 0x1557806, 4)` | `(ram, 0x1557806, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |