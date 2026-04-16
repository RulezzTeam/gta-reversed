_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0073c1f0`

> **Function:** `FUN_0073c1f0` | **Entry:** `0x73c1f0` | **Total ops:** 773

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa3d0` | `0x4aa3d0` | — | [method.md](../FUN_004aa3d0_0x4aa3d0/method.md) | No |
| `FUN_00456a70` | `0x456a70` | — | [method.md](../FUN_00456a70_0x456a70/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_0070ce30` | `0x70ce30` | — | [method.md](../FUN_0070ce30_0x70ce30/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73c1fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x73c1fc` | **CBRANCH** | `` | `(ram, 0x73c21d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x73c20d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x10000427, 4), (stack, 0x8,...` | Direct function call |
| 3 | `0x73c20d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x73c20d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x73c20d` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x73c20d` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x73c20d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x73c20d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x73c20d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x73c20d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x73c20d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x73c20d` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x73c20d` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x73c20d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x73c20d` | **COPY** | `(unique, 0x10000427, 4)` | `(const, 0x872c24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x73c212` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x73c214` | **CBRANCH** | `` | `(ram, 0x73c21d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x73c218` | **CALL** | `` | `(ram, 0x4aa3d0, 8)` | Direct function call |
| 33 | `0x73c218` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x73c218` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x73c218` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x73c218` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x73c218` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x73c218` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x73c218` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x73c218` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x73c218` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x73c218` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x73c218` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x73c218` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x73c21d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x73c21d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x73c21d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x73c21d` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x73c21d` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x73c21d` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x73c21d` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x73c21d` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x73c21d` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x73c21d` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x73c21d` | **MULTIEQUAL** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (ram, 0xc8a7c0, 1), (ram, 0xc8a7c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x73c21d` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x73c21d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x73c22a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x73c22a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| 88 | `0x73c22a` | **PTRSUB** | `(unique, 0x1000042b, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x73c22a` | **INT_MULT** | `(unique, 0x1000042f, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 90 | `0x73c22a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000042b, 4), (unique, 0x1000042f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x73c232` | **CBRANCH** | `` | `(ram, 0x73c23f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x73c234` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x73c23c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 94 | `0x73c23c` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 95 | `0x73c23c` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 96 | `0x73c23c` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 97 | `0x73c23c` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 98 | `0x73c23c` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 99 | `0x73c23c` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 100 | `0x73c23c` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 101 | `0x73c23c` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 102 | `0x73c23c` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 103 | `0x73c23c` | **COPY** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1)` | Direct copy/assignment of a value |
| 104 | `0x73c23c` | **COPY** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x73c243` | **CALL** | `` | `(ram, 0x456a70, 8)` | Direct function call |
| 106 | `0x73c243` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x73c243` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x73c243` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73c243` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x73c243` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73c243` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x73c243` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x73c243` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x73c243` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x73c243` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x73c243` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x73c243` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x73c252` | **COPY** | `(ram, 0xc8a7c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x73c259` | **COPY** | `(ram, 0xc8a7c1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x73c260` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xa6, 4), (const, 0x3f800000, 4)` | Direct function call |
| 135 | `0x73c260` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x73c260` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x73c260` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x73c260` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x73c260` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x73c260` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x73c260` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x73c260` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x73c260` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x73c260` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x73c260` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x73c260` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x73c260` | **COPY** | `(unique, 0x100004d0, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x73c26b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x73c26b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x73c271` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x73c273` | **CBRANCH** | `` | `(ram, 0x73c4e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x73c27b` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 167 | `0x73c281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x73c281` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x73c281` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x73c281` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x73c281` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x73c281` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x73c281` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x73c281` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x73c281` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x73c281` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x73c281` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x73c281` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x73c281` | **MULTIEQUAL** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (ram, 0xc8a7c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x73c281` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x73c281` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x73c281` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004d0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x73c284` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 198 | `0x73c284` | **INT_ADD** | `(unique, 0x100004e4, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 199 | `0x73c284` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 200 | `0x73c284` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x73c288` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 202 | `0x73c289` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 203 | `0x73c28f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 204 | `0x73c291` | **CBRANCH** | `` | `(ram, 0x73c4e0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x73c297` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004d0, 4)` | Load value from memory address |
| | | | | | |
| 206 | `0x73c299` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 207 | `0x73c299` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x73c29b` | **CBRANCH** | `` | `(ram, 0x73c4e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x73c2a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x73c2a9` | **CBRANCH** | `` | `(ram, 0x73c2b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x73c2ab` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 212 | `0x73c2ab` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x73c2ae` | **BRANCH** | `` | `(ram, 0x73c2b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 214 | `0x73c2b0` | **PTRSUB** | `(unique, 0x100004e8, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x73c2b0` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x73c2b5` | **INT_ADD** | `(unique, 0x100004f0, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 217 | `0x73c2b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x73c2b5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x73c2b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x73c2b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x73c2ba` | **CBRANCH** | `` | `(ram, 0x73c2c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x73c2bc` | **INT_ADD** | `(unique, 0x100004f8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 223 | `0x73c2bc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x73c2bf` | **BRANCH** | `` | `(ram, 0x73c2c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x73c2c1` | **INT_ADD** | `(unique, 0x100004f4, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 226 | `0x73c2c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x73c2c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 228 | `0x73c2c4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x73c2c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 230 | `0x73c2c6` | **FLOAT_SUB** | `(unique, 0x10000094, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 231 | `0x73c2c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x73c2c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x73c2cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x73c2cb` | **FLOAT_SUB** | `(unique, 0x10000118, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 235 | `0x73c2cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x73c2ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x73c2ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x73c2d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x73c2d1` | **FLOAT_SUB** | `(unique, 0x100000f0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 240 | `0x73c2d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x73c2d6` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000f0, 4)` | Floating-point multiplication |
| | | | | | |
| 242 | `0x73c2da` | **FLOAT_MULT** | `(unique, 0x10000104, 4)` | `(unique, 0x10000118, 4), (unique, 0x10000118, 4)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x73c2dc` | **FLOAT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x10000104, 4), (unique, 0x100000e8, 4)` | Floating-point addition |
| | | | | | |
| 244 | `0x73c2e0` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x73c2e2` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000e0, 4)` | Floating-point addition |
| | | | | | |
| 246 | `0x73c2e4` | **FLOAT_SQRT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000b8, 4)` | Floating-point square root |
| | | | | | |
| 247 | `0x73c2ec` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c0, 4), (const, 0x42fa0000, 4)` | Floating-point less-than |
| | | | | | |
| 248 | `0x73c2f7` | **CBRANCH** | `` | `(ram, 0x73c4e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x73c301` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 250 | `0x73c308` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x5, 4),...` | Direct function call |
| 251 | `0x73c308` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x73c308` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x73c308` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x73c308` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x73c308` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x73c308` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x73c308` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x73c308` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x73c308` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x73c308` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x73c308` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x73c308` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x73c311` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x73c316` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 279 | `0x73c31b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x73c320` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x73c325` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 282 | `0x73c325` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x73c325` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x73c325` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x73c325` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x73c325` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x73c325` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x73c325` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x73c325` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x73c325` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x73c325` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x73c325` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x73c325` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x73c32d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 309 | `0x73c32f` | **CBRANCH** | `` | `(ram, 0x73c4e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x73c335` | **INT2FLOAT** | `(unique, 0x10000378, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 311 | `0x73c341` | **FLOAT_MULT** | `(unique, 0x10000370, 4)` | `(unique, 0x10000378, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 312 | `0x73c343` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000370, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point less-than |
| | | | | | |
| 313 | `0x73c34c` | **CBRANCH** | `` | `(ram, 0x73c4de, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x73c358` | **FLOAT_MULT** | `(unique, 0x1000037c, 4)` | `(unique, 0x10000378, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x73c35e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x1000037c, 4)` | Floating-point less-than |
| | | | | | |
| 316 | `0x73c367` | **CBRANCH** | `` | `(ram, 0x73c4e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x73c36d` | **INT2FLOAT** | `(unique, 0x10000395, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 318 | `0x73c379` | **FLOAT_MULT** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000395, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x73c37b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000038d, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point less-than |
| | | | | | |
| 320 | `0x73c384` | **CBRANCH** | `` | `(ram, 0x73c4de, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x73c390` | **FLOAT_MULT** | `(unique, 0x10000399, 4)` | `(unique, 0x10000395, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 322 | `0x73c396` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000399, 4)` | Floating-point less-than |
| | | | | | |
| 323 | `0x73c39f` | **CBRANCH** | `` | `(ram, 0x73c4e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x73c3aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x73c3ac` | **CBRANCH** | `` | `(ram, 0x73c3b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x73c3ae` | **INT_ADD** | `(unique, 0x10000500, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 327 | `0x73c3ae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000500, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x73c3b1` | **BRANCH** | `` | `(ram, 0x73c3b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 329 | `0x73c3b3` | **PTRSUB** | `(unique, 0x100004fc, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 330 | `0x73c3b3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x73c3b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x73c3b8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x73c3b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x73c3bf` | **FLOAT_SUB** | `(unique, 0x10000160, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point subtraction |
| | | | | | |
| 335 | `0x73c3c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x73c3c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x73c3c6` | **FLOAT_SUB** | `(unique, 0x1000017c, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| | | | | | |
| 338 | `0x73c3ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 339 | `0x73c3cc` | **FLOAT_SUB** | `(unique, 0x10000190, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point subtraction |
| | | | | | |
| 340 | `0x73c3dc` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 341 | `0x73c3dc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x73c3dc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x73c3dc` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x73c3dc` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x73c3dc` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x73c3dc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x73c3dc` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x73c3dc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x73c3dc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x73c3dc` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x73c3dc` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x73c3dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x73c3e5` | **FLOAT_MULT** | `(unique, 0x100001a0, 4)` | `(unique, 0x10000190, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 368 | `0x73c3f3` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0x1000017c, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 369 | `0x73c401` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(unique, 0x10000160, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 370 | `0x73c40f` | **FLOAT_ADD** | `(unique, 0x100001c4, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x100001a0, 4)` | Floating-point addition |
| | | | | | |
| 371 | `0x73c423` | **FLOAT_ADD** | `(unique, 0x100001d0, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x100001ac, 4)` | Floating-point addition |
| | | | | | |
| 372 | `0x73c437` | **FLOAT_ADD** | `(unique, 0x100001dc, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x100001b8, 4)` | Floating-point addition |
| | | | | | |
| 373 | `0x73c452` | **FLOAT_ADD** | `(unique, 0x100003aa, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | Floating-point addition |
| | | | | | |
| 374 | `0x73c454` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x73c460` | **FLOAT_ADD** | `(unique, 0x100003b2, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | Floating-point addition |
| | | | | | |
| 376 | `0x73c46c` | **FLOAT_ADD** | `(unique, 0x100003ba, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | Floating-point addition |
| | | | | | |
| 377 | `0x73c46e` | **CBRANCH** | `` | `(ram, 0x73c475, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x73c470` | **INT_ADD** | `(unique, 0x10000508, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 379 | `0x73c470` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000508, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x73c473` | **BRANCH** | `` | `(ram, 0x73c47a, 1)` | Unconditional jump to target address |
| | | | | | |
| 381 | `0x73c475` | **PTRSUB** | `(unique, 0x10000504, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 382 | `0x73c475` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000504, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x73c47a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x73c47a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x73c47a` | **FLOAT_ADD** | `(unique, 0x100003be, 4)` | `(unique, 0x100003ba, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 386 | `0x73c47a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x73c485` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x73c485` | **FLOAT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x100003b2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 389 | `0x73c485` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x73c490` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 391 | `0x73c490` | **FLOAT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x100003aa, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 392 | `0x73c49e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 393 | `0x73c4a7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 394 | `0x73c4b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x73c4bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x73c4c0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 397 | `0x73c4c0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x73c4c0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x73c4c0` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x73c4c0` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x73c4c0` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x73c4c0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x73c4c0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x73c4c0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x73c4c0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x73c4c0` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x73c4c0` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100001c4, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100001d0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001dc, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100003aa, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100003b2, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100004d8, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100004dc, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100004e0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000208, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001ec, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x73c4c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003be, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x73c4c0` | **COPY** | `(unique, 0x100004d8, 4)` | `(unique, 0x100001c4, 4)` | Direct copy/assignment of a value |
| 424 | `0x73c4c0` | **COPY** | `(unique, 0x100004dc, 4)` | `(unique, 0x100001d0, 4)` | Direct copy/assignment of a value |
| 425 | `0x73c4c0` | **COPY** | `(unique, 0x100004e0, 4)` | `(unique, 0x100001dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x73c4c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x73c4ca` | **CBRANCH** | `` | `(ram, 0x73c4d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x73c4cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 429 | `0x73c4d0` | **CBRANCH** | `` | `(ram, 0x73c4e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x73c4d2` | **INT_ADD** | `(unique, 0x1000050c, 4)` | `(register, 0x18, 4), (const, 0x470, 4)` | Integer addition |
| 431 | `0x73c4d2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 432 | `0x73c4d2` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40000, 4)` | Bitwise OR |
| 433 | `0x73c4d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 434 | `0x73c4d2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x73c4d2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x73c4d2` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x73c4d2` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x73c4d2` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x73c4d2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x73c4d2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x73c4d2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x73c4d2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x73c4d2` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x73c4d2` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x51b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x73c4d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x73c4dc` | **BRANCH** | `` | `(ram, 0x73c4e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 447 | `0x73c4e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 448 | `0x73c4e0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x73c4e0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x73c4e0` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x73c4e0` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x73c4e0` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x73c4e0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x73c4e0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x73c4e0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x73c4e0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x73c4e0` | **MULTIEQUAL** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (ram, 0xc8a7c0, 1), (ram, 0xc8a7c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x73c4e0` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x73c4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 474 | `0x73c4e2` | **CBRANCH** | `` | `(ram, 0x73c281, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x73c4e8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x73c4e8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x73c4e8` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x73c4e8` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x73c4e8` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x73c4e8` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x73c4e8` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x73c4e8` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x73c4e8` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x73c4e8` | **MULTIEQUAL** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (ram, 0xc8a7c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x73c4e8` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x73c4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x73c4e8` | **COPY** | `(unique, 0x100004d4, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x73c4ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x73c4ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 504 | `0x73c4f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 505 | `0x73c4f3` | **CBRANCH** | `` | `(ram, 0x73c6f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x73c4fb` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 507 | `0x73c501` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x73c501` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x73c501` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x73c501` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x73c501` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x73c501` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x73c501` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x73c501` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x73c501` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x73c501` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x73c501` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x73c501` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x73c501` | **MULTIEQUAL** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (ram, 0xc8a7c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x73c501` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x73c501` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x73c501` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004d4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x73c504` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 538 | `0x73c504` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 539 | `0x73c504` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 540 | `0x73c504` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x73c508` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 542 | `0x73c509` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffffe64, 4)` | Integer addition |
| | | | | | |
| 543 | `0x73c50f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 544 | `0x73c511` | **CBRANCH** | `` | `(ram, 0x73c6f0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x73c517` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004d4, 4)` | Load value from memory address |
| | | | | | |
| 546 | `0x73c519` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 547 | `0x73c519` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 548 | `0x73c51b` | **CBRANCH** | `` | `(ram, 0x73c6f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x73c521` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 550 | `0x73c521` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x73c521` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x73c524` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 553 | `0x73c526` | **CBRANCH** | `` | `(ram, 0x73c52d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x73c528` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 555 | `0x73c528` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x73c52b` | **BRANCH** | `` | `(ram, 0x73c530, 1)` | Unconditional jump to target address |
| | | | | | |
| 557 | `0x73c52d` | **INT_ADD** | `(unique, 0x10000518, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 558 | `0x73c52d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000518, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x73c530` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 560 | `0x73c532` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 561 | `0x73c538` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x73c538` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 563 | `0x73c53f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x73c53f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 565 | `0x73c546` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 566 | `0x73c548` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x73c548` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 568 | `0x73c54f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x73c54f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x73c557` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 571 | `0x73c561` | **CBRANCH** | `` | `(ram, 0x73c568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 572 | `0x73c563` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 573 | `0x73c563` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x73c566` | **BRANCH** | `` | `(ram, 0x73c56d, 1)` | Unconditional jump to target address |
| | | | | | |
| 575 | `0x73c568` | **PTRSUB** | `(unique, 0x10000520, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 576 | `0x73c568` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x73c56d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 578 | `0x73c571` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 579 | `0x73c571` | **FLOAT_SUB** | `(unique, 0x10000252, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 580 | `0x73c577` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x73c577` | **FLOAT_SUB** | `(unique, 0x100002d6, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 582 | `0x73c577` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x73c57e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x73c57e` | **FLOAT_SUB** | `(unique, 0x100002ae, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 585 | `0x73c57e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x73c583` | **FLOAT_MULT** | `(unique, 0x100002a6, 4)` | `(unique, 0x100002ae, 4), (unique, 0x100002ae, 4)` | Floating-point multiplication |
| | | | | | |
| 587 | `0x73c587` | **FLOAT_MULT** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002d6, 4), (unique, 0x100002d6, 4)` | Floating-point multiplication |
| | | | | | |
| 588 | `0x73c589` | **FLOAT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x100002c2, 4), (unique, 0x100002a6, 4)` | Floating-point addition |
| | | | | | |
| 589 | `0x73c58d` | **FLOAT_MULT** | `(unique, 0x10000272, 4)` | `(unique, 0x10000252, 4), (unique, 0x10000252, 4)` | Floating-point multiplication |
| | | | | | |
| 590 | `0x73c58f` | **FLOAT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x10000272, 4), (unique, 0x1000029e, 4)` | Floating-point addition |
| | | | | | |
| 591 | `0x73c591` | **FLOAT_SQRT** | `(unique, 0x1000027e, 4)` | `(unique, 0x10000276, 4)` | Floating-point square root |
| | | | | | |
| 592 | `0x73c599` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000027e, 4), (const, 0x42fa0000, 4)` | Floating-point less-than |
| | | | | | |
| 593 | `0x73c5a4` | **CBRANCH** | `` | `(ram, 0x73c6f0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x73c5ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 595 | `0x73c5b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0x73c5b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 597 | `0x73c5bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 598 | `0x73c5c2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 599 | `0x73c5c2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x73c5c2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x73c5c2` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x73c5c2` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x73c5c2` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x73c5c2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x73c5c2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x73c5c2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x73c5c2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x73c5c2` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x73c5c2` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x73c5c2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 628 | `0x73c5ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 629 | `0x73c5cc` | **CBRANCH** | `` | `(ram, 0x73c6f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x73c5d2` | **INT2FLOAT** | `(unique, 0x100003d8, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 631 | `0x73c5de` | **FLOAT_MULT** | `(unique, 0x100003d0, 4)` | `(unique, 0x100003d8, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 632 | `0x73c5e0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003d0, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point less-than |
| | | | | | |
| 633 | `0x73c5e9` | **CBRANCH** | `` | `(ram, 0x73c6ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 634 | `0x73c5f5` | **FLOAT_MULT** | `(unique, 0x100003dc, 4)` | `(unique, 0x100003d8, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 635 | `0x73c5fb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x100003dc, 4)` | Floating-point less-than |
| | | | | | |
| 636 | `0x73c604` | **CBRANCH** | `` | `(ram, 0x73c6f0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x73c60a` | **INT2FLOAT** | `(unique, 0x100003f5, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 638 | `0x73c616` | **FLOAT_MULT** | `(unique, 0x100003ed, 4)` | `(unique, 0x100003f5, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 639 | `0x73c618` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003ed, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point less-than |
| | | | | | |
| 640 | `0x73c621` | **CBRANCH** | `` | `(ram, 0x73c6ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x73c62d` | **FLOAT_MULT** | `(unique, 0x100003f9, 4)` | `(unique, 0x100003f5, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 642 | `0x73c633` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x100003f9, 4)` | Floating-point less-than |
| | | | | | |
| 643 | `0x73c63c` | **CBRANCH** | `` | `(ram, 0x73c6f0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x73c650` | **FLOAT_ADD** | `(unique, 0x1000040a, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | Floating-point addition |
| | | | | | |
| 645 | `0x73c656` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x73c663` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 647 | `0x73c66b` | **FLOAT_ADD** | `(unique, 0x10000412, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | Floating-point addition |
| | | | | | |
| 648 | `0x73c66d` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x73c671` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x73c67f` | **FLOAT_ADD** | `(unique, 0x1000041a, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | Floating-point addition |
| | | | | | |
| 651 | `0x73c681` | **CBRANCH** | `` | `(ram, 0x73c688, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 652 | `0x73c683` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 653 | `0x73c683` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x73c686` | **BRANCH** | `` | `(ram, 0x73c68d, 1)` | Unconditional jump to target address |
| | | | | | |
| 655 | `0x73c688` | **PTRSUB** | `(unique, 0x10000528, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 656 | `0x73c688` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x73c68d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 658 | `0x73c68d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x73c68d` | **FLOAT_ADD** | `(unique, 0x1000041e, 4)` | `(unique, 0x1000041a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 660 | `0x73c68d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 661 | `0x73c698` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 662 | `0x73c698` | **FLOAT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x10000412, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 663 | `0x73c698` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 664 | `0x73c6a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 665 | `0x73c6a3` | **FLOAT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x1000040a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 666 | `0x73c6b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 667 | `0x73c6ba` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 668 | `0x73c6c6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 669 | `0x73c6cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 670 | `0x73c6d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 671 | `0x73c6d0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x73c6d0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x73c6d0` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x73c6d0` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x73c6d0` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x73c6d0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x73c6d0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x73c6d0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x73c6d0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x73c6d0` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x73c6d0` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000032e, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000312, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000041e, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000040a, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000412, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x73c6d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 700 | `0x73c6d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 701 | `0x73c6da` | **CBRANCH** | `` | `(ram, 0x73c6e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x73c6dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 703 | `0x73c6e0` | **CBRANCH** | `` | `(ram, 0x73c6f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 704 | `0x73c6e2` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(register, 0x18, 4), (const, 0x140, 4)` | Integer addition |
| 705 | `0x73c6e2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 706 | `0x73c6e2` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1000, 4)` | Bitwise OR |
| 707 | `0x73c6e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 708 | `0x73c6e2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x73c6e2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x73c6e2` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x73c6e2` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x73c6e2` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x73c6e2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x73c6e2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x73c6e2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x73c6e2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x73c6e2` | **INDIRECT** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x73c6e2` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x73c6e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x73c6ec` | **BRANCH** | `` | `(ram, 0x73c6f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 721 | `0x73c6f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 722 | `0x73c6f0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x73c6f0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x73c6f0` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x73c6f0` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x73c6f0` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x73c6f0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x73c6f0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x73c6f0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x73c6f0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x73c6f0` | **MULTIEQUAL** | `(ram, 0xc8a7c0, 1)` | `(ram, 0xc8a7c0, 1), (ram, 0xc8a7c0, 1), (ram, 0xc8a7c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x73c6f0` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x73c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 748 | `0x73c6f2` | **CBRANCH** | `` | `(ram, 0x73c501, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x73c6f8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x73c6f8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x73c6f8` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)