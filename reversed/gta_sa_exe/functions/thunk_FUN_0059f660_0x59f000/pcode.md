# P-code Listing: `thunk_FUN_0059f660`

> **Function:** `thunk_FUN_0059f660` | **Entry:** `0x59f000` | **Total ops:** 258

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00409c90` | `0x409c90` | — | [method.md](../FUN_00409c90_0x409c90/method.md) | No |
| `thunk_FUN_01569cd0` | `0x46abc0` | — | [method.md](../thunk_FUN_01569cd0_0x46abc0/method.md) | No |
| `thunk_FUN_0156dbe0` | `0x4107d0` | — | [method.md](../thunk_FUN_0156dbe0_0x4107d0/method.md) | No |
| `FUN_00587c60` | `0x587c60` | — | [method.md](../FUN_00587c60_0x587c60/method.md) | No |
| `FUN_004c4bb0` | `0x4c4bb0` | — | [method.md](../FUN_004c4bb0_0x4c4bb0/method.md) | No |
| `FUN_00731a30` | `0x731a30` | — | [method.md](../FUN_00731a30_0x731a30/method.md) | No |
| `FUN_0059f450` | `0x59f450` | — | [method.md](../FUN_0059f450_0x59f450/method.md) | No |
| `FUN_0044d960` | `0x44d960` | — | [method.md](../FUN_0044d960_0x44d960/method.md) | No |
| `FUN_005393f0` | `0x5393f0` | — | [method.md](../FUN_005393f0_0x5393f0/method.md) | No |
| `FUN_00542450` | `0x542450` | — | [method.md](../FUN_00542450_0x542450/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |
| float * | float | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59f662` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d228, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x59f66d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x59f66d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x59f680` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100000e...` | Store value to memory address |
| 4 | `0x59f680` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x59f680` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x59f680` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x59f680` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000012b, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x59f680` | **PTRSUB** | `(unique, 0x100000ef, 4)` | `(const, 0x0, 4), (const, 0x866f60, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x59f680` | **COPY** | `(unique, 0x1000012b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x59f686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x59f686` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x300000, 4)` | Bitwise AND |
| 12 | `0x59f686` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x59f686` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x59f690` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x59f698` | **CBRANCH** | `` | `(ram, 0x59f6e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x59f69a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000012f, 4)` | Load value from memory address |
| 17 | `0x59f69a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x59f69a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x59f69a` | **CAST** | `(unique, 0x1000012f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x59f6a4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 21 | `0x59f6a4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 22 | `0x59f6a4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000133, 4)` | Load value from memory address |
| 23 | `0x59f6a4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x59f6a4` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4), (const, 0xa90cf0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x59f6a4` | **CAST** | `(unique, 0x10000133, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x59f6ac` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6676, 4)` | Integer addition |
| | | | | | |
| 27 | `0x59f6b2` | **CALL** | `` | `(ram, 0x409c90, 8), (register, 0x0, 4)` | Direct function call |
| 28 | `0x59f6b2` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x59f6b2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x59f6b2` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x59f6b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x59f6b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x59f6b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x59f6b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x59f6b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x59f6b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x59f6c6` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffcfffff, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x59f6cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 39 | `0x59f6cc` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x59f6cc` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x59f6cc` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x59f6cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x59f6cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x59f6d4` | **CALL** | `` | `(ram, 0x46abc0, 8)` | Direct function call |
| 45 | `0x59f6d4` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x59f6d4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x59f6d4` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x59f6d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x59f6d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x59f6d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x59f6d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x59f6dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000137, 4), (const, 0xfff...` | Store value to memory address |
| 53 | `0x59f6dc` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x59f6dc` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x59f6dc` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x59f6dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x59f6dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x59f6dc` | **CAST** | `(unique, 0x10000137, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x59f6e5` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x1000013b, 4), (const, 0x142, 4)` | Integer addition |
| 60 | `0x59f6e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x59f6e5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 62 | `0x59f6e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x59f6e5` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x59f6e5` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x59f6e5` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x59f6e5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x59f6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x59f6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x59f6e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x59f6e5` | **CAST** | `(unique, 0x1000013b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 71 | `0x59f6e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x59f6ec` | **CBRANCH** | `` | `(ram, 0x59f709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x59f6ee` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x10000143, 4), (const, 0x22, 4)` | Integer addition |
| 74 | `0x59f6ee` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x59f6ee` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x59f6ee` | **CAST** | `(unique, 0x10000143, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 77 | `0x59f6ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x59f6f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 79 | `0x59f6f2` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x59f6f2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f7, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x59f6f9` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 82 | `0x59f6f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x59f6f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x59f6fc` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 85 | `0x59f6fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x59f6fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x59f701` | **CALL** | `` | `(ram, 0x4107d0, 8), (unique, 0x17000, 1)` | Direct function call |
| 88 | `0x59f701` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x59f701` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x59f701` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x59f701` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x59f701` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x59f701` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x59f701` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x59f709` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x59f709` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x59f709` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x59f709` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x59f709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x59f709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x59f709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x59f70f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x59f713` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000153, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 104 | `0x59f713` | **CAST** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x59f71c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x59f71c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x59f71f` | **INT_SDIV** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Signed integer division |
| | | | | | |
| 108 | `0x59f729` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (unique, 0x100000db, 4)` | Integer addition |
| 109 | `0x59f729` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 110 | `0x59f729` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x59f729` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x59f72d` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x100000db, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 113 | `0x59f730` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 114 | `0x59f735` | **CALL** | `` | `(ram, 0x587c60, 8), (const, 0x3, 4), (register, 0x4, 4)` | Direct function call |
| 115 | `0x59f735` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x59f735` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x59f735` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x59f735` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x59f735` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x59f735` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x59f735` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x59f73a` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000015b, 4), (const, 0x14a, 4)` | Integer addition |
| 123 | `0x59f73a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x59f73a` | **CAST** | `(unique, 0x1000015b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 125 | `0x59f73a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x59f744` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x59f748` | **CBRANCH** | `` | `(ram, 0x59f759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x59f754` | **CALL** | `` | `(ram, 0x4c4bb0, 8)` | Direct function call |
| 129 | `0x59f754` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x59f754` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x59f754` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x59f754` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x59f754` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x59f754` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x59f754` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x59f759` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x10000163, 4), (const, 0x16a, 4)` | Integer addition |
| 137 | `0x59f759` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x59f759` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x59f759` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x59f759` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x59f759` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x59f759` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x59f759` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x59f759` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x59f759` | **CAST** | `(unique, 0x10000163, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 146 | `0x59f759` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x59f760` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x59f764` | **CBRANCH** | `` | `(ram, 0x59f772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x59f766` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 150 | `0x59f76a` | **CALL** | `` | `(ram, 0x731a30, 8), (register, 0x0, 4)` | Direct function call |
| 151 | `0x59f76a` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x59f76a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x59f76a` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x59f76a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x59f76a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x59f76a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x59f76a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x59f772` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000016b, 4)` | Load value from memory address |
| 159 | `0x59f772` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 160 | `0x59f772` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x59f772` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x59f772` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x59f772` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x59f772` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x59f772` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x59f772` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x59f772` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x59f772` | **CAST** | `(unique, 0x1000016b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x59f779` | **CBRANCH** | `` | `(ram, 0x59f78c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x59f77b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbb4a70, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x59f783` | **CBRANCH** | `` | `(ram, 0x59f78c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x59f785` | **INT_ADD** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 173 | `0x59f78c` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x59f78e` | **CALL** | `` | `(ram, 0x59f450, 8)` | Direct function call |
| 175 | `0x59f78e` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x59f78e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x59f78e` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x59f78e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x59f78e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x59f78e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x59f78e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x59f793` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x1000016f, 4), (const, 0x22, 4)` | Integer addition |
| 183 | `0x59f793` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x59f793` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 185 | `0x59f793` | **CAST** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 186 | `0x59f793` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x59f797` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6b8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 188 | `0x59f79e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x59f7a0` | **CBRANCH** | `` | `(ram, 0x59f811, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x59f7a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x59f7a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x5c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x59f7a8` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 193 | `0x59f7a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x59f7a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x59f7ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x59f7ad` | **CBRANCH** | `` | `(ram, 0x59f7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x59f7af` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 198 | `0x59f7af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x59f7b2` | **BRANCH** | `` | `(ram, 0x59f7b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x59f7b4` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 201 | `0x59f7b4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x59f7b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x59f7b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x59f7b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x59f7ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 206 | `0x59f7c7` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (const, 0x41400000, 4)` | Floating-point addition |
| | | | | | |
| 207 | `0x59f7e7` | **FLOAT_SUB** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (const, 0x41400000, 4)` | Floating-point subtraction |
| | | | | | |
| 208 | `0x59f7f5` | **FLOAT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x17200, 4), (const, 0x41400000, 4)` | Floating-point addition |
| | | | | | |
| 209 | `0x59f803` | **FLOAT_SUB** | `(unique, 0x100000c7, 4)` | `(unique, 0x17200, 4), (const, 0x41400000, 4)` | Floating-point subtraction |
| | | | | | |
| 210 | `0x59f80c` | **CALL** | `` | `(ram, 0x44d960, 8), (unique, 0x100000c7, 4), (unique, 0x1...` | Direct function call |
| 211 | `0x59f80c` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x59f80c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x59f80c` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x59f80c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x59f80c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x59f80c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x59f80c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x59f811` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 219 | `0x59f811` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x59f811` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x59f811` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x59f811` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x59f811` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x59f811` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x59f811` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x59f811` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x59, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x59f817` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 228 | `0x59f819` | **CBRANCH** | `` | `(ram, 0x59f820, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x59f81b` | **CALL** | `` | `(ram, 0x5393f0, 8)` | Direct function call |
| 230 | `0x59f81b` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x59f81b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x59f81b` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x59f81b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x59f81b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x59f81b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x59f81b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x59f820` | **MULTIEQUAL** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (ram, 0x8cd6b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x59f820` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x59f820` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x59f820` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x59f820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x59f820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x59f822` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x59f82a` | **CALL** | `` | `(ram, 0x542450, 8)` | Direct function call |
| 245 | `0x59f82a` | **INDIRECT** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x59f82a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x59f82a` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x59f82a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x59f82a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x59f82a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x59f82a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x59f835` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x59f83f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 254 | `0x59f83f` | **COPY** | `(ram, 0x8cd6b8, 2)` | `(ram, 0x8cd6b8, 2)` | Direct copy/assignment of a value |
| 255 | `0x59f83f` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 256 | `0x59f83f` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 257 | `0x59f83f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |