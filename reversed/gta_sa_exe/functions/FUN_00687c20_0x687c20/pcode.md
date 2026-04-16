# P-code Listing: `FUN_00687c20`

> **Function:** `FUN_00687c20` | **Entry:** `0x687c20` | **Total ops:** 313

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `thunk_FUN_0156ff70` | `0x442020` | — | [method.md](../thunk_FUN_0156ff70_0x442020/method.md) | No |
| `FUN_0050bff0` | `0x50bff0` | — | [method.md](../FUN_0050bff0_0x50bff0/method.md) | No |
| `FUN_00540e20` | `0x540e20` | — | [method.md](../FUN_00540e20_0x540e20/method.md) | No |
| `FUN_00540dc0` | `0x540dc0` | — | [method.md](../FUN_00540dc0_0x540dc0/method.md) | No |
| `FUN_0053fd30` | `0x53fd30` | — | [method.md](../FUN_0053fd30_0x53fd30/method.md) | No |
| `FUN_0053fc90` | `0x53fc90` | — | [method.md](../FUN_0053fc90_0x53fc90/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `thunk_FUN_0040593e` | `0x441e10` | — | [method.md](../thunk_FUN_0040593e_0x441e10/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0061e0c0` | `0x61e0c0` | — | [method.md](../FUN_0061e0c0_0x61e0c0/method.md) | No |
| `FUN_00540720` | `0x540720` | — | [method.md](../FUN_00540720_0x540720/method.md) | No |
| `FUN_00692610` | `0x692610` | — | [method.md](../FUN_00692610_0x692610/method.md) | No |
| `FUN_00601230` | `0x601230` | — | [method.md](../FUN_00601230_0x601230/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| short | short | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x687c30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 1 | `0x687c30` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x687c30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x687c30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x687c30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x687c37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x687c39` | **CBRANCH** | `` | `(ram, 0x687f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x687c3f` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 8 | `0x687c3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x687c3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x687c45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x687c47` | **CBRANCH** | `` | `(ram, 0x687f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x687c4f` | **CALL** | `` | `(ram, 0x609560, 8)` | Direct function call |
| 13 | `0x687c4f` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x687c4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x687c4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x687c4f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x687c54` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x687c5c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x687c66` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 20 | `0x687c66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x687c66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x687c69` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 23 | `0x687c69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x687c69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x687c6c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x687c6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x687c6f` | **INT_AND** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x687c72` | **CBRANCH** | `` | `(ram, 0x687cbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x687c75` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x442020, 8), (stack, 0x4, 4)` | Direct function call |
| 30 | `0x687c75` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x687c75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x687c75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x687c75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x687c75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x687c75` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x687c7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x687c7f` | **CBRANCH** | `` | `(ram, 0x687cbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x687c86` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50bff0, 8)` | Direct function call |
| 39 | `0x687c86` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x687c86` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x687c86` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x687c86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x687c86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x687c86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x687c8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x687c8d` | **CBRANCH** | `` | `(ram, 0x687ced, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x687c92` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540e20, 8), (stack, 0x4, 4)` | Direct function call |
| 48 | `0x687c92` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x687c92` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x687c92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x687c92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x687c92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x687c92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x687c97` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x687ca1` | **INT2FLOAT** | `(unique, 0x10000089, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 56 | `0x687ca9` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540dc0, 8), (stack, 0x4, 4)` | Direct function call |
| 57 | `0x687ca9` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x687ca9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x687ca9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x687ca9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x687ca9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x687ca9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x687cae` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 64 | `0x687cb5` | **INT2FLOAT** | `(unique, 0x100000e5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 65 | `0x687cbd` | **BRANCH** | `` | `(ram, 0x687cf5, 1)` | Unconditional jump to target address |
| 66 | `0x687cbd` | **COPY** | `(unique, 0x100002d7, 4)` | `(unique, 0x10000089, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x687cbf` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x687cbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x687cbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x687cbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x687cbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x687cbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x687cc1` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fd30, 8)` | Direct function call |
| 74 | `0x687cc1` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x687cc1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x687cc1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x687cc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x687cc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x687cc1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x687cc6` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x687ccf` | **INT2FLOAT** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 82 | `0x687cd7` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| 83 | `0x687cd7` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x687cd7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x687cd7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x687cd7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x687cd7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x687cd7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x687cdc` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 90 | `0x687ce3` | **INT2FLOAT** | `(unique, 0x100000dd, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 91 | `0x687ceb` | **BRANCH** | `` | `(ram, 0x687cf5, 1)` | Unconditional jump to target address |
| 92 | `0x687ceb` | **COPY** | `(unique, 0x100002db, 4)` | `(unique, 0x100000b9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x687cf5` | **MULTIEQUAL** | `(unique, 0x10000095, 4)` | `(unique, 0x100002d7, 4), (unique, 0x100002db, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x687cf5` | **MULTIEQUAL** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000dd, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x687cf5` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x687cf5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x687cf5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x687cf5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x687cf8` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000c9, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x687d02` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(unique, 0x10000095, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x687d0c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x442020, 8), (stack, 0x4, 4)` | Direct function call |
| 102 | `0x687d0c` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x687d0c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000d1, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x687d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000a5, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x687d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x687d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x687d0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x687d14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x687d16` | **CBRANCH** | `` | `(ram, 0x687eb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x687d20` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 111 | `0x687d28` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 112 | `0x687d2c` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x1000010d, 4), (unique, 0x100000f5, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x687d2e` | **FLOAT_SQRT** | `(unique, 0x10000105, 4)` | `(unique, 0x100000fd, 4)` | Floating-point square root |
| | | | | | |
| 114 | `0x687d3c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000105, 4)` | Floating-point less-than |
| | | | | | |
| 115 | `0x687d3f` | **CBRANCH** | `` | `(ram, 0x687e73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x687d4e` | **FLOAT_NEG** | `(unique, 0x10000125, 4)` | `(stack, 0xffffffffffffffec, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 117 | `0x687d58` | **CALL** | `(unique, 0x100002f3, 10)` | `(ram, 0x53cbe0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 118 | `0x687d58` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x687d58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x687d58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x687d58` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002f3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x687d5d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xb6f178, 4)` | P-code operation |
| 123 | `0x687d5d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 124 | `0x687d63` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 125 | `0x687d6c` | **CALL** | `(unique, 0x100002fd, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 126 | `0x687d6c` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x687d6c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x687d6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x687d6c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002fd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x687d73` | **CALLOTHER** | `(unique, 0x10000307, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 131 | `0x687d73` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000307, 10)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x687d75` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 133 | `0x687d75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x687d75` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x687d83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x687d85` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x687d8d` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 138 | `0x687d8f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 139 | `0x687d93` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 140 | `0x687d99` | **CALLOTHER** | `(unique, 0x10000315, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 141 | `0x687d99` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000315, 10)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x687d9b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 143 | `0x687d9f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 144 | `0x687da3` | **CBRANCH** | `` | `(ram, 0x687e20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x687dbe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441e10, 8), (stack, 0x4, 4), (unique, 0xa900, 4),...` | Direct function call |
| 146 | `0x687dbe` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x687dbe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x687dbe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x687dbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002df, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x687dbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002e3, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x687dbe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x687dbe` | **COPY** | `(unique, 0x100002df, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 153 | `0x687dbe` | **COPY** | `(unique, 0x100002e3, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x687dc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x687dc8` | **CBRANCH** | `` | `(ram, 0x687dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x687dca` | **COPY** | `(unique, 0x10000155, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x687dd0` | **BRANCH** | `` | `(ram, 0x687dd6, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x687dd6` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 159 | `0x687dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x687dd6` | **MULTIEQUAL** | `(unique, 0x10000159, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x687dd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x687ddd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x687ddd` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 164 | `0x687ddd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x687de4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 166 | `0x687de4` | **FLOAT_MULT** | `(unique, 0x100001f5, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x687de6` | **FLOAT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001f5, 4), (unique, 0x100001e9, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x687de8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x687de8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x687deb` | **FLOAT_MULT** | `(unique, 0x10000201, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x687df1` | **FLOAT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x10000201, 4), (unique, 0x100001e1, 4)` | Floating-point addition |
| | | | | | |
| 172 | `0x687df3` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0x100001d5, 4), (unique, 0x10000159, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x687dfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x687dfd` | **FLOAT_MULT** | `(unique, 0x100001ad, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 175 | `0x687dfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x687e04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x687e04` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 178 | `0x687e04` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x687e07` | **FLOAT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001b9, 4), (unique, 0x100001ad, 4)` | Floating-point addition |
| | | | | | |
| 180 | `0x687e09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x687e09` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x687e0c` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x687e12` | **FLOAT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100001a5, 4)` | Floating-point addition |
| | | | | | |
| 184 | `0x687e14` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000199, 4), (unique, 0x10000159, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x687e16` | **FLOAT_NEG** | `(unique, 0x10000191, 4)` | `(unique, 0x1000018d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 186 | `0x687e1e` | **BRANCH** | `` | `(ram, 0x687e73, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x687e24` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 188 | `0x687e24` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 189 | `0x687e24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 190 | `0x687e24` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x687e24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x687e36` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x687e4d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441e10, 8), (stack, 0x4, 4), (unique, 0xa900, 4),...` | Direct function call |
| 194 | `0x687e4d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x687e4d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x687e4d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x687e4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x687e4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x687e4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x687e55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x687e57` | **CBRANCH** | `` | `(ram, 0x687e61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x687e59` | **COPY** | `(unique, 0x10000219, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x687e5f` | **BRANCH** | `` | `(ram, 0x687e65, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x687e65` | **MULTIEQUAL** | `(unique, 0x1000021d, 4)` | `(unique, 0x10000219, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x687e65` | **FLOAT_NEG** | `(unique, 0x10000221, 4)` | `(unique, 0x1000021d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 206 | `0x687e67` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x687e73` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 208 | `0x687e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x687e73` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x687e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000171, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x687e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000191, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x687e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x687e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x687e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x687e73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x687e79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x687e7b` | **CBRANCH** | `` | `(ram, 0x687eb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x687e7d` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 219 | `0x687e7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x687e7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x687e80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x687e82` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 223 | `0x687e82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x687e85` | **CBRANCH** | `` | `(ram, 0x687e8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x687e87` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 226 | `0x687e87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x687e8a` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 228 | `0x687e8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x687e8a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x687e8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x687e8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x687e8f` | **CBRANCH** | `` | `(ram, 0x687e96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x687e91` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 234 | `0x687e91` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x687e94` | **BRANCH** | `` | `(ram, 0x687e99, 1)` | Unconditional jump to target address |
| | | | | | |
| 236 | `0x687e96` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 237 | `0x687e96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x687e99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 239 | `0x687e99` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 240 | `0x687e99` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x687e9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 242 | `0x687e9b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 243 | `0x687e9b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 244 | `0x687e9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x687e9d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 246 | `0x687e9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x687ea0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x687ea0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 249 | `0x687ea0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 250 | `0x687ea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x687ea5` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 252 | `0x687ea9` | **CALLOTHER** | `(unique, 0x10000343, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 253 | `0x687ea9` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000343, 10)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x687eab` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 255 | `0x687eab` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 256 | `0x687eab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 257 | `0x687eab` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x687eab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x687eb1` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x687eb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x687eb1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x687eb1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x687eb1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x687eb1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x687eb5` | **FLOAT_MULT** | `(unique, 0x1000022d, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 266 | `0x687ebd` | **FLOAT_MULT** | `(unique, 0x10000265, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 267 | `0x687ec1` | **FLOAT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x10000265, 4), (unique, 0x1000022d, 4)` | Floating-point addition |
| | | | | | |
| 268 | `0x687ec3` | **FLOAT_SQRT** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000235, 4)` | Floating-point square root |
| | | | | | |
| 269 | `0x687ecd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000023d, 4)` | Floating-point less-than |
| | | | | | |
| 270 | `0x687ed0` | **CBRANCH** | `` | `(ram, 0x687eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x687ed2` | **FLOAT_DIV** | `(unique, 0x10000241, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000023d, 4)` | Floating-point division |
| | | | | | |
| 272 | `0x687edc` | **FLOAT_MULT** | `(unique, 0x10000249, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000241, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x687ee2` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(unique, 0x10000241, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x687eea` | **BRANCH** | `` | `(ram, 0x687eee, 1)` | Unconditional jump to target address |
| | | | | | |
| 275 | `0x687eee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000249, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x687eee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000251, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x687eee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x687ef5` | **CALL** | `` | `(ram, 0x61e0c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 279 | `0x687ef5` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x687ef5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x687ef5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x687ef5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x687ef5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x687ef5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x687efc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540720, 8)` | Direct function call |
| 286 | `0x687efc` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x687efc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x687efc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x687efc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x687efc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x687efc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x687f01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x687f03` | **CBRANCH** | `` | `(ram, 0x687f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x687f06` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x692610, 8), (stack, 0x4, 4)` | Direct function call |
| 295 | `0x687f06` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x687f06` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x687f06` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x687f06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x687f06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x687f06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x687f0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x687f10` | **CBRANCH** | `` | `(ram, 0x687f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x687f1a` | **CALL** | `` | `(ram, 0x601230, 8), (const, 0x0, 4)` | Direct function call |
| 304 | `0x687f1a` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x687f1a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x687f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x687f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x687f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x687f1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x687f1f` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x687f25` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 312 | `0x687f25` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **FLOAT_DIV** | Floating-point division |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |