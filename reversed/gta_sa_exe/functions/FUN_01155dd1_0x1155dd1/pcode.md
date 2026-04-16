_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01155dd1`

> **Function:** `FUN_01155dd1` | **Entry:** `0x1155dd1` | **Total ops:** 993

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011561b2` | `0x11561b2` | — | [method.md](../FUN_011561b2_0x11561b2/method.md) | No |
| `?` | `(unique, 0x1000042a, 4)` | — | — | Yes |
| `?` | `(unique, 0x100004a6, 4)` | — | — | Yes |
| `FUN_01155d70` | `0x1155d70` | — | [method.md](../FUN_01155d70_0x1155d70/method.md) | No |
| `FUN_01166ae8` | `0x1166ae8` | — | [method.md](../FUN_01166ae8_0x1166ae8/method.md) | No |
| `FUN_01166ad0` | `0x1166ad0` | — | [method.md](../FUN_01166ad0_0x1166ad0/method.md) | No |
| `FUN_0115612c` | `0x115612c` | — | [method.md](../FUN_0115612c_0x115612c/method.md) | No |
| `FUN_01166b18` | `0x1166b18` | — | [method.md](../FUN_01166b18_0x1166b18/method.md) | No |
| `FUN_01155d92` | `0x1155d92` | — | [method.md](../FUN_01155d92_0x1155d92/method.md) | No |
| `FUN_01156144` | `0x1156144` | — | [method.md](../FUN_01156144_0x1156144/method.md) | No |
| `FUN_0115615e` | `0x115615e` | — | [method.md](../FUN_0115615e_0x115615e/method.md) | No |
| `FUN_01155daf` | `0x1155daf` | — | [method.md](../FUN_01155daf_0x1155daf/method.md) | No |
| `FUN_01166aee` | `0x1166aee` | — | [method.md](../FUN_01166aee_0x1166aee/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| undefined * * | undefined | — |
| char * | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |
| bool | bool | — |
| byte | byte | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1155ddc` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x1420390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1155de1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1155de6` | **COPY** | `(unique, 0x10000405, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1155de8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x1155de8` | **CBRANCH** | `` | `(ram, 0x1155dea, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x1155de8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x1155de8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x1155de8` | **BRANCH** | `` | `(ram, 0x1155de8, 1)` | Unconditional jump to target address |
| 8 | `0x1155de8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1155de8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000405, 4), (unique, 0x10000409, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1155de8` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1155de8` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1155de8` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1155de8` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1155de8` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1155de8` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1155de8` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1155de8` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1155de8` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1155de8` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x1155de8` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1155de8` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1155de8` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1155de8` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x1155de8` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1155de8` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1155de8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x1155de8` | **COPY** | `(unique, 0x10000409, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1155dea` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1155ded` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1155df0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1155df3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x11561b2, 8)` | Direct function call |
| 32 | `0x1155df3` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1155df3` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1155df3` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1155df3` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1155df3` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1155df3` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1155df3` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1155df3` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1155df3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1155df3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1155df3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x1155df8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x41, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 44 | `0x1155dfa` | **CBRANCH** | `` | `(ram, 0x115616b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1155e00` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5a, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 46 | `0x1155e02` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x5a, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 47 | `0x1155e02` | **CBRANCH** | `` | `(ram, 0x115616b, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x1155e0e` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x1000042a, 4)` | Indirect (virtual/computed) function call |
| 49 | `0x1155e0e` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1155e0e` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1155e0e` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1155e0e` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1155e0e` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1155e0e` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1155e0e` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1155e0e` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1155e0e` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1155e0e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1155e0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1155e0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1155e0e` | **CAST** | `(unique, 0x1000042a, 4)` | `(ram, 0x14bea95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x1155e10` | **CBRANCH** | `` | `(ram, 0x1155e7b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x1155e12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x141c724, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x1155e19` | **CBRANCH** | `` | `(ram, 0x1155e25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1155e22` | **CALLIND** | `` | `(unique, 0x100004a6, 4)` | Indirect (virtual/computed) function call |
| 66 | `0x1155e22` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1155e22` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1155e22` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1155e22` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1155e22` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1155e22` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1155e22` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1155e22` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1155e22` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1155e22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1155e22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1155e22` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(register, 0x0, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1155e22` | **CAST** | `(unique, 0x100004a6, 4)` | `(ram, 0x14bea99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x1155e25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x141c724, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 80 | `0x1155e25` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1155e25` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1155e25` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1155e25` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1155e25` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1155e25` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1155e25` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1155e25` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1155e25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1155e25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x1155e25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x1155e25` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x1155e2c` | **CBRANCH** | `` | `(ram, 0x1155eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x1155e32` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x141f389, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x1155e37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 95 | `0x1155e37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 96 | `0x1155e37` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x1155e39` | **CBRANCH** | `` | `(ram, 0x1155e45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x1155e3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x1155e3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004ae, 4)` | Load value from memory address |
| 100 | `0x1155e3b` | **CAST** | `(unique, 0x100004ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x1155e3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x1155e41` | **CBRANCH** | `` | `(ram, 0x1155e37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x1155e4a` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x1420390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x1155e4c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x142039c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x1155e51` | **COPY** | `(unique, 0x100002cb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x1155e53` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x1155e54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004aa, 4)` | Load value from memory address |
| 108 | `0x1155e54` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x1155e54` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x1155e54` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x1155e54` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x1155e54` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x1155e54` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x1155e54` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x1155e54` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x1155e54` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x1155e54` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x1155e54` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x1155e54` | **MULTIEQUAL** | `(unique, 0x100002c8, 1)` | `(unique, 0x100002cb, 1), (register, 0x1, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x1155e54` | **CAST** | `(unique, 0x100004aa, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x1155e56` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x1c, 4)` | Store value to memory address |
| 122 | `0x1155e56` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1155e56` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1155e56` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1155e56` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1155e56` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1155e56` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1155e56` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1155e56` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x1155e58` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x1155e58` | **COPY** | `(unique, 0x100003f1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x1155e5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 133 | `0x1155e5b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x1155e5b` | **MULTIEQUAL** | `(unique, 0x100003f9, 4)` | `(unique, 0x100003f1, 4), (unique, 0x100003f5, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1155e5b` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x1155e5b` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x1155e5b` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x1155e5b` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1155e5b` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1155e5b` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1155e5b` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1155e5b` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1155e5b` | **COPY** | `(register, 0x1c, 4)` | `(unique, 0x100003f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x1155e5d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 145 | `0x1155e5d` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1155e5d` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1155e5d` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1155e5d` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1155e5d` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1155e5d` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1155e5d` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1155e5d` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x1155e5f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x1155e60` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x1155e61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x1155e63` | **CBRANCH** | `` | `(ram, 0x1155e5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 157 | `0x1155e63` | **COPY** | `(unique, 0x100003f5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x1155e65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x1155e65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 160 | `0x1155e65` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1155e65` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1155e65` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1155e65` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1155e65` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1155e65` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1155e65` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1155e65` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x1155e69` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x1155e6c` | **INT_ADD** | `(register, 0x1, 1)` | `(unique, 0x100002c8, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 170 | `0x1155e6e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 171 | `0x1155e71` | **CBRANCH** | `` | `(ram, 0x1155e54, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x1155e75` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x1155e76` | **BRANCH** | `` | `(ram, 0x115616e, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x1155e7c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x1155e8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1155d70, 8), (const, 0x80000002, 4), (unique, 0x1...` | Direct function call |
| 176 | `0x1155e8a` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1155e8a` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1155e8a` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1155e8a` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1155e8a` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1155e8a` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1155e8a` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1155e8a` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1155e8a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1155e8a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1155e8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1155e8a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(register, 0x0, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1155e8a` | **PTRSUB** | `(unique, 0x10000305, 4)` | `(const, 0x0, 4), (const, 0x14becca, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x1155e92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x1155e95` | **CBRANCH** | `` | `(ram, 0x1155ebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x1155e97` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x1155e9c` | **BRANCH** | `` | `(ram, 0x115616e, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x1155ea1` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x1155ea6` | **BRANCH** | `` | `(ram, 0x115616e, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x1155eab` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x1155eb0` | **BRANCH** | `` | `(ram, 0x115616e, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x1155eb5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| 198 | `0x1155eb5` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4), (ram, 0x141c724...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x1155eb5` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4), (ram, 0x1420390...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x1155eb5` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4), (ram, 0x1420394...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x1155eb5` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4), (ram, 0x1420398...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x1155eb5` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1), (ram, 0x142039c...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x1155eb5` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4), (ram, 0x14bea95...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x1155eb5` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4), (ram, 0x14bea99...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x1155eb5` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1), (ram, 0x14becc7...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x1155eb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x1155eb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x1155eb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x1155eb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x1155eba` | **BRANCH** | `` | `(ram, 0x115616e, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x1155ed2` | **CALL** | `(unique, 0x1000042e, 4)` | `(ram, 0x1166ae8, 8), (const, 0x0, 4), (const, 0x5000, 4),...` | Direct function call |
| 212 | `0x1155ed2` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1155ed2` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1155ed2` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1155ed2` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1155ed2` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1155ed2` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1155ed2` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1155ed2` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(unique, 0x10000429, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1155ed2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1155ed2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1155ed2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1155ed2` | **COPY** | `(unique, 0x10000429, 1)` | `(stack, 0xffffffffffffffd0, 1)` | Direct copy/assignment of a value |
| 224 | `0x1155ed2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x1155eda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x1155edd` | **CBRANCH** | `` | `(ram, 0x1155ea1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x1155edf` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x1155ee6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x1155efc` | **CALL** | `` | `(ram, 0x1166ad0, 8), (stack, 0xfffffffffffffff8, 4), (uni...` | Direct function call |
| 230 | `0x1155efc` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1155efc` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1155efc` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1155efc` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1155efc` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1155efc` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1155efc` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1155efc` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1155efc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1155efc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1155efc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1155efc` | **PTRSUB** | `(unique, 0x100002f1, 4)` | `(const, 0x0, 4), (const, 0x1420590, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x1155efc` | **PTRSUB** | `(unique, 0x10000301, 4)` | `(const, 0x0, 4), (const, 0x14becbb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x1155f01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115612c, 8)` | Direct function call |
| 244 | `0x1155f01` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1155f01` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1155f01` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1155f01` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1155f01` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1155f01` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1155f01` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1155f01` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1155f01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1155f01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1155f01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x1155f06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x1155f09` | **CBRANCH** | `` | `(ram, 0x1155eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 257 | `0x1155f09` | **COPY** | `(unique, 0x100003cd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 258 | `0x1155f09` | **COPY** | `(unique, 0x10000401, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x1155f11` | **LOAD** | `(unique, 0x13b00, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 260 | `0x1155f11` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003c9, 4), (unique, 0x100003cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x1155f11` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003fd, 4), (unique, 0x10000401, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x1155f11` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x1155f11` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x1155f11` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x1155f11` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x1155f11` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x1155f11` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x1155f11` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x1155f11` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x1155f11` | **PTRADD** | `(unique, 0x13700, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x1155f13` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x10000432, 4), (const, 0x1, 4)` | Integer addition |
| 272 | `0x1155f13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000043a, 4), (register, 0x...` | Store value to memory address |
| 273 | `0x1155f13` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x13b00, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 274 | `0x1155f13` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1155f13` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1155f13` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1155f13` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1155f13` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1155f13` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1155f13` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1155f13` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1155f13` | **CAST** | `(unique, 0x10000432, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 283 | `0x1155f13` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| 284 | `0x1155f13` | **CAST** | `(unique, 0x1000043a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x1155f14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x13b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x1155f18` | **CBRANCH** | `` | `(ram, 0x1155f11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 287 | `0x1155f18` | **COPY** | `(unique, 0x100003c9, 4)` | `(unique, 0x13700, 4)` | Direct copy/assignment of a value |
| 288 | `0x1155f18` | **COPY** | `(unique, 0x100003fd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x1155f1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b18, 8), (register, 0x0, 4)` | Direct function call |
| 290 | `0x1155f1c` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1155f1c` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1155f1c` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1155f1c` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1155f1c` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1155f1c` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1155f1c` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1155f1c` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1155f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1155f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1155f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x1155f21` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(register, 0x0, 4), (unique, 0x1000043e, 4)` | Integer addition |
| 302 | `0x1155f21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 303 | `0x1155f21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 304 | `0x1155f21` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x1155f21` | **CAST** | `(unique, 0x1000043e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 306 | `0x1155f21` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x1155f25` | **CBRANCH** | `` | `(ram, 0x1155f2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x1155f27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x1155f2a` | **CBRANCH** | `` | `(ram, 0x1155eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x1155f2c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 311 | `0x1155f2d` | **BRANCH** | `` | `(ram, 0x1155f21, 1)` | Unconditional jump to target address |
| | | | | | |
| 312 | `0x1155f34` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 313 | `0x1155f42` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x1155d70, 8), (const, 0x80000002, 4), (unique, 0x1...` | Direct function call |
| 314 | `0x1155f42` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1155f42` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1155f42` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1155f42` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1155f42` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1155f42` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1155f42` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1155f42` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1155f42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1155f42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1155f42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1155f42` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 326 | `0x1155f42` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000349, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 327 | `0x1155f42` | **PTRSUB** | `(unique, 0x10000309, 4)` | `(const, 0x0, 4), (const, 0x14bece0, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0x1155f42` | **INT_RIGHT** | `(unique, 0x10000349, 8)` | `(unique, 0x10000446, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 329 | `0x1155f42` | **CAST** | `(unique, 0x10000446, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x1155f47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x1155f4a` | **CBRANCH** | `` | `(ram, 0x1155eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x1155f50` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 333 | `0x1155f58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1155d70, 8), (stack, 0xfffffffffffffff8, 4), (reg...` | Direct function call |
| 334 | `0x1155f58` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1155f58` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1155f58` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1155f58` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1155f58` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1155f58` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1155f58` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1155f58` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1155f58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1155f58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1155f58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x1155f5e` | **CALL** | `` | `(ram, 0x115612c, 8)` | Direct function call |
| 346 | `0x1155f5e` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1155f5e` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1155f5e` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1155f5e` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1155f5e` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1155f5e` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1155f5e` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1155f5e` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1155f5e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1155f5e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1155f5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1155f5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x1155f67` | **COPY** | `(unique, 0x86f00, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 359 | `0x1155f67` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x86f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x1155f6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x1155f6d` | **CBRANCH** | `` | `(ram, 0x1155eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x1155f77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b18, 8), (register, 0x0, 4)` | Direct function call |
| 363 | `0x1155f77` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1155f77` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1155f77` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1155f77` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1155f77` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1155f77` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1155f77` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1155f77` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1155f77` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1155f77` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1155f77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x1155f7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 375 | `0x1155f7f` | **CBRANCH** | `` | `(ram, 0x1155eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x1155f85` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 377 | `0x1155f88` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x1155f8a` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(register, 0x8, 4), (unique, 0x1000044e, 4)` | Integer addition |
| 379 | `0x1155f8a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 380 | `0x1155f8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| 381 | `0x1155f8a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x1155f8a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x1155f8a` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x1155f8a` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x1155f8a` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x1155f8a` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x1155f8a` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x1155f8a` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x1155f8a` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x1155f8a` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x1155f8a` | **CAST** | `(unique, 0x1000044e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 392 | `0x1155f8a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x1155f8e` | **CBRANCH** | `` | `(ram, 0x1155f96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x1155f90` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(register, 0x8, 4), (unique, 0x10000456, 4)` | Integer addition |
| 395 | `0x1155f90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 396 | `0x1155f90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2f, 1)` | Integer equality comparison (==) |
| 397 | `0x1155f90` | **CAST** | `(unique, 0x10000456, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 398 | `0x1155f90` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x1155f94` | **CBRANCH** | `` | `(ram, 0x1155f9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x1155f96` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(register, 0x8, 4), (unique, 0x1000045e, 4)` | Integer addition |
| 401 | `0x1155f96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x23, 1)` | Store value to memory address |
| 402 | `0x1155f96` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1155f96` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1155f96` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1155f96` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1155f96` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1155f96` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x1155f96` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1155f96` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1155f96` | **CAST** | `(unique, 0x1000045e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 411 | `0x1155f96` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x1155f9a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 413 | `0x1155f9a` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x1155f9a` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x1155f9a` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x1155f9a` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x1155f9a` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x1155f9a` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x1155f9a` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x1155f9a` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x1155f9b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 422 | `0x1155f9b` | **INT_NOTEQUAL** | `(unique, 0x82200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 423 | `0x1155f9b` | **CBRANCH** | `` | `(ram, 0x1155f8a, 1), (unique, 0x82200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x1155f9d` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(unique, 0x10000466, 4), (const, 0x1, 4)` | Integer addition |
| 425 | `0x1155f9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x23, 1)` | Store value to memory address |
| 426 | `0x1155f9d` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1155f9d` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1155f9d` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1155f9d` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1155f9d` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1155f9d` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1155f9d` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1155f9d` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1155f9d` | **CAST** | `(unique, 0x10000466, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 435 | `0x1155f9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x1155fa1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 437 | `0x1155fa9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1155d70, 8), (stack, 0xfffffffffffffff8, 4), (reg...` | Direct function call |
| 438 | `0x1155fa9` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x1155fa9` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x1155fa9` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x1155fa9` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x1155fa9` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1155fa9` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1155fa9` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1155fa9` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1155fa9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1155fa9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1155fa9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x1155faf` | **CALL** | `` | `(ram, 0x115612c, 8)` | Direct function call |
| 450 | `0x1155faf` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1155faf` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1155faf` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1155faf` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1155faf` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1155faf` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1155faf` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1155faf` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1155faf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1155faf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1155faf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1155faf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x1155fb8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x1155fbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 464 | `0x1155fbe` | **CBRANCH** | `` | `(ram, 0x1155eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x1155fc4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x1155fcb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 467 | `0x1155fe1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ad0, 8), (stack, 0xfffffffffffffff4, 4), (uni...` | Direct function call |
| 468 | `0x1155fe1` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1155fe1` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1155fe1` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1155fe1` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1155fe1` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1155fe1` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1155fe1` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1155fe1` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1155fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1155fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1155fe1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1155fe1` | **PTRSUB** | `(unique, 0x100002f5, 4)` | `(const, 0x0, 4), (const, 0x1420590, 4)` | Pointer subtraction or struct field offset access |
| 480 | `0x1155fe1` | **PTRSUB** | `(unique, 0x1000030d, 4)` | `(const, 0x0, 4), (const, 0x14bed0f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 481 | `0x1155fe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 482 | `0x1155fe9` | **CBRANCH** | `` | `(ram, 0x1155eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x1155fef` | **CALL** | `` | `(ram, 0x115612c, 8)` | Direct function call |
| 484 | `0x1155fef` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1155fef` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1155fef` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1155fef` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1155fef` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1155fef` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1155fef` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1155fef` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1155fef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1155fef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1155fef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x1155ff4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 496 | `0x1156002` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1155d70, 8), (const, 0x80000002, 4), (unique, 0x1...` | Direct function call |
| 497 | `0x1156002` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1156002` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1156002` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1156002` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1156002` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1156002` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1156002` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1156002` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1156002` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1156002` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1156002` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1156002` | **PTRSUB** | `(unique, 0x10000311, 4)` | `(const, 0x0, 4), (const, 0x14bed1e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 509 | `0x1156007` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 510 | `0x115600a` | **CBRANCH** | `` | `(ram, 0x1155eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x1156010` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 512 | `0x1156018` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1155d70, 8), (stack, 0xfffffffffffffff8, 4), (reg...` | Direct function call |
| 513 | `0x1156018` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1156018` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1156018` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1156018` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1156018` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1156018` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1156018` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1156018` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1156018` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1156018` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1156018` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x115601e` | **CALL** | `` | `(ram, 0x115612c, 8)` | Direct function call |
| 525 | `0x115601e` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x115601e` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x115601e` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x115601e` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x115601e` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x115601e` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x115601e` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x115601e` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x115601e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x115601e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x115601e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x115601e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 537 | `0x1156027` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x115602a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 539 | `0x115602d` | **CBRANCH** | `` | `(ram, 0x1155eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x1156033` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x115603a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 542 | `0x1156050` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ad0, 8), (stack, 0xfffffffffffffff4, 4), (uni...` | Direct function call |
| 543 | `0x1156050` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1156050` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1156050` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1156050` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x1156050` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1156050` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1156050` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1156050` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1156050` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x1156050` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x1156050` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x1156050` | **PTRSUB** | `(unique, 0x100002f9, 4)` | `(const, 0x0, 4), (const, 0x1420590, 4)` | Pointer subtraction or struct field offset access |
| 555 | `0x1156050` | **PTRSUB** | `(unique, 0x100002fd, 4)` | `(const, 0x0, 4), (const, 0x14becb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 556 | `0x1156055` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 557 | `0x1156058` | **CBRANCH** | `` | `(ram, 0x1155eb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 558 | `0x1156058` | **COPY** | `(unique, 0x100003b9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x1156061` | **LOAD** | `(unique, 0x10000351, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 560 | `0x1156061` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 561 | `0x1156061` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003b5, 4), (unique, 0x100003b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x1156061` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000351, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 563 | `0x1156064` | **CBRANCH** | `` | `(ram, 0x11560bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x1156066` | **LOAD** | `(unique, 0x10000353, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 565 | `0x1156066` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| 566 | `0x1156066` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000353, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 567 | `0x1156069` | **CBRANCH** | `` | `(ram, 0x1156074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x115606b` | **LOAD** | `(unique, 0x10000355, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 569 | `0x115606b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2f, 1)` | Integer equality comparison (==) |
| 570 | `0x115606b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000355, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 571 | `0x115606e` | **CBRANCH** | `` | `(ram, 0x1156126, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 572 | `0x1156077` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1155d92, 8)` | Direct function call |
| 573 | `0x1156077` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1156077` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1156077` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1156077` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1156077` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x1156077` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x1156077` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x1156077` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x1156077` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1156077` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x1156077` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 584 | `0x115607c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 585 | `0x1156081` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4b534944, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 586 | `0x1156086` | **CBRANCH** | `` | `(ram, 0x115609b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x1156088` | **COPY** | `(register, 0xc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 588 | `0x1156089` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4f524443, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 589 | `0x115608e` | **CBRANCH** | `` | `(ram, 0x115609b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x1156090` | **COPY** | `(register, 0xc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 591 | `0x1156091` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x554c4f56, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 592 | `0x1156096` | **CBRANCH** | `` | `(ram, 0x115609b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0x115609a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x115609b` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(unique, 0x1000046e, 4), (register, 0xc, 4)` | Integer addition |
| 595 | `0x115609b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x115609b` | **CAST** | `(unique, 0x1000046e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 597 | `0x115609b` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x115609e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b18, 8), (register, 0x18, 4)` | Direct function call |
| 599 | `0x115609e` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x115609e` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x115609e` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x115609e` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x115609e` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x115609e` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x115609e` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x115609e` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x115609e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x115609e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x115609e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 610 | `0x11560a7` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(unique, 0x10000476, 4), (unique, 0x10000345, 4)` | Integer addition |
| 611 | `0x11560a7` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 612 | `0x11560a7` | **CAST** | `(unique, 0x10000476, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 613 | `0x11560a7` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x11560a8` | **CALL** | `` | `(ram, 0x1156144, 8)` | Direct function call |
| 615 | `0x11560a8` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x11560a8` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x11560a8` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x11560a8` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x11560a8` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x11560a8` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x11560a8` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x11560a8` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x11560a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x11560a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x11560a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 626 | `0x11560ad` | **CALL** | `` | `(ram, 0x115615e, 8)` | Direct function call |
| 627 | `0x11560ad` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x11560ad` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x11560ad` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x11560ad` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x11560ad` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x11560ad` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x11560ad` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x11560ad` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x11560ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x11560ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x11560ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x11560b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 639 | `0x11560b5` | **CBRANCH** | `` | `(ram, 0x11560bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x11560b8` | **CALL** | `` | `(ram, 0x1156144, 8), (register, 0x1c, 4)` | Direct function call |
| 641 | `0x11560b8` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x11560b8` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x11560b8` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x11560b8` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x11560b8` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x11560b8` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x11560b8` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x11560b8` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x11560b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x11560b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x11560b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 652 | `0x11560bf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x11560bf` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4), (ram, 0x141c724...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x11560bf` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4), (ram, 0x1420394...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x11560bf` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4), (ram, 0x1420398...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x11560bf` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1), (ram, 0x142039c...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x11560bf` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4), (ram, 0x14bea95...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x11560bf` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4), (ram, 0x14bea99...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x11560bf` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1), (ram, 0x14becc7...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x11560bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x11560bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x11560bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 663 | `0x11560ca` | **PTRSUB** | `(unique, 0xa300, 4)` | `(const, 0x0, 4), (const, 0x142039c, 4)` | Pointer subtraction or struct field offset access |
| 664 | `0x11560ca` | **PTRSUB** | `(ram, 0x1420390, 4)` | `(const, 0x0, 4), (const, 0x142039c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 665 | `0x11560d0` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x142039c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 666 | `0x11560d3` | **LOAD** | `(unique, 0x10000357, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 667 | `0x11560d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 668 | `0x11560d3` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000357, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 669 | `0x11560d6` | **CBRANCH** | `` | `(ram, 0x11560da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 670 | `0x11560d6` | **COPY** | `(unique, 0x100003bd, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 671 | `0x11560d6` | **COPY** | `(unique, 0x100003e5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 672 | `0x11560d6` | **COPY** | `(unique, 0x1000040d, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 673 | `0x11560d8` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(unique, 0x10000486, 4), (const, 0x1, 4)` | Integer addition |
| 674 | `0x11560d8` | **LOAD** | `(unique, 0x10000359, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 675 | `0x11560d8` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000359, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 676 | `0x11560d8` | **CAST** | `(unique, 0x10000486, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 677 | `0x11560d8` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x11560d9` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x142039d, 4)` | Pointer subtraction or struct field offset access |
| 679 | `0x11560d9` | **COPY** | `(unique, 0x100003c1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 680 | `0x11560d9` | **COPY** | `(unique, 0x100003e9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 681 | `0x11560d9` | **COPY** | `(unique, 0x10000411, 4)` | `(ram, 0x1420390, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 682 | `0x11560da` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(unique, 0x1000048e, 4), (const, 0x1, 4)` | Integer addition |
| 683 | `0x11560da` | **LOAD** | `(unique, 0x1000035b, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 684 | `0x11560da` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003bd, 4), (unique, 0x100003c1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x11560da` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003e5, 4), (unique, 0x100003e9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x11560da` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4), (ram, 0x141c724...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x11560da` | **MULTIEQUAL** | `(unique, 0x10000419, 4)` | `(unique, 0x1000040d, 4), (unique, 0x10000411, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x11560da` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4), (ram, 0x1420394...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x11560da` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4), (ram, 0x1420398...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x11560da` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (unique, 0x12e00, 1), (ram, 0x142039...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x11560da` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4), (ram, 0x14bea95...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x11560da` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4), (ram, 0x14bea99...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x11560da` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1), (ram, 0x14becc7...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x11560da` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x1000035b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 695 | `0x11560da` | **COPY** | `(ram, 0x1420390, 4)` | `(unique, 0x10000419, 4)` | Direct copy/assignment of a value |
| 696 | `0x11560da` | **CAST** | `(unique, 0x1000048e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 697 | `0x11560da` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x11560db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 699 | `0x11560dd` | **CBRANCH** | `` | `(ram, 0x11560e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x11560df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 701 | `0x11560e1` | **CBRANCH** | `` | `(ram, 0x11560e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x11560e3` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 703 | `0x11560e3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 704 | `0x11560e3` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x11560e3` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x11560e3` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x11560e3` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x11560e3` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x11560e3` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x11560e3` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x11560e3` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 712 | `0x11560e4` | **BRANCH** | `` | `(ram, 0x11560da, 1)` | Unconditional jump to target address |
| 713 | `0x11560e4` | **COPY** | `(unique, 0x100003c5, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 714 | `0x11560e4` | **COPY** | `(unique, 0x100003ed, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 715 | `0x11560e4` | **COPY** | `(unique, 0x10000415, 4)` | `(ram, 0x1420390, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 716 | `0x11560e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000035d, 4), (const, 0x0, 1)` | Store value to memory address |
| 717 | `0x11560e8` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x11560e8` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x11560e8` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x11560e8` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x11560e8` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x11560e8` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x11560e8` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x11560e8` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x11560e8` | **PTRADD** | `(unique, 0x1000035d, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 726 | `0x11560e8` | **PTRADD** | `(unique, 0x10000361, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 727 | `0x11560e8` | **PTRADD** | `(unique, 0x10000365, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 728 | `0x11560e8` | **PTRADD** | `(unique, 0x10000369, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 729 | `0x11560e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000361, 4), (const, 0x0, 1)` | Store value to memory address |
| 730 | `0x11560e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000365, 4), (const, 0x0, 1)` | Store value to memory address |
| 731 | `0x11560e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000369, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 732 | `0x11560ea` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 733 | `0x11560eb` | **CALL** | `` | `(ram, 0x1155daf, 8)` | Direct function call |
| 734 | `0x11560eb` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x11560eb` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x11560eb` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x11560eb` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x11560eb` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x11560eb` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x11560eb` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x11560eb` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x11560eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x11560eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x11560eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 745 | `0x11560f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000036d, 4), (const, 0x0, 1)` | Store value to memory address |
| 746 | `0x11560f4` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x11560f4` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x11560f4` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(unique, 0x1000041d, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x11560f4` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x11560f4` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x11560f4` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x11560f4` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x11560f4` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x11560f4` | **PTRADD** | `(unique, 0x1000036d, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 755 | `0x11560f4` | **PTRADD** | `(unique, 0x10000371, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 756 | `0x11560f4` | **PTRADD** | `(unique, 0x10000375, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 757 | `0x11560f4` | **PTRADD** | `(unique, 0x10000379, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 758 | `0x11560f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000371, 4), (const, 0x0, 1)` | Store value to memory address |
| 759 | `0x11560f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000375, 4), (const, 0x0, 1)` | Store value to memory address |
| 760 | `0x11560f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000379, 4), (const, 0x0, 1)` | Store value to memory address |
| 761 | `0x11560f4` | **COPY** | `(unique, 0x1000041d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 762 | `0x11560f6` | **COPY** | `(unique, 0x100003ad, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 763 | `0x11560f6` | **COPY** | `(unique, 0x100003d9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 764 | `0x11560f9` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(unique, 0x10000496, 4), (const, 0x1, 4)` | Integer addition |
| 765 | `0x11560f9` | **LOAD** | `(unique, 0x1000037d, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 766 | `0x11560f9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003ad, 4), (unique, 0x100003b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x11560f9` | **MULTIEQUAL** | `(unique, 0x100003e1, 4)` | `(unique, 0x100003d9, 4), (unique, 0x100003dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x11560f9` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x11560f9` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x11560f9` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x11560f9` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x11560f9` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x11560f9` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x11560f9` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x11560f9` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x11560f9` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x1000037d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 777 | `0x11560f9` | **COPY** | `(register, 0x1c, 4)` | `(unique, 0x100003e1, 4)` | Direct copy/assignment of a value |
| 778 | `0x11560f9` | **CAST** | `(unique, 0x10000496, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 779 | `0x11560f9` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)