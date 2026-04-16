# P-code Listing: `FUN_005318c0`

> **Function:** `FUN_005318c0` | **Entry:** `0x5318c0` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0052fd70` | `0x52fd70` | — | [method.md](../FUN_0052fd70_0x52fd70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5318d2` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x5318dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x5318e3` | **BRANCH** | `` | `(ram, 0x5318eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x5318e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5318eb` | **CBRANCH** | `` | `(ram, 0x5319b9, 1), (unique, 0x100000d8, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5318eb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5318eb` | **BOOL_NEGATE** | `(unique, 0x100000d8, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 7 | `0x5318f1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb90, 4)` | Integer addition |
| 8 | `0x5318f1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 9 | `0x5318f1` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 10 | `0x5318f1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 11 | `0x5318f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 12 | `0x5318f1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5318f8` | **CBRANCH** | `` | `(ram, 0x531918, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5318fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x531904` | **CBRANCH** | `` | `(ram, 0x53190a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x531906` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6818, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x531908` | **CBRANCH** | `` | `(ram, 0x53190e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x53190a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6818, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x53190c` | **CBRANCH** | `` | `(ram, 0x531918, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x531913` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x1, 4), (stack, 0xc, 4)` | Direct function call |
| 21 | `0x531913` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x531918` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb70, 4)` | Integer addition |
| 23 | `0x531918` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 24 | `0x531918` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 25 | `0x531918` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 26 | `0x531918` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 27 | `0x531918` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x531918` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x53191f` | **CBRANCH** | `` | `(ram, 0x53192b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x531926` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x0, 4), (stack, 0xc, 4)` | Direct function call |
| 31 | `0x531926` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x53192b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1110, 4)` | Integer addition |
| 33 | `0x53192b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 34 | `0x53192b` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 35 | `0x53192b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 36 | `0x53192b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 37 | `0x53192b` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x53192b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x531932` | **CBRANCH** | `` | `(ram, 0x53193e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x531939` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x2d, 4), (stack, 0xc, 4)` | Direct function call |
| 41 | `0x531939` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x53193e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xbf0, 4)` | Integer addition |
| 43 | `0x53193e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 44 | `0x53193e` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 45 | `0x53193e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 46 | `0x53193e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 47 | `0x53193e` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x53193e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x531945` | **CBRANCH** | `` | `(ram, 0x531951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x53194c` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| 51 | `0x53194c` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x531951` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc10, 4)` | Integer addition |
| 53 | `0x531951` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 54 | `0x531951` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 55 | `0x531951` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 56 | `0x531951` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 57 | `0x531951` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x531951` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x531958` | **CBRANCH** | `` | `(ram, 0x531964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x53195f` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x5, 4), (stack, 0xc, 4)` | Direct function call |
| 61 | `0x53195f` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x531964` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6818, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 63 | `0x531964` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x53196b` | **CBRANCH** | `` | `(ram, 0x5319b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x53196d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf70, 4)` | Integer addition |
| 66 | `0x53196d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 67 | `0x53196d` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 68 | `0x53196d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 69 | `0x53196d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 70 | `0x53196d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x531974` | **CBRANCH** | `` | `(ram, 0x531980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x53197b` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x20, 4), (stack, 0xc, 4)` | Direct function call |
| 73 | `0x53197b` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x531980` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf90, 4)` | Integer addition |
| 75 | `0x531980` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 76 | `0x531980` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 77 | `0x531980` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 78 | `0x531980` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 79 | `0x531980` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x531980` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x531987` | **CBRANCH** | `` | `(ram, 0x531993, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x53198e` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x21, 4), (stack, 0xc, 4)` | Direct function call |
| 83 | `0x53198e` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x531993` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x11f0, 4)` | Integer addition |
| 85 | `0x531993` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 86 | `0x531993` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 87 | `0x531993` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 88 | `0x531993` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 89 | `0x531993` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x531993` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x53199a` | **CBRANCH** | `` | `(ram, 0x5319a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x5319a1` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x34, 4), (stack, 0xc, 4)` | Direct function call |
| 93 | `0x5319a1` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x5319a6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x11d0, 4)` | Integer addition |
| 95 | `0x5319a6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 96 | `0x5319a6` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 97 | `0x5319a6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 98 | `0x5319a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 99 | `0x5319a6` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5319a6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x5319ad` | **CBRANCH** | `` | `(ram, 0x5319b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5319b4` | **CALL** | `` | `(ram, 0x52fd70, 8), (const, 0x33, 4), (stack, 0xc, 4)` | Direct function call |
| 103 | `0x5319b4` | **INDIRECT** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x5319ba` | **MULTIEQUAL** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1), (ram, 0xba6818, 1), (ram, 0xba6818, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x5319bc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 106 | `0x5319bc` | **COPY** | `(ram, 0xba6818, 1)` | `(ram, 0xba6818, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |