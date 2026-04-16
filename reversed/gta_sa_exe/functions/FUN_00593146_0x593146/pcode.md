# P-code Listing: `FUN_00593146`

> **Function:** `FUN_00593146` | **Entry:** `0x593146` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005911e0` | `0x5911e0` | — | [method.md](../FUN_005911e0_0x5911e0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00592aa0` | `0x592aa0` | — | [method.md](../FUN_00592aa0_0x592aa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x593146` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8)` | Direct function call |
| 1 | `0x593146` | **COPY** | `(unique, 0x100000b9, 4)` | `(stack, 0x48, 4)` | Direct copy/assignment of a value |
| 2 | `0x593146` | **COPY** | `(unique, 0x100000bd, 4)` | `(stack, 0x4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x593158` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x48, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x593162` | **COPY** | `(stack, 0x3c, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x59316a` | **CBRANCH** | `` | `(ram, 0x593178, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x59316c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x59316e` | **CBRANCH** | `` | `(ram, 0x593178, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x593170` | **COPY** | `(stack, 0x3c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x593178` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x593178` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x59317a` | **CBRANCH** | `` | `(ram, 0x59318c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x593182` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x59318a` | **INT_EQUAL** | `(unique, 0x19000, 1)` | `(stack, 0x3c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x59318a` | **CBRANCH** | `` | `(ram, 0x5931a3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x59318c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x59318e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x593195` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x5931a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b9, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 19 | `0x5931a3` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5931a3` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5931a3` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x5931a7` | **CBRANCH** | `` | `(ram, 0x5931d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5931a9` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 24 | `0x5931c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 25 | `0x5931d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x48, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 26 | `0x5931d5` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x5931d8` | **CBRANCH** | `` | `(ram, 0x59323f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5931da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x48, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x5931dd` | **CBRANCH** | `` | `(ram, 0x59323f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5931df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bd, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x5931e3` | **CBRANCH** | `` | `(ram, 0x59321d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5931f6` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 33 | `0x593212` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 34 | `0x59321d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x48, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 35 | `0x59321d` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x593222` | **CBRANCH** | `` | `(ram, 0x59322a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x593222` | **COPY** | `(unique, 0x100000d1, 4)` | `(stack, 0x4c, 4)` | Direct copy/assignment of a value |
| 38 | `0x593222` | **COPY** | `(unique, 0x100000d5, 4)` | `(stack, 0x50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x59322a` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 40 | `0x59322a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x59322a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x59322d` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 43 | `0x59322d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x59322d` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x59322d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x593231` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer addition |
| 47 | `0x593231` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x593231` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x593231` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x593239` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 51 | `0x59323b` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x50, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x59323d` | **BRANCH** | `` | `(ram, 0x59329b, 1)` | Unconditional jump to target address |
| 53 | `0x59323d` | **COPY** | `(unique, 0x100000d9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x59323f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bd, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x593243` | **CBRANCH** | `` | `(ram, 0x59327d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x593256` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 57 | `0x593272` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 58 | `0x59327d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x48, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 59 | `0x59327d` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x593280` | **CBRANCH** | `` | `(ram, 0x593288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x593280` | **COPY** | `(unique, 0x100000c1, 4)` | `(stack, 0x50, 4)` | Direct copy/assignment of a value |
| 62 | `0x593280` | **COPY** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c1, 4)` | Direct copy/assignment of a value |
| 63 | `0x593280` | **COPY** | `(unique, 0x100000e1, 4)` | `(stack, 0x4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x593288` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 65 | `0x593288` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x593288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x59328b` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer addition |
| 68 | `0x59328b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x59328b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x59328b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x59328f` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 72 | `0x59328f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x59328f` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x59328f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x593297` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 76 | `0x593299` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x50, 4)` | Integer subtraction |
| 77 | `0x593299` | **COPY** | `(unique, 0x100000c9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x59329b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000c9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x59329b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000e1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x59329b` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x5932bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x592aa0, 8), (register, 0x0, 4), (register, 0x18, ...` | Direct function call |
| | | | | | |
| 82 | `0x5932c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x5932c2` | **CBRANCH** | `` | `(ram, 0x5932e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5932cc` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x34, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 85 | `0x5932d3` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x3c, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 86 | `0x5932d3` | **CBRANCH** | `` | `(ram, 0x593198, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x5932dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x5932e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 89 | `0x5932e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x5932eb` | **CBRANCH** | `` | `(ram, 0x5932f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x5932f1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x54, 4), (stack, 0x48, 4)` | Store value to memory address |
| | | | | | |
| 92 | `0x5932f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x58, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x5932f9` | **CBRANCH** | `` | `(ram, 0x593301, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x5932ff` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x58, 4), (stack, 0x4c, 4)` | Store value to memory address |
| | | | | | |
| 95 | `0x593305` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x5c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x593307` | **CBRANCH** | `` | `(ram, 0x59330b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x593309` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x5c, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 98 | `0x59330f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x60, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x593311` | **CBRANCH** | `` | `(ram, 0x593315, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x593313` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x60, 4), (register, 0x1c, 4)` | Store value to memory address |
| | | | | | |
| 101 | `0x593319` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x64, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x59331b` | **CBRANCH** | `` | `(ram, 0x593323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x593321` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x64, 4), (stack, 0x28, 4)` | Store value to memory address |
| | | | | | |
| 104 | `0x593327` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x593329` | **CBRANCH** | `` | `(ram, 0x59318e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x593336` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x68, 4), (stack, 0x2c, 4)` | Store value to memory address |
| | | | | | |
| 107 | `0x59333c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |