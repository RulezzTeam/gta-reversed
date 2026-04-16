# P-code Listing: `FUN_00409d10`

> **Function:** `FUN_00409d10` | **Entry:** `0x409d10` | **Total ops:** 481

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005df150` | `0x5df150` | — | [method.md](../FUN_005df150_0x5df150/method.md) | No |
| `FUN_00486240` | `0x486240` | — | [method.md](../FUN_00486240_0x486240/method.md) | No |
| `FUN_0059f120` | `0x59f120` | — | [method.md](../FUN_0059f120_0x59f120/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `FUN_00565510` | `0x565510` | — | [method.md](../FUN_00565510_0x565510/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00731a00` | `0x731a00` | — | [method.md](../FUN_00731a00_0x731a00/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_00731a70` | `0x731a70` | — | [method.md](../FUN_00731a70_0x731a70/method.md) | No |
| `FUN_005324a0` | `0x5324a0` | — | [method.md](../FUN_005324a0_0x5324a0/method.md) | No |
| `FUN_004c4b70` | `0x4c4b70` | — | [method.md](../FUN_004c4b70_0x4c4b70/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_004c4b40` | `0x4c4b40` | — | [method.md](../FUN_004c4b40_0x4c4b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x409d19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x409d19` | **PTRSUB** | `(unique, 0x100001d3, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x409d19` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d3, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x409d21` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x409d21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x409d21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x409d2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (stack, 0x8, 4)` | Direct function call |
| 7 | `0x409d2a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x409d2a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x409d2a` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x409d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x409d2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x409d32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x409d34` | **CBRANCH** | `` | `(ram, 0x409d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x409d39` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 15 | `0x409d39` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001cb, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 16 | `0x409d39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ae, 4)` | Load value from memory address |
| 17 | `0x409d39` | **PTRSUB** | `(unique, 0x100001cb, 4)` | `(const, 0x0, 4), (const, 0x8e4ccc, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x409d39` | **CAST** | `(unique, 0x100002ae, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x409d40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x409d42` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x409d49` | **CBRANCH** | `` | `(ram, 0x409d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x409d4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 23 | `0x409d4b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x409d4b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100002b2, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x409d4b` | **PTRSUB** | `(unique, 0x100001bf, 4)` | `(const, 0x0, 4), (const, 0x8e4cc7, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x409d4b` | **CAST** | `(unique, 0x100002b2, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x409d4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 28 | `0x409d4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b3, 4)` | Load value from memory address |
| 29 | `0x409d4f` | **PTRSUB** | `(unique, 0x100001c7, 4)` | `(const, 0x0, 4), (const, 0x8e4cc8, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x409d4f` | **CAST** | `(unique, 0x100002b3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x409d58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x409d58` | **PTRSUB** | `(unique, 0x100001b3, 4)` | `(const, 0x0, 4), (const, 0x8e4904, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x409d58` | **INT_MULT** | `(unique, 0x100001db, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 34 | `0x409d58` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b3, 4), (unique, 0x100001db, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x409d67` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 36 | `0x409d6e` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| 37 | `0x409d6e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x409d6e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x409d6e` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x409d6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x409d6e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002a6, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x409d6e` | **COPY** | `(unique, 0x100002a6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x409d7d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x409d7d` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 45 | `0x409d7d` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 46 | `0x409d7d` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x409d7e` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 48 | `0x409d7e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x409d7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x409d83` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 51 | `0x409d83` | **CBRANCH** | `` | `(ram, 0x409e65, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x409d8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x409d8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x409d91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x409d93` | **CBRANCH** | `` | `(ram, 0x409df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x409d97` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x409d9d` | **BRANCH** | `` | `(ram, 0x409da4, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x409da4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 59 | `0x409da4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x409da4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x409da4` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x409da4` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x409da4` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x409da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x409da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x409da5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 67 | `0x409dab` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 68 | `0x409dab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x409dab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x409db0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 71 | `0x409db0` | **CBRANCH** | `` | `(ram, 0x409dee, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x409db2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x409db2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x409db5` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 75 | `0x409db5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 76 | `0x409db5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 77 | `0x409db5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x409db9` | **CBRANCH** | `` | `(ram, 0x409dea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x409dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x409dbd` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 81 | `0x409dbd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x409dbf` | **CBRANCH** | `` | `(ram, 0x409dea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x409dc1` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 84 | `0x409dc1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x409dc1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 86 | `0x409dc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x409dc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x409dc9` | **CBRANCH** | `` | `(ram, 0x409dea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x409dcd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 90 | `0x409dcd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x409dcd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x409dcd` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x409dcd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x409dcd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x409dd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x409dd4` | **CBRANCH** | `` | `(ram, 0x409dea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x409dd8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df150, 8)` | Direct function call |
| 98 | `0x409dd8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x409dd8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x409dd8` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x409dd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x409dd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x409ddd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x409ddf` | **CBRANCH** | `` | `(ram, 0x409dea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x409de2` | **CALL** | `` | `(ram, 0x486240, 8), (register, 0x18, 4)` | Direct function call |
| 106 | `0x409de2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x409de2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x409de2` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x409de2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x409de2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x409dea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x409dea` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x409dea` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x409dea` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x409dea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x409dea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x409dec` | **CBRANCH** | `` | `(ram, 0x409d9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x409df2` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x409df2` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x409df2` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x409df2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x409df2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x409df7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x409df7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x409dfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x409dfc` | **CBRANCH** | `` | `(ram, 0x409e61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x409e00` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 128 | `0x409e06` | **BRANCH** | `` | `(ram, 0x409e10, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x409e10` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 130 | `0x409e10` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x409e10` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x409e10` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x409e10` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x409e10` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x409e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x409e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x409e11` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffffe64, 4)` | Integer addition |
| | | | | | |
| 138 | `0x409e17` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 139 | `0x409e17` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x409e17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x409e1c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 142 | `0x409e1c` | **CBRANCH** | `` | `(ram, 0x409e5d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x409e1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x409e1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x409e21` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 146 | `0x409e21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 147 | `0x409e21` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 148 | `0x409e21` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x409e25` | **CBRANCH** | `` | `(ram, 0x409e59, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x409e27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x409e29` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 152 | `0x409e29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 153 | `0x409e29` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x409e2b` | **CBRANCH** | `` | `(ram, 0x409e59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x409e2d` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x100002d3, 4), (const, 0x22, 4)` | Integer addition |
| 156 | `0x409e2d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x409e2d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 158 | `0x409e2d` | **CAST** | `(unique, 0x100002d3, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 159 | `0x409e2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x409e31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x409e35` | **CBRANCH** | `` | `(ram, 0x409e59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x409e39` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x59f120, 8)` | Direct function call |
| 163 | `0x409e39` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x409e39` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x409e39` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x409e39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x409e39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x409e3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x409e40` | **CBRANCH** | `` | `(ram, 0x409e59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x409e43` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x18, 4)` | Direct function call |
| 171 | `0x409e43` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x409e43` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x409e43` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x409e43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x409e43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x409e49` | **CALL** | `` | `(ram, 0x565510, 8), (register, 0x18, 4)` | Direct function call |
| 177 | `0x409e49` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x409e49` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x409e49` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x409e49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x409e49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x409e4e` | **LOAD** | `(unique, 0x100002db, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 183 | `0x409e4e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x409e57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 185 | `0x409e57` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 186 | `0x409e57` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x409e57` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x409e57` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x409e57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x409e57` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x409e59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 192 | `0x409e59` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x409e59` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x409e59` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x409e59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x409e59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x409e5b` | **CBRANCH** | `` | `(ram, 0x409e08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x409e65` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 199 | `0x409e65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x409e65` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x409e65` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x409e65` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x409e65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x409e65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x409e65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x409e69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (stack, 0x8, 4)` | Direct function call |
| 207 | `0x409e69` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x409e69` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x409e69` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x409e69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x409e69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x409e71` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 213 | `0x409e71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 214 | `0x409e71` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x409e71` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x409e71` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x409e71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x409e74` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x409e76` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xa9b0cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x409e7b` | **BRANCH** | `` | `(ram, 0x409e80, 1)` | Unconditional jump to target address |
| | | | | | |
| 221 | `0x409e80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x409e80` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x409e80` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x409e80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x409e83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 226 | `0x409e85` | **CBRANCH** | `` | `(ram, 0x409e8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 227 | `0x409e85` | **COPY** | `(unique, 0x1000029a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x409e87` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 229 | `0x409e87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x409e87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 231 | `0x409e87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x409e8a` | **CBRANCH** | `` | `(ram, 0x409e8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 233 | `0x409e8a` | **COPY** | `(unique, 0x1000029e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x409e8c` | **COPY** | `(unique, 0x100002a2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x409e8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 236 | `0x409e8e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000029a, 4), (unique, 0x1000029e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x409e90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x409e92` | **CBRANCH** | `` | `(ram, 0x409e9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 239 | `0x409e92` | **COPY** | `(unique, 0x1000028e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x409e94` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 241 | `0x409e94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x409e94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 243 | `0x409e94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x409e97` | **CBRANCH** | `` | `(ram, 0x409e9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 245 | `0x409e97` | **COPY** | `(unique, 0x10000292, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x409e99` | **COPY** | `(unique, 0x10000296, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x409e9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x409e9b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000028e, 4), (unique, 0x10000292, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x409e9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x409e9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 251 | `0x409ea0` | **CBRANCH** | `` | `(ram, 0x409ea9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 252 | `0x409ea0` | **COPY** | `(unique, 0x10000282, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x409ea2` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 254 | `0x409ea2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x409ea2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 256 | `0x409ea2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x409ea5` | **CBRANCH** | `` | `(ram, 0x409ea9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 258 | `0x409ea5` | **COPY** | `(unique, 0x10000286, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x409ea7` | **COPY** | `(unique, 0x1000028a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x409ea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x409ea9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000282, 4), (unique, 0x10000286, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x409ea9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x409eac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x409eae` | **CBRANCH** | `` | `(ram, 0x409eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 265 | `0x409eae` | **COPY** | `(unique, 0x10000276, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x409eb0` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 267 | `0x409eb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x409eb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 269 | `0x409eb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x409eb3` | **CBRANCH** | `` | `(ram, 0x409eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 271 | `0x409eb3` | **COPY** | `(unique, 0x1000027a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x409eb5` | **COPY** | `(unique, 0x1000027e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x409eb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x409eb7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000276, 4), (unique, 0x1000027a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x409eb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x409eba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x409ebc` | **CBRANCH** | `` | `(ram, 0x409ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 278 | `0x409ebc` | **COPY** | `(unique, 0x1000026a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x409ebe` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 280 | `0x409ebe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x409ebe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 282 | `0x409ebe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x409ec1` | **CBRANCH** | `` | `(ram, 0x409ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 284 | `0x409ec1` | **COPY** | `(unique, 0x1000026e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x409ec3` | **COPY** | `(unique, 0x10000272, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x409ec5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x409ec5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000026a, 4), (unique, 0x1000026e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x409ec5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x409ec8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x409eca` | **CBRANCH** | `` | `(ram, 0x409ed3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 291 | `0x409eca` | **COPY** | `(unique, 0x1000025e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x409ecc` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 293 | `0x409ecc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x409ecc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 295 | `0x409ecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x409ecf` | **CBRANCH** | `` | `(ram, 0x409ed3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 297 | `0x409ecf` | **COPY** | `(unique, 0x10000262, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x409ed1` | **COPY** | `(unique, 0x10000266, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x409ed3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x409ed3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000025e, 4), (unique, 0x10000262, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x409ed3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x409ed6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 303 | `0x409ed8` | **CBRANCH** | `` | `(ram, 0x409ee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 304 | `0x409ed8` | **COPY** | `(unique, 0x10000252, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x409eda` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 306 | `0x409eda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x409eda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 308 | `0x409eda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x409edd` | **CBRANCH** | `` | `(ram, 0x409ee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 310 | `0x409edd` | **COPY** | `(unique, 0x10000256, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x409edf` | **COPY** | `(unique, 0x1000025a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x409ee1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x409ee1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000252, 4), (unique, 0x10000256, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x409ee1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x409ee4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 316 | `0x409ee6` | **CBRANCH** | `` | `(ram, 0x409eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 317 | `0x409ee6` | **COPY** | `(unique, 0x10000246, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x409ee8` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 319 | `0x409ee8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x409ee8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 321 | `0x409ee8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x409eeb` | **CBRANCH** | `` | `(ram, 0x409eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 323 | `0x409eeb` | **COPY** | `(unique, 0x1000024a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x409eed` | **COPY** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x409eef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x409eef` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000246, 4), (unique, 0x1000024a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x409eef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x409ef2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 329 | `0x409ef4` | **CBRANCH** | `` | `(ram, 0x409efd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 330 | `0x409ef4` | **COPY** | `(unique, 0x1000023a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x409ef6` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 332 | `0x409ef6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x409ef6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 334 | `0x409ef6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x409ef9` | **CBRANCH** | `` | `(ram, 0x409efd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 336 | `0x409ef9` | **COPY** | `(unique, 0x1000023e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x409efb` | **COPY** | `(unique, 0x10000242, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x409efd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x409efd` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000023a, 4), (unique, 0x1000023e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x409efd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x409f00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 342 | `0x409f02` | **CBRANCH** | `` | `(ram, 0x409f0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 343 | `0x409f02` | **COPY** | `(unique, 0x1000022e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x409f04` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 345 | `0x409f04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x409f04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 347 | `0x409f04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x409f07` | **CBRANCH** | `` | `(ram, 0x409f0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 349 | `0x409f07` | **COPY** | `(unique, 0x10000232, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x409f09` | **COPY** | `(unique, 0x10000236, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x409f0b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000022e, 4), (unique, 0x10000232, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x409f0b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x409f13` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000030f, 4), (const, 0xa9c06c, 4)` | Signed integer less-than (<) |
| 354 | `0x409f13` | **CBRANCH** | `` | `(ram, 0x409e80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 355 | `0x409f13` | **CAST** | `(unique, 0x1000030f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x409f19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 357 | `0x409f1b` | **CBRANCH** | `` | `(ram, 0x409f5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x409f1d` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer addition |
| 359 | `0x409f1d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x409f1d` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 361 | `0x409f1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x409f21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 363 | `0x409f24` | **CBRANCH** | `` | `(ram, 0x409f5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x409f2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x409f2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x409f2e` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 367 | `0x409f2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 368 | `0x409f2e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 369 | `0x409f2e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x409f32` | **CBRANCH** | `` | `(ram, 0x409f38, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x409f34` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x409f36` | **BRANCH** | `` | `(ram, 0x409f40, 1)` | Unconditional jump to target address |
| | | | | | |
| 373 | `0x409f38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 374 | `0x409f3d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer multiplication |
| 375 | `0x409f3d` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 376 | `0x409f3d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x409f40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 378 | `0x409f40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 379 | `0x409f40` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x409f43` | **CBRANCH** | `` | `(ram, 0x409f5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x409f46` | **CALL** | `` | `(ram, 0x731a00, 8), (register, 0x18, 4)` | Direct function call |
| 382 | `0x409f46` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x409f46` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x409f46` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x409f46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x409f46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x409f4c` | **CALL** | `` | `(ram, 0x4089a0, 8), (stack, 0x4, 4)` | Direct function call |
| 388 | `0x409f4c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x409f4c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x409f4c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x409f4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x409f4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x409f52` | **CALL** | `` | `(ram, 0x731a70, 8), (register, 0x18, 4)` | Direct function call |
| 394 | `0x409f52` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x409f52` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x409f52` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x409f52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x409f52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x409f5a` | **BRANCH** | `` | `(ram, 0x409f65, 1)` | Unconditional jump to target address |
| | | | | | |
| 400 | `0x409f5d` | **CALL** | `` | `(ram, 0x4089a0, 8), (stack, 0x4, 4)` | Direct function call |
| 401 | `0x409f5d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x409f5d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x409f5d` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x409f5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x409f5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x409f65` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x409f65` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x409f65` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x409f65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x409f65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x409f65` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 412 | `0x409f70` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 413 | `0x409f76` | **CALL** | `` | `(ram, 0x5324a0, 8), (stack, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 414 | `0x409f76` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x409f76` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x409f76` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x409f76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x409f76` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x409f7d` | **CALL** | `` | `(ram, 0x4c4b70, 8)` | Direct function call |
| 420 | `0x409f7d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x409f7d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x409f7d` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x409f7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x409f7d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x409f83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (stack, 0x8, 4)` | Direct function call |
| 426 | `0x409f83` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x409f83` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x409f83` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x409f83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x409f83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0x409f8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 432 | `0x409f90` | **CBRANCH** | `` | `(ram, 0x409f99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x409f92` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x858a34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x409f97` | **BRANCH** | `` | `(ram, 0x409f9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 435 | `0x409f9a` | **CALL** | `` | `(ram, 0x4c4b40, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 436 | `0x409f9a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x409f9a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x409f9a` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x409f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x409f9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x409f9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 442 | `0x409fa8` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 443 | `0x409fab` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 444 | `0x409fb1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c3, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 445 | `0x409fb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031f, 4), (register, 0x...` | Store value to memory address |
| 446 | `0x409fb1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x409fb1` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x409fb1` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x409fb1` | **PTRSUB** | `(unique, 0x100001c3, 4)` | `(const, 0x0, 4), (const, 0x8e4cc8, 4)` | Pointer subtraction or struct field offset access |
| 450 | `0x409fb1` | **CAST** | `(unique, 0x1000031f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x409fbb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001cf, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 452 | `0x409fbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000323, 4), (stack, 0xfff...` | Store value to memory address |
| 453 | `0x409fbb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x409fbb` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x409fbb` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x409fbb` | **PTRSUB** | `(unique, 0x100001cf, 4)` | `(const, 0x0, 4), (const, 0x8e4ccc, 4)` | Pointer subtraction or struct field offset access |
| 457 | `0x409fbb` | **CAST** | `(unique, 0x10000323, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x409fc4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001bb, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 459 | `0x409fc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 460 | `0x409fc4` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000022a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 461 | `0x409fc4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x409fc4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x409fc4` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x409fc4` | **PTRSUB** | `(unique, 0x100001bb, 4)` | `(const, 0x0, 4), (const, 0x8e4cc7, 4)` | Pointer subtraction or struct field offset access |
| 465 | `0x409fc4` | **INT_RIGHT** | `(unique, 0x1000022a, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 466 | `0x409fca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b7, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 467 | `0x409fca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000327, 4), (const, 0xfff...` | Store value to memory address |
| 468 | `0x409fca` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x409fca` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x409fca` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x409fca` | **PTRSUB** | `(unique, 0x100001b7, 4)` | `(const, 0x0, 4), (const, 0x8e4cc4, 4)` | Pointer subtraction or struct field offset access |
| 472 | `0x409fca` | **CAST** | `(unique, 0x10000327, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x409fd9` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| 474 | `0x409fd9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x409fd9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x409fd9` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x409fe8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 478 | `0x409fe8` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 479 | `0x409fe8` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 480 | `0x409fe8` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |