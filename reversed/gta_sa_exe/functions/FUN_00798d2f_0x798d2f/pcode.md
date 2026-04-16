# P-code Listing: `FUN_00798d2f`

> **Function:** `FUN_00798d2f` | **Entry:** `0x798d2f` | **Total ops:** 106

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0079753c` | `0x79753c` | — | [method.md](../FUN_0079753c_0x79753c/method.md) | No |
| `FUN_00783021` | `0x783021` | — | [method.md](../FUN_00783021_0x783021/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00781fab` | `0x781fab` | — | [method.md](../FUN_00781fab_0x781fab/method.md) | No |
| `FUN_007831f3` | `0x7831f3` | — | [method.md](../FUN_007831f3_0x7831f3/method.md) | No |
| `FUN_007931f4` | `0x7931f4` | — | [method.md](../FUN_007931f4_0x7931f4/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int * | int | — |
| void * | void | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x798d2f` | **COPY** | `(unique, 0x10000118, 4)` | `(unique, 0x10000124, 4)` | Direct copy/assignment of a value |
| 1 | `0x798d2f` | **CAST** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x798d3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x798d41` | **CBRANCH** | `` | `(ram, 0x798e58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x798d47` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x798d47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x798d47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 7 | `0x798d47` | **CAST** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x798d47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x798d4b` | **CBRANCH** | `` | `(ram, 0x798e58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x798d51` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (const, 0x18, 4)` | Integer addition |
| 11 | `0x798d51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x798d51` | **CAST** | `(unique, 0x10000130, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x798d51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x798d54` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000138, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x798d54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x798d54` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 17 | `0x798d54` | **CAST** | `(unique, 0x10000138, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x798d54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x798d5b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 20 | `0x798d60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 21 | `0x798d65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x798d6b` | **CBRANCH** | `` | `(ram, 0x798e48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x798d76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79753c, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 24 | `0x798d7b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 25 | `0x798d7d` | **CBRANCH** | `` | `(ram, 0x798e48, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x798d85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x50, 4)` | Direct function call |
| | | | | | |
| 27 | `0x798d8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x798d8d` | **CBRANCH** | `` | `(ram, 0x798da4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x798d8f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4), (const, 0x30, 4)` | Integer addition |
| 30 | `0x798d8f` | **CAST** | `(unique, 0x10000140, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x798d9b` | **CALL** | `(unique, 0x10000144, 4)` | `(ram, 0x783021, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 32 | `0x798d9b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x798da2` | **BRANCH** | `` | `(ram, 0x798da6, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x798da4` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x798da6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x798da6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x798da8` | **CBRANCH** | `` | `(ram, 0x798e48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x798dae` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (const, 0x10, 4)` | Integer addition |
| 39 | `0x798dae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x798dae` | **CAST** | `(unique, 0x10000148, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 41 | `0x798dae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x798db1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x798db3` | **CBRANCH** | `` | `(ram, 0x798dc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x798db5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x798db7` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 46 | `0x798db7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x798db7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x798db7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x798dba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x798dbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 51 | `0x798dbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x798dbf` | **CBRANCH** | `` | `(ram, 0x798e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x798dc1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x798dc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x798dc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x798dcc` | **CBRANCH** | `` | `(ram, 0x798e35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 57 | `0x798dcc` | **COPY** | `(unique, 0x10000120, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x798dd4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x798dd4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000120, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x798dd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x798dd6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| | | | | | |
| 62 | `0x798ddb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x798dde` | **CBRANCH** | `` | `(ram, 0x798df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x798deb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781fab, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 65 | `0x798deb` | **COPY** | `(unique, 0x1000010c, 4)` | `(const, 0x87ec70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x798df0` | **BRANCH** | `` | `(ram, 0x798df4, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x798df2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x798df4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x798df4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x798df6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 71 | `0x798df8` | **CBRANCH** | `` | `(ram, 0x798e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x798dfc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x40, 4)` | Direct function call |
| | | | | | |
| 73 | `0x798e01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x798e04` | **CBRANCH** | `` | `(ram, 0x798e16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x798e06` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 76 | `0x798e0f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7831f3, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 77 | `0x798e14` | **BRANCH** | `` | `(ram, 0x798e18, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x798e16` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x798e18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x798e18` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x798e1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x798e1c` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x798e1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 84 | `0x798e1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x798e1f` | **CBRANCH** | `` | `(ram, 0x798e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x798e21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x798e23` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x1000015c, 4), (const, 0x10, 4)` | Integer addition |
| 88 | `0x798e23` | **CAST** | `(unique, 0x1000015c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 89 | `0x798e23` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x798e27` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 91 | `0x798e27` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x798e2a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 93 | `0x798e30` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 94 | `0x798e33` | **CBRANCH** | `` | `(ram, 0x798dd4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 95 | `0x798e33` | **COPY** | `(unique, 0x1000011c, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x798e39` | **CALL** | `` | `(ram, 0x7931f4, 8), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 97 | `0x798e3e` | **BRANCH** | `` | `(ram, 0x798e4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x798e40` | **LOAD** | `(unique, 0x10000158, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 99 | `0x798e40` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x798e46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 101 | `0x798e46` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 102 | `0x798e4d` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 103 | `0x798e4d` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 104 | `0x798e58` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x798e5d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |