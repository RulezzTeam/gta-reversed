_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004404a0`

> **Function:** `FUN_004404a0` | **Entry:** `0x4404a0` | **Total ops:** 2520

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e02e0` | `0x5e02e0` | — | [method.md](../FUN_005e02e0_0x5e02e0/method.md) | No |
| `thunk_FUN_015672b0` | `0x4103a0` | — | [method.md](../thunk_FUN_015672b0_0x4103a0/method.md) | No |
| `thunk_FUN_01567820` | `0x4045b0` | — | [method.md](../thunk_FUN_01567820_0x4045b0/method.md) | No |
| `FUN_0040d3f0` | `0x40d3f0` | — | [method.md](../FUN_0040d3f0_0x40d3f0/method.md) | No |
| `FUN_0043e690` | `0x43e690` | — | [method.md](../FUN_0043e690_0x43e690/method.md) | No |
| `thunk_FUN_0156de80` | `0x44dcd0` | — | [method.md](../thunk_FUN_0156de80_0x44dcd0/method.md) | No |
| `FUN_0050ade0` | `0x50ade0` | — | [method.md](../FUN_0050ade0_0x50ade0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0050bf00` | `0x50bf00` | — | [method.md](../FUN_0050bf00_0x50bf00/method.md) | No |
| `thunk_FUN_0040116d` | `0x50ac20` | — | [method.md](../thunk_FUN_0040116d_0x50ac20/method.md) | No |
| `thunk_FUN_01560930` | `0x43ecf0` | — | [method.md](../thunk_FUN_01560930_0x43ecf0/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_004b5620` | `0x4b5620` | — | [method.md](../FUN_004b5620_0x4b5620/method.md) | No |
| `thunk_FUN_01566d50` | `0x43e1c0` | — | [method.md](../thunk_FUN_01566d50_0x43e1c0/method.md) | No |
| `FUN_004adfd0` | `0x4adfd0` | — | [method.md](../FUN_004adfd0_0x4adfd0/method.md) | No |
| `FUN_005f7470` | `0x5f7470` | — | [method.md](../FUN_005f7470_0x5f7470/method.md) | No |
| `FUN_004ae070` | `0x4ae070` | — | [method.md](../FUN_004ae070_0x4ae070/method.md) | No |
| `thunk_FUN_01564090` | `0x43e410` | — | [method.md](../thunk_FUN_01564090_0x43e410/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_005a8390` | `0x5a8390` | — | [method.md](../FUN_005a8390_0x5a8390/method.md) | No |
| `FUN_0050bab0` | `0x50bab0` | — | [method.md](../FUN_0050bab0_0x50bab0/method.md) | No |
| `FUN_005083c0` | `0x5083c0` | — | [method.md](../FUN_005083c0_0x5083c0/method.md) | No |
| `thunk_FUN_00406b2a` | `0x6e9d70` | — | [method.md](../thunk_FUN_00406b2a_0x6e9d70/method.md) | No |
| `FUN_0044a170` | `0x44a170` | — | [method.md](../FUN_0044a170_0x44a170/method.md) | No |
| `thunk_FUN_015678a0` | `0x43ed80` | — | [method.md](../thunk_FUN_015678a0_0x43ed80/method.md) | No |
| `FUN_00598180` | `0x598180` | — | [method.md](../FUN_00598180_0x598180/method.md) | No |
| `FUN_006122c0` | `0x6122c0` | — | [method.md](../FUN_006122c0_0x6122c0/method.md) | No |
| `FUN_0043e6d0` | `0x43e6d0` | — | [method.md](../FUN_0043e6d0_0x43e6d0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_005619d0` | `0x5619d0` | — | [method.md](../FUN_005619d0_0x5619d0/method.md) | No |
| `FUN_005616e0` | `0x5616e0` | — | [method.md](../FUN_005616e0_0x5616e0/method.md) | No |
| `FUN_007ee2a0` | `0x7ee2a0` | — | [method.md](../FUN_007ee2a0_0x7ee2a0/method.md) | No |
| `FUN_0040eb70` | `0x40eb70` | — | [method.md](../FUN_0040eb70_0x40eb70/method.md) | No |
| `FUN_0043e8b0` | `0x43e8b0` | — | [method.md](../FUN_0043e8b0_0x43e8b0/method.md) | No |
| `FUN_00598f50` | `0x598f50` | — | [method.md](../FUN_00598f50_0x598f50/method.md) | No |
| `thunk_FUN_01562c80` | `0x407a30` | — | [method.md](../thunk_FUN_01562c80_0x407a30/method.md) | No |
| `FUN_00561a00` | `0x561a00` | — | [method.md](../FUN_00561a00_0x561a00/method.md) | No |
| `thunk_FUN_01566490` | `0x407a40` | — | [method.md](../thunk_FUN_01566490_0x407a40/method.md) | No |
| `FUN_0055ff20` | `0x55ff20` | — | [method.md](../FUN_0055ff20_0x55ff20/method.md) | No |
| `FUN_0055fec0` | `0x55fec0` | — | [method.md](../FUN_0055fec0_0x55fec0/method.md) | No |
| `FUN_007204c0` | `0x7204c0` | — | [method.md](../FUN_007204c0_0x7204c0/method.md) | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `FUN_0043eaf0` | `0x43eaf0` | — | [method.md](../FUN_0043eaf0_0x43eaf0/method.md) | No |
| `FUN_00486b00` | `0x486b00` | — | [method.md](../FUN_00486b00_0x486b00/method.md) | No |
| `thunk_FUN_015623f0` | `0x49ae30` | — | [method.md](../thunk_FUN_015623f0_0x49ae30/method.md) | No |
| `FUN_0049bbe0` | `0x49bbe0` | — | [method.md](../FUN_0049bbe0_0x49bbe0/method.md) | No |
| `FUN_006160a0` | `0x6160a0` | — | [method.md](../FUN_006160a0_0x6160a0/method.md) | No |
| `FUN_0046a000` | `0x46a000` | — | [method.md](../FUN_0046a000_0x46a000/method.md) | No |
| `FUN_0043f1f0` | `0x43f1f0` | — | [method.md](../FUN_0043f1f0_0x43f1f0/method.md) | No |
| `FUN_0043e990` | `0x43e990` | — | [method.md](../FUN_0043e990_0x43e990/method.md) | No |
| `thunk_FUN_01560ed0` | `0x43fd50` | — | [method.md](../thunk_FUN_01560ed0_0x43fd50/method.md) | No |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_00691250` | `0x691250` | — | [method.md](../FUN_00691250_0x691250/method.md) | No |
| `FUN_0053c500` | `0x53c500` | — | [method.md](../FUN_0053c500_0x53c500/method.md) | No |
| `FUN_004b2190` | `0x4b2190` | — | [method.md](../FUN_004b2190_0x4b2190/method.md) | No |
| `thunk_FUN_01569780` | `0x43e650` | — | [method.md](../thunk_FUN_01569780_0x43e650/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00588bb0` | `0x588bb0` | — | [method.md](../FUN_00588bb0_0x588bb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int * | int | — |
| float10 | float10 | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| char | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x96a7d8` | `DAT_0096a7d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0096a7d8/code.c) | [references.md](../../data/globals/DAT_0096a7d8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4404a0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4404a2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837806, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4404ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4404ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4404bd` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(ram, 0x96a7c0, 4), (const, 0x28, 4)` | Integer addition |
| 5 | `0x4404bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4404bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4404c1` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(ram, 0x96a7c0, 4), (const, 0x24, 4)` | Integer addition |
| 8 | `0x4404c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4404c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4404c4` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(ram, 0x96a7c0, 4), (const, 0x20, 4)` | Integer addition |
| 11 | `0x4404c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4404c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4404e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e02e0, 8)` | Direct function call |
| 14 | `0x4404e2` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4404e2` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4404e2` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4404e2` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4404e2` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4404e2` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4404e2` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4404e2` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4404e2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4404e2` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4404e2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4404e2` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4404e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000507, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4404e2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4404e2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0xa900, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4404e2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa900, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4404e2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4404e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4404e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4404e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4404e2` | **COPY** | `(unique, 0x10000507, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4404e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x4404e9` | **CBRANCH** | `` | `(ram, 0x4404f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4404f1` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(ram, 0x96a7c0, 4), (const, 0x32, 4)` | Integer addition |
| 38 | `0x4404f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4404f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4404f4` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 41 | `0x4404f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 42 | `0x4404f4` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4404f4` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4404f4` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4404f4` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4404f4` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4404f4` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4404f4` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4404f4` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4404f4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4404f4` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4404f4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4404f4` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4404f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4404f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4404f7` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 57 | `0x4404f7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4404f7` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x17100, 2), (const, 0x202, 2)` | Bitwise AND |
| 59 | `0x4404f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 60 | `0x4404f7` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4404f7` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4404f7` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4404f7` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4404f7` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4404f7` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4404f7` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4404f7` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4404f7` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4404f7` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4404f7` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4404f7` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4404f7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4404f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4404fd` | **CBRANCH** | `` | `(ram, 0x440678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x440503` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x440503` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x44050e` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 78 | `0x44050e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x440510` | **CBRANCH** | `` | `(ram, 0x440678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x440516` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x44051b` | **CALL** | `` | `(ram, 0x4103a0, 8), (unique, 0x7600, 4)` | Direct function call |
| 82 | `0x44051b` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x44051b` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x44051b` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x44051b` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x44051b` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x44051b` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x44051b` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x44051b` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x44051b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x44051b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x44051b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x44051b` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x44051b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x44051b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x44051b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x44051b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x44051b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x44051b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x44051b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x44051b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x440520` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x440525` | **CALL** | `` | `(ram, 0x4045b0, 8), (unique, 0x7600, 4)` | Direct function call |
| 104 | `0x440525` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x440525` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x440525` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x440525` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x440525` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x440525` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x440525` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x440525` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x440525` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x440525` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x440525` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x440525` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x440525` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x440525` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x440525` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x440525` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x440525` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x440525` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x440525` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x440525` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x440532` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x440534` | **CBRANCH** | `` | `(ram, 0x440566, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x440536` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x44053d` | **COPY** | `(ram, 0xb76850, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x440544` | **CALL** | `` | `(ram, 0x40d3f0, 8), (unique, 0x7600, 4), (const, 0x20, 4)` | Direct function call |
| 129 | `0x440544` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x440544` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x440544` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x440544` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x440544` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x440544` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x440544` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x440544` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x440544` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x440544` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x440544` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x440544` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x440544` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x440544` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x440544` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x440544` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x440544` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x440544` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x440544` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x440544` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x440552` | **CALL** | `` | `(ram, 0x43e690, 8)` | Direct function call |
| 150 | `0x440552` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x440552` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x440552` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x440552` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x440552` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x440552` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x440552` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x440552` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x440552` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x440552` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x440552` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x440552` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x440552` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x440552` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x440552` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x440552` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x440552` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x440552` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x440552` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x440552` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x440557` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x440561` | **CALL** | `` | `(ram, 0x44dcd0, 8), (unique, 0x7600, 4)` | Direct function call |
| 172 | `0x440561` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x440561` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x440561` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x440561` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x440561` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x440561` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x440561` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x440561` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x440561` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x440561` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x440561` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x440561` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x440561` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x440561` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x440561` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x440561` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x440561` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x440561` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x440561` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x440561` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x440566` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x440566` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x440566` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x440566` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x440566` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x440566` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x440566` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x440566` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x440566` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x440566` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x440566` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x440566` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x440566` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x440566` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x440566` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x440566` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x440566` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x440566` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x440566` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x440566` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x44056b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x44056e` | **CBRANCH** | `` | `(ram, 0x4405e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x440570` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7cc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x440571` | **CBRANCH** | `` | `(ram, 0x44059b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x440573` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7cc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x440574` | **CBRANCH** | `` | `(ram, 0x4406ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x44057f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50ade0, 8)` | Direct function call |
| 219 | `0x44057f` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x44057f` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x44057f` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x44057f` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x44057f` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x44057f` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x44057f` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x44057f` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x44057f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x44057f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x44057f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x44057f` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x44057f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x44057f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x44057f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x44057f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x44057f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x44057f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x44057f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x44057f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x440584` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x440586` | **CBRANCH** | `` | `(ram, 0x440b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x44058c` | **COPY** | `(ram, 0x96a7cc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x440596` | **BRANCH** | `` | `(ram, 0x4406ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x44059b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x44059b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x4405a1` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 246 | `0x4405a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x4405a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x4405a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x4405a6` | **CBRANCH** | `` | `(ram, 0x4405b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x4405a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 251 | `0x4405aa` | **INT_ADD** | `(unique, 0x100005c3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 252 | `0x4405aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x4405aa` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 254 | `0x4405aa` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4405aa` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4405aa` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4405aa` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4405aa` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4405aa` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4405aa` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4405aa` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4405aa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4405aa` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4405aa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4405aa` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4405aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4405aa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4405aa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4405aa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4405aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4405aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4405aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4405aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x4405ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3a4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 275 | `0x4405b2` | **CBRANCH** | `` | `(ram, 0x440b54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x4405b8` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x4405b8` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4405b8` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x4405b8` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x4405b8` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x4405b8` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x4405b8` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x4405b8` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x4405b8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x4405b8` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x4405b8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4405b8` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4405b8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x4405b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x4405b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x4405b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x4405b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x4405b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x4405b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x4405c3` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 296 | `0x4405c3` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4405c3` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4405c3` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4405c3` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4405c3` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4405c3` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4405c3` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4405c3` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4405c3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4405c3` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4405c3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4405c3` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4405c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4405c3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4405c3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4405c3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4405c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4405c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4405c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x4405d4` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x3f800000, 4), (const, 0x0, 4)` | Direct function call |
| 316 | `0x4405d4` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4405d4` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4405d4` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4405d4` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4405d4` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4405d4` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4405d4` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4405d4` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4405d4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4405d4` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4405d4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4405d4` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4405d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4405d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4405d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4405d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4405d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4405d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4405d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x4405d9` | **COPY** | `(ram, 0x96a7cc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x4405e3` | **BRANCH** | `` | `(ram, 0x440b54, 1)` | Unconditional jump to target address |
| | | | | | |
| 337 | `0x4405e8` | **CALL** | `` | `(ram, 0x43ecf0, 8)` | Direct function call |
| 338 | `0x4405e8` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4405e8` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4405e8` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4405e8` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4405e8` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4405e8` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4405e8` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4405e8` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4405e8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4405e8` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4405e8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4405e8` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4405e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4405e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4405e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4405e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4405e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4405e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4405e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x4405f2` | **COPY** | `(ram, 0x96a7cc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x4405fc` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(ram, 0x96a7c0, 4), (const, 0x32, 4)` | Integer addition |
| 359 | `0x4405fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x4405fc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 361 | `0x4405fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x440607` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (stack, 0x4, 4)` | Direct function call |
| 363 | `0x440607` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x440607` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x440607` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x440607` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x440607` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x440607` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x440607` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x440607` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x440607` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x440607` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x440607` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(register, 0x4, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x440607` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x440607` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x440607` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x440607` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x440607` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x440607` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x440607` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x440607` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x440611` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x440613` | **CBRANCH** | `` | `(ram, 0x440b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x44061b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b5620, 8), (const, 0x10, 4)` | Direct function call |
| 385 | `0x44061b` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x44061b` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x44061b` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x44061b` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x44061b` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x44061b` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x44061b` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x44061b` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x44061b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x44061b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x44061b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x44061b` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x44061b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x44061b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x44061b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x44061b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x44061b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x44061b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x44061b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x440627` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 405 | `0x440629` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x440631` | **CBRANCH** | `` | `(ram, 0x44063d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x440636` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x43e1c0, 8), (stack, 0x4, 4)` | Direct function call |
| 408 | `0x440636` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x440636` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x440636` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x440636` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x440636` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x440636` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x440636` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x440636` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x440636` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x440636` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x440636` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x440636` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x440636` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x440636` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x440636` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x440636` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x440636` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x440636` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x440636` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 427 | `0x44063b` | **BRANCH** | `` | `(ram, 0x44063f, 1)` | Unconditional jump to target address |
| | | | | | |
| 428 | `0x44063d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x44063f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x44063f` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x44063f` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x44063f` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x44063f` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x44063f` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x44063f` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x44063f` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x44063f` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x44063f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x44063f` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x44063f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x44063f` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x44063f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x44063f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x44063f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x44063f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x44063f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x44063f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 448 | `0x440648` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x44064c` | **CALL** | `` | `(ram, 0x4adfd0, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 450 | `0x44064c` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x44064c` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x44064c` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x44064c` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x44064c` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x44064c` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x44064c` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x44064c` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x44064c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x44064c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x44064c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x44064c` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x44064c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x44064c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x44064c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x44064c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x44064c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x44064c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x44064c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0x440651` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 470 | `0x440659` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x440661` | **CALL** | `` | `(ram, 0x5f7470, 8), (unique, 0x7600, 4)` | Direct function call |
| 472 | `0x440661` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x440661` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x440661` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x440661` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x440661` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x440661` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x440661` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x440661` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x440661` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x440661` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x440661` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x440661` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x440661` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x440661` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x440661` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x440661` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x440661` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x440661` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x440661` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x44066a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x44066e` | **CALL** | `` | `(ram, 0x4ae070, 8)` | Direct function call |
| 493 | `0x44066e` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x44066e` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x44066e` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x44066e` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x44066e` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x44066e` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x44066e` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x44066e` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x44066e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x44066e` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x44066e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x44066e` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x44066e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x44066e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x44066e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x44066e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x44066e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x44066e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x44066e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x44067d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7cc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 513 | `0x440680` | **CBRANCH** | `` | `(ram, 0x440ab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x440686` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a7cc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 515 | `0x440689` | **CBRANCH** | `` | `(ram, 0x440a92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x440694` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(ram, 0x96a7c0, 4), (const, 0x32, 4)` | Integer addition |
| 517 | `0x440694` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x440694` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 519 | `0x440694` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x44069e` | **COPY** | `(ram, 0x96a7dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x4406ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 522 | `0x4406ad` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x4406ad` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x4406ad` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x4406ad` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x4406ad` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x4406ad` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x4406ad` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4), (ram, 0xb6f030, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x4406ad` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4), (ram, 0xb6f034, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x4406ad` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x4406ad` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x4406ad` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x4406ad` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x4406ad` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x4406ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x4406ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x4406ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x4406ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x4406ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x4406ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x4406ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x4406ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 543 | `0x4406b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 544 | `0x4406b5` | **SUBPIECE** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 545 | `0x4406bb` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(unique, 0x10000533, 4), (const, 0x2f, 4)` | Integer addition |
| 546 | `0x4406bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb72914, 1)` | Store value to memory address |
| 547 | `0x4406bb` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4406bb` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4406bb` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4406bb` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4406bb` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4406bb` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4406bb` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4406bb` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4406bb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4406bb` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4406bb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4406bb` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4406bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4406bb` | **CAST** | `(unique, 0x10000533, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 561 | `0x4406bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x4406be` | **CBRANCH** | `` | `(ram, 0x4406d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x4406c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 564 | `0x4406c0` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 565 | `0x4406c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 566 | `0x4406c0` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 567 | `0x4406c6` | **CBRANCH** | `` | `(ram, 0x4406d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x4406c8` | **SUBPIECE** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 569 | `0x4406ce` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 570 | `0x4406ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb72914, 1)` | Store value to memory address |
| 571 | `0x4406ce` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4406ce` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4406ce` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4406ce` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4406ce` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4406ce` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4406ce` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4406ce` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4406ce` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4406ce` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4406ce` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4406ce` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4406ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4406ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x4406d1` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x4406d1` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x4406d1` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x4406d1` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x4406d1` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x4406d1` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x4406d1` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4), (ram, 0xb6f030, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x4406d1` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4), (ram, 0xb6f034, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x4406d1` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x4406d1` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x4406d1` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x4406d1` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x4406d1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 598 | `0x4406d7` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 599 | `0x4406d9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 600 | `0x4406d9` | **INT_2COMP** | `(unique, 0x10000247, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 601 | `0x4406db` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000247, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 602 | `0x4406de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 603 | `0x4406de` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4406de` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4406de` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4406de` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4406de` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4406de` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4406de` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4406de` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4406de` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4406de` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4406de` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4406de` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4406de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4406de` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x1e3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 617 | `0x4406e4` | **CALL** | `` | `(ram, 0x43e410, 8)` | Direct function call |
| 618 | `0x4406e4` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4406e4` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4406e4` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4406e4` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4406e4` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4406e4` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4406e4` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4406e4` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4406e4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4406e4` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4406e4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4406e4` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4406e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4406e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4406e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4406e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4406e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4406e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4406e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4406e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x4406e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 639 | `0x4406e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 640 | `0x4406ef` | **INT_OR** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise OR |
| | | | | | |
| 641 | `0x4406f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 4)` | Store value to memory address |
| 642 | `0x4406f7` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4406f7` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4406f7` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4406f7` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4406f7` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4406f7` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4406f7` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4406f7` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4406f7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4406f7` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4406f7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4406f7` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4406f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4406f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 656 | `0x4406fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 657 | `0x4406fd` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4406fd` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4406fd` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4406fd` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4406fd` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4406fd` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4406fd` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4406fd` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4406fd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4406fd` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4406fd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4406fd` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4406fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4406fd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4406fd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4406fd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4406fd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4406fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4406fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4406fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 677 | `0x440702` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 678 | `0x440702` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 679 | `0x440702` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 680 | `0x440702` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 681 | `0x440702` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x440702` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x440702` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x440702` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x440702` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x440702` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x440702` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x440702` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x440702` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x440702` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x440702` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x440702` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x440702` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x440702` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x44070a` | **CALL** | `` | `(ram, 0x5a8390, 8), (stack, 0x4, 4)` | Direct function call |
| 696 | `0x44070a` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x44070a` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x44070a` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x44070a` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x44070a` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x44070a` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x44070a` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x44070a` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x44070a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x44070a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x44070a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x44070a` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x44070a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x44070a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x44070a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x44070a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x44070a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x44070a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x44070a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x44070a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 716 | `0x440712` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(register, 0x4, 4), (const, 0x31, 4)` | Integer addition |
| 717 | `0x440712` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 718 | `0x440712` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 719 | `0x440712` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 720 | `0x440712` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x440716` | **CBRANCH** | `` | `(ram, 0x440728, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 722 | `0x44071d` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(ram, 0x96a7c0, 4), (const, 0x31, 4)` | Integer addition |
| 723 | `0x44071d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x44071d` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xdf, 1)` | Bitwise AND |
| 725 | `0x44071d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 726 | `0x44071d` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x44071d` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x44071d` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x44071d` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x44071d` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x44071d` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x44071d` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x44071d` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x44071d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x44071d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x44071d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x44071d` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x44071d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x440731` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 740 | `0x44073b` | **CBRANCH** | `` | `(ram, 0x440753, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x44073d` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 742 | `0x44073d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 743 | `0x44073d` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x44073d` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x44073d` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x44073d` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x44073d` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x44073d` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x44073d` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x44073d` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x44073d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x44073d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x44073d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x44073d` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x44073d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x44073d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x440746` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34, 4)` | Integer addition |
| 758 | `0x440746` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 759 | `0x440746` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x440746` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x440746` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x440746` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x440746` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x440746` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x440746` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x440746` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x440746` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x440746` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x440746` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x440746` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x440746` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x440746` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x44074e` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(ram, 0xb6f03c, 4), (const, 0x38, 4)` | Integer addition |
| 774 | `0x44074e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 775 | `0x44074e` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x44074e` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x44074e` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x44074e` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x44074e` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x44074e` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x44074e` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x44074e` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x44074e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x44074e` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x44074e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x44074e` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x44074e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x44074e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)