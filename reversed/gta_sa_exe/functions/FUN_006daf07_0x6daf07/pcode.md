_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006daf07`

> **Function:** `FUN_006daf07` | **Entry:** `0x6daf07` | **Total ops:** 3690

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_004c6f70` | `0x4c6f70` | — | [method.md](../FUN_004c6f70_0x4c6f70/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `thunk_FUN_00401c9d` | `0x4185c0` | — | [method.md](../thunk_FUN_00401c9d_0x4185c0/method.md) | No |
| `FUN_0044e480` | `0x44e480` | — | [method.md](../FUN_0044e480_0x44e480/method.md) | No |
| `FUN_005def60` | `0x5def60` | — | [method.md](../FUN_005def60_0x5def60/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_004ad3f0` | `0x4ad3f0` | — | [method.md](../FUN_004ad3f0_0x4ad3f0/method.md) | No |
| `FUN_004ad830` | `0x4ad830` | — | [method.md](../FUN_004ad830_0x4ad830/method.md) | No |
| `FUN_004b35a0` | `0x4b35a0` | — | [method.md](../FUN_004b35a0_0x4b35a0/method.md) | No |
| `FUN_004b5ac0` | `0x4b5ac0` | — | [method.md](../FUN_004b5ac0_0x4b5ac0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_0056d230` | `0x56d230` | — | [method.md](../FUN_0056d230_0x56d230/method.md) | No |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_0049eb00` | `0x49eb00` | — | [method.md](../FUN_0049eb00_0x49eb00/method.md) | No |
| `FUN_004ad960` | `0x4ad960` | — | [method.md](../FUN_004ad960_0x4ad960/method.md) | No |
| `FUN_004ad420` | `0x4ad420` | — | [method.md](../FUN_004ad420_0x4ad420/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c970` | `0x59c970` | — | [method.md](../FUN_0059c970_0x59c970/method.md) | No |
| `thunk_FUN_0040742c` | `0x49f040` | — | [method.md](../thunk_FUN_0040742c_0x49f040/method.md) | No |
| `FUN_00543890` | `0x543890` | — | [method.md](../FUN_00543890_0x543890/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |
| `FUN_005428c0` | `0x5428c0` | — | [method.md](../FUN_005428c0_0x5428c0/method.md) | No |
| `FUN_0050ae50` | `0x50ae50` | — | [method.md](../FUN_0050ae50_0x50ae50/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00506eb0` | `0x506eb0` | — | [method.md](../FUN_00506eb0_0x506eb0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 | undefined1 | — |
| float10 | float10 | — |
| char | char | — |
| uint | uint | — |
| bool | bool | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6daf0d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x6daf0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6daf23` | **LOAD** | `(unique, 0x100009cb, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 3 | `0x6daf23` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6daf38` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6daf40` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6daf48` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6daf56` | **BRANCHIND** | `` | `(stack, 0x18, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 8 | `0x6daf6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x6daf6c` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6daf70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6daf70` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x6daf73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6daf73` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x6daf82` | **BRANCH** | `` | `(ram, 0x6db0a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x6daf96` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6daf9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6daf9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6daf9d` | **FLOAT_NEG** | `(unique, 0x100000c3, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 19 | `0x6daf9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6daf9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x6dafa2` | **FLOAT_NEG** | `(unique, 0x100000db, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 22 | `0x6dafa4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x6dafa6` | **FLOAT_NEG** | `(unique, 0x100000eb, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 24 | `0x6dafcc` | **BRANCH** | `` | `(ram, 0x6db0a9, 1)` | Unconditional jump to target address |
| 25 | `0x6dafcc` | **COPY** | `(unique, 0x10000963, 4)` | `(unique, 0x100000eb, 4)` | Direct copy/assignment of a value |
| 26 | `0x6dafcc` | **COPY** | `(unique, 0x1000096f, 4)` | `(unique, 0x100000db, 4)` | Direct copy/assignment of a value |
| 27 | `0x6dafcc` | **COPY** | `(unique, 0x1000097b, 4)` | `(unique, 0x100000c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6dafdd` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x6dafe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x6dafe2` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6dafe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6dafe6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x6dafe9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x6dafe9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x6daff8` | **BRANCH** | `` | `(ram, 0x6db0a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x6db00c` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6db010` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x6db010` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x6db013` | **FLOAT_NEG** | `(unique, 0x100000fb, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 40 | `0x6db015` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x6db015` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x6db018` | **FLOAT_NEG** | `(unique, 0x10000113, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 43 | `0x6db01a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x6db01a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x6db01d` | **FLOAT_NEG** | `(unique, 0x10000123, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 46 | `0x6db043` | **BRANCH** | `` | `(ram, 0x6db0a9, 1)` | Unconditional jump to target address |
| 47 | `0x6db043` | **COPY** | `(unique, 0x10000967, 4)` | `(unique, 0x10000123, 4)` | Direct copy/assignment of a value |
| 48 | `0x6db043` | **COPY** | `(unique, 0x10000973, 4)` | `(unique, 0x10000113, 4)` | Direct copy/assignment of a value |
| 49 | `0x6db043` | **COPY** | `(unique, 0x1000097f, 4)` | `(unique, 0x100000fb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6db052` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x6db055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x6db057` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6db05b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x6db05b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x6db05e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x6db05e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x6db061` | **BRANCH** | `` | `(ram, 0x6db09d, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x6db072` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x6db076` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x6db076` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x6db079` | **FLOAT_NEG** | `(unique, 0x10000133, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 62 | `0x6db07b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x6db07b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x6db07e` | **FLOAT_NEG** | `(unique, 0x1000014b, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 65 | `0x6db080` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x6db080` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x6db083` | **FLOAT_NEG** | `(unique, 0x1000015b, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 68 | `0x6db099` | **COPY** | `(unique, 0x1000096b, 4)` | `(unique, 0x1000015b, 4)` | Direct copy/assignment of a value |
| 69 | `0x6db099` | **COPY** | `(unique, 0x10000977, 4)` | `(unique, 0x1000014b, 4)` | Direct copy/assignment of a value |
| 70 | `0x6db099` | **COPY** | `(unique, 0x10000983, 4)` | `(unique, 0x10000133, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x6db0a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6db0a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6db0a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6db0a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x6db0a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6db0a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6db0a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6db0a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x6db0a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x6db0b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffecc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x6db0b5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x6db0be` | **CALL** | `(unique, 0x100009cf, 4)` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (stack, 0x14, 4)...` | Direct function call |
| 83 | `0x6db0be` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6db0be` | **INDIRECT** | `(ram, 0x8d34f0, 4)` | `(ram, 0x8d34f0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6db0be` | **INDIRECT** | `(ram, 0x8d34f4, 4)` | `(ram, 0x8d34f4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6db0be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6db0be` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6db0be` | **INDIRECT** | `(ram, 0xc1cc1c, 4)` | `(ram, 0xc1cc1c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6db0be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000095f, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6db0be` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6db0be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6db0be` | **COPY** | `(unique, 0x1000095f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 151 | `0x6db0be` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x6db0c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x6db0c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x6db0c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x6db0d3` | **INT_ADD** | `(unique, 0x100009d3, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Integer addition |
| 156 | `0x6db0d3` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100009d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x6db0da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x6db0da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x6db0dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x6db0e3` | **INT_ADD** | `(unique, 0x100009d7, 4)` | `(stack, 0x10, 4), (const, 0x1c, 4)` | Integer addition |
| 161 | `0x6db0e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x6db0e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x6db0e6` | **INT_ADD** | `(unique, 0x100009db, 4)` | `(stack, 0x10, 4), (const, 0x20, 4)` | Integer addition |
| 164 | `0x6db0e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x6db0e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6db0ed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x6db0f6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x6db103` | **CALL** | `(unique, 0x100009df, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (stack, 0x14, 4)...` | Direct function call |
| 169 | `0x6db103` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6db103` | **INDIRECT** | `(ram, 0x8d34f0, 4)` | `(ram, 0x8d34f0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6db103` | **INDIRECT** | `(ram, 0x8d34f4, 4)` | `(ram, 0x8d34f4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6db103` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6db103` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6db103` | **INDIRECT** | `(ram, 0xc1cc1c, 4)` | `(ram, 0xc1cc1c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6db103` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x17200, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x17200, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x17200, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x17200, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x17200, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x17200, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6db103` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6db103` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6db103` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6db108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 241 | `0x6db10e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x6db10e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x6db115` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x6db115` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x6db11b` | **INT_EQUAL** | `(unique, 0x1000084a, 1)` | `(unique, 0x10000836, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x6db121` | **CBRANCH** | `` | `(ram, 0x6db9ec, 1), (unique, 0x1000084a, 1)` | Conditional branch based on boolean condition |
| 247 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000836, 4)` | `(unique, 0x100009bb, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000083a, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000083e, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000842, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000846, 4)` | `(unique, 0x100009bf, 4), (unique, 0x10000725, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000084b, 4)` | `(ram, 0x8d34ec, 4), (ram, 0x8d34ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000084f, 4)` | `(ram, 0x8d34f0, 4), (ram, 0x8d34f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000853, 4)` | `(ram, 0x8d34f4, 4), (ram, 0x8d34f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000857, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000085b, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000085d, 4)` | `(ram, 0xc1cc1c, 4), (ram, 0xc1cc1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000861, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000865, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000869, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000086d, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000871, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000875, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000879, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000087d, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000881, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000885, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000889, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000088d, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000891, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000895, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000899, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000089d, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008a1, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008a5, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008a9, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008ad, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008b1, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008b5, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008b9, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008bd, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008c1, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008c5, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008c9, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008cd, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008d1, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008d5, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008d9, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008dd, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008e1, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008e5, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008e9, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008ed, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008f1, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008f5, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008f9, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x100008fd, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000901, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000905, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000909, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000090d, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000911, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000915, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000919, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000091d, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000921, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000925, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000929, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000092d, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000931, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000935, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000939, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000093d, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000941, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000945, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x10000949, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000094d, 1)` | `(stack, 0xffffffffffffffee, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6db121` | **MULTIEQUAL** | `(unique, 0x1000094e, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6db121` | **COPY** | `(unique, 0x100009bb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 320 | `0x6db121` | **COPY** | `(unique, 0x100009bf, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x6db130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000836, 4)` | Load value from memory address |
| | | | | | |
| 322 | `0x6db132` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 323 | `0x6db134` | **LOAD** | `(unique, 0x100009e3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x6db134` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000836, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 325 | `0x6db134` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x6db13b` | **CBRANCH** | `` | `(ram, 0x6db9e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x6db141` | **INT_ADD** | `(unique, 0x100009e7, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 328 | `0x6db141` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x6db141` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 330 | `0x6db141` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 331 | `0x6db141` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x6db145` | **CBRANCH** | `` | `(ram, 0x6db9e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x6db151` | **INT_ADD** | `(unique, 0x100009eb, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 334 | `0x6db151` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x6db151` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000085b, 2)` | Integer inequality comparison (!=) |
| 336 | `0x6db151` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x6db155` | **CBRANCH** | `` | `(ram, 0x6db9e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x6db15b` | **INT_ADD** | `(unique, 0x100009ef, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 339 | `0x6db15b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x6db15b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x6db15e` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 342 | `0x6db161` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 343 | `0x6db164` | **INT_ADD** | `(unique, 0x100009f3, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 344 | `0x6db164` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 345 | `0x6db164` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(unique, 0x1000084b, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6db164` | **INDIRECT** | `(ram, 0x8d34f0, 4)` | `(unique, 0x1000084f, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6db164` | **INDIRECT** | `(ram, 0x8d34f4, 4)` | `(unique, 0x10000853, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6db164` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000857, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6db164` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000085b, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6db164` | **INDIRECT** | `(ram, 0xc1cc1c, 4)` | `(unique, 0x1000085d, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6db164` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000861, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6db164` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x6db168` | **CBRANCH** | `` | `(ram, 0x6db180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x6db16e` | **INT_ADD** | `(unique, 0x100009f7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 355 | `0x6db16e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x6db16e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x6db179` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c6f70, 8), (unique, 0x17200, 4)` | Direct function call |
| 358 | `0x6db179` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6db179` | **INDIRECT** | `(ram, 0x8d34f0, 4)` | `(ram, 0x8d34f0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6db179` | **INDIRECT** | `(ram, 0x8d34f4, 4)` | `(ram, 0x8d34f4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6db179` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6db179` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6db179` | **INDIRECT** | `(ram, 0xc1cc1c, 4)` | `(ram, 0xc1cc1c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6db179` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x10000865, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10000869, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x1000086d, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x10000871, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x10000875, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10000879, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x1000087d, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x10000881, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x10000885, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x1000083a, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x1000083e, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x10000842, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000889, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x1000088d, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000891, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x10000895, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000899, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x1000089d, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x100008a1, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x100008a5, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100008a9, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x100008ad, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x100008b1, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x17200, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100008b5, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x100008b9, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100008bd, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100008c1, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100008c5, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100008c9, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100008cd, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100008d1, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100008d5, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x100008d9, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100008dd, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100008e1, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100008e5, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100008e9, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100008ed, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x100008f1, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100008f5, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100008f9, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100008fd, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000901, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000905, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000909, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000090d, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000911, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000915, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000919, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000091d, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000921, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000925, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000929, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000092d, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000931, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000935, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000939, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000093d, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000941, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000945, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000949, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6db179` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(unique, 0x1000094d, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6db179` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000094e, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x6db17e` | **BRANCH** | `` | `(ram, 0x6db187, 1)` | Unconditional jump to target address |
| | | | | | |
| 430 | `0x6db182` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 431 | `0x6db182` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6db182` | **INDIRECT** | `(ram, 0x8d34f0, 4)` | `(ram, 0x8d34f0, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6db182` | **INDIRECT** | `(ram, 0x8d34f4, 4)` | `(ram, 0x8d34f4, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6db182` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6db182` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6db182` | **INDIRECT** | `(ram, 0xc1cc1c, 4)` | `(ram, 0xc1cc1c, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6db182` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x10000865, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10000869, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x1000086d, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x10000871, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x10000875, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10000879, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x1000087d, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x10000881, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x10000885, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x1000083a, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x1000083e, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x10000842, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000889, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x1000088d, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000891, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x10000895, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000899, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x1000089d, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x100008a1, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x100008a5, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100008a9, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x100008ad, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x100008b1, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x17200, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100008b5, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x100008b9, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100008bd, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100008c1, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100008c5, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100008c9, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100008cd, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100008d1, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100008d5, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x100008d9, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100008dd, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100008e1, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100008e5, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100008e9, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100008ed, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x100008f1, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100008f5, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100008f9, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100008fd, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000901, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000905, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000909, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000090d, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000911, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000915, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000919, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000091d, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000921, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000925, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000929, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000092d, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000931, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000935, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000939, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000093d, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000941, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000945, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000949, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6db182` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(unique, 0x1000094d, 1), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6db182` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000094e, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x6db187` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x6db187` | **MULTIEQUAL** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (ram, 0x8d34ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x6db187` | **MULTIEQUAL** | `(ram, 0x8d34f0, 4)` | `(ram, 0x8d34f0, 4), (ram, 0x8d34f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x6db187` | **MULTIEQUAL** | `(ram, 0x8d34f4, 4)` | `(ram, 0x8d34f4, 4), (ram, 0x8d34f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x6db187` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x6db187` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x6db187` | **MULTIEQUAL** | `(ram, 0xc1cc1c, 4)` | `(ram, 0xc1cc1c, 4), (ram, 0xc1cc1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x6db187` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6db187` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 574 | `0x6db189` | **INT_ADD** | `(unique, 0x100009fb, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 575 | `0x6db189` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x6db189` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x6db18c` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 578 | `0x6db18e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 579 | `0x6db190` | **CBRANCH** | `` | `(ram, 0x6db19f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x6db192` | **INT_ADD** | `(unique, 0x100009ff, 4)` | `(unique, 0x17200, 4), (const, 0x13c, 4)` | Integer addition |
| 581 | `0x6db192` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 582 | `0x6db192` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 583 | `0x6db192` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x6db199` | **CBRANCH** | `` | `(ram, 0x6db9e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x6db19f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 586 | `0x6db1a1` | **CBRANCH** | `` | `(ram, 0x6db9e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x6db1a7` | **INT_ADD** | `(unique, 0x10000a03, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 588 | `0x6db1a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x6db1a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x6db1aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 591 | `0x6db1ac` | **CBRANCH** | `` | `(ram, 0x6db1c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x6db1b0` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 593 | `0x6db1b0` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6db1b0` | **INDIRECT** | `(ram, 0x8d34f0, 4)` | `(ram, 0x8d34f0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6db1b0` | **INDIRECT** | `(ram, 0x8d34f4, 4)` | `(ram, 0x8d34f4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6db1b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6db1b0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6db1b0` | **INDIRECT** | `(ram, 0xc1cc1c, 4)` | `(ram, 0xc1cc1c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6db1b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6db1b0` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6db1b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 664 | `0x6db1b5` | **INT_ADD** | `(unique, 0x10000a07, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 665 | `0x6db1b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x6db1b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x6db1bc` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 668 | `0x6db1bc` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6db1bc` | **INDIRECT** | `(ram, 0x8d34f0, 4)` | `(ram, 0x8d34f0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6db1bc` | **INDIRECT** | `(ram, 0x8d34f4, 4)` | `(ram, 0x8d34f4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6db1bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6db1bc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6db1bc` | **INDIRECT** | `(ram, 0xc1cc1c, 4)` | `(ram, 0xc1cc1c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6db1bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6db1bc` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6db1bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 739 | `0x6db1c1` | **INT_ADD** | `(unique, 0x10000a0b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 740 | `0x6db1c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 741 | `0x6db1c1` | **MULTIEQUAL** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (ram, 0x8d34ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x6db1c1` | **MULTIEQUAL** | `(ram, 0x8d34f0, 4)` | `(ram, 0x8d34f0, 4), (ram, 0x8d34f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x6db1c1` | **MULTIEQUAL** | `(ram, 0x8d34f4, 4)` | `(ram, 0x8d34f4, 4), (ram, 0x8d34f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x6db1c1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x6db1c1` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x6db1c1` | **MULTIEQUAL** | `(ram, 0xc1cc1c, 4)` | `(ram, 0xc1cc1c, 4), (ram, 0xc1cc1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x6db1c1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x6db1c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x6db1c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x6db1e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4185c0, 8), (stack, 0x14, 4), (stack, 0x10, 4), (...` | Direct function call |
| 814 | `0x6db1e1` | **INDIRECT** | `(ram, 0x8d34ec, 4)` | `(ram, 0x8d34ec, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6db1e1` | **INDIRECT** | `(ram, 0x8d34f0, 4)` | `(ram, 0x8d34f0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6db1e1` | **INDIRECT** | `(ram, 0x8d34f4, 4)` | `(ram, 0x8d34f4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6db1e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x6db1e1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x6db1e1` | **INDIRECT** | `(ram, 0xc1cc1c, 4)` | `(ram, 0xc1cc1c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6db1e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x6db1e1` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x6db1e1` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x6db1e1` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x6db1e1` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6db1e1` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6db1e1` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6db1e1` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6db1e1` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x6db1e1` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x6db1e1` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6db1e1` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x6db1e1` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x6db1e1` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)