# P-code Listing: `FUN_006fe060`

> **Function:** `FUN_006fe060` | **Entry:** `0x6fe060` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `FUN_006fe020` | `0x6fe020` | — | [method.md](../FUN_006fe020_0x6fe020/method.md) | No |
| `FUN_006fde50` | `0x6fde50` | — | [method.md](../FUN_006fde50_0x6fde50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fe065` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x6fe067` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x6fe06a` | **CBRANCH** | `` | `(ram, 0x6fe0ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6fe06c` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x6fe06c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6fe06f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x6fe071` | **CBRANCH** | `` | `(ram, 0x6fe0ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6fe079` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x1000006e, 4), (unique, 0x6...` | Direct function call |
| 8 | `0x6fe079` | **INDIRECT** | `(ram, 0xc3ef7c, 4)` | `(ram, 0xc3ef7c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6fe079` | **INDIRECT** | `(ram, 0xc3ef80, 1)` | `(ram, 0xc3ef80, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6fe079` | **COPY** | `(unique, 0x1000006e, 4)` | `(const, 0x872584, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6fe081` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x6fe083` | **CBRANCH** | `` | `(ram, 0x6fe0a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6fe090` | **COPY** | `(ram, 0xc3ef7c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6fe099` | **CALL** | `` | `(ram, 0x6fe020, 8), (stack, 0x4, 4), (stack, 0x8, 4), (ra...` | Direct function call |
| 15 | `0x6fe099` | **INDIRECT** | `(ram, 0xc3ef7c, 4)` | `(ram, 0xc3ef7c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6fe099` | **INDIRECT** | `(ram, 0xc3ef80, 1)` | `(ram, 0xc3ef80, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x6fe0a2` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6fe0a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x6fe0a5` | **COPY** | `(ram, 0xc3ef7c, 4)` | `(ram, 0xc3ef7c, 4)` | Direct copy/assignment of a value |
| 20 | `0x6fe0a5` | **COPY** | `(ram, 0xc3ef80, 1)` | `(ram, 0xc3ef80, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6fe0ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x1000006a, 4), (unique, 0x6...` | Direct function call |
| 22 | `0x6fe0ac` | **INDIRECT** | `(ram, 0xc3ef7c, 4)` | `(ram, 0xc3ef7c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6fe0ac` | **INDIRECT** | `(ram, 0xc3ef80, 1)` | `(ram, 0xc3ef80, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6fe0ac` | **COPY** | `(unique, 0x1000006a, 4)` | `(const, 0x872578, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6fe0b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x6fe0b6` | **CBRANCH** | `` | `(ram, 0x6fe0ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6fe0c2` | **CALL** | `` | `(ram, 0x6fde50, 8), (stack, 0x4, 4), (ram, 0xc3ef80, 1)` | Direct function call |
| 28 | `0x6fe0c2` | **INDIRECT** | `(ram, 0xc3ef7c, 4)` | `(ram, 0xc3ef7c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6fe0c2` | **INDIRECT** | `(ram, 0xc3ef80, 1)` | `(ram, 0xc3ef80, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x6fe0ca` | **MULTIEQUAL** | `(ram, 0xc3ef7c, 4)` | `(ram, 0xc3ef7c, 4), (ram, 0xc3ef7c, 4), (ram, 0xc3ef7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6fe0ca` | **MULTIEQUAL** | `(ram, 0xc3ef80, 1)` | `(ram, 0xc3ef80, 1), (ram, 0xc3ef80, 1), (ram, 0xc3ef80, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x6fe0cb` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x6fe0ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x6fe0ce` | **COPY** | `(ram, 0xc3ef7c, 4)` | `(ram, 0xc3ef7c, 4)` | Direct copy/assignment of a value |
| 35 | `0x6fe0ce` | **COPY** | `(ram, 0xc3ef80, 1)` | `(ram, 0xc3ef80, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |