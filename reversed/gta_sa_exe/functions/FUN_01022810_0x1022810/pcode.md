_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01022810`

> **Function:** `FUN_01022810` | **Entry:** `0x1022810` | **Total ops:** 2501

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0108a2d0` | `0x108a2d0` | — | [method.md](../FUN_0108a2d0_0x108a2d0/method.md) | No |
| `FUN_0108a350` | `0x108a350` | — | [method.md](../FUN_0108a350_0x108a350/method.md) | No |
| `?` | `(ram, 0x1557682, 4)` | — | — | Yes |
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `FUN_01022080` | `0x1022080` | — | [method.md](../FUN_01022080_0x1022080/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_0108a3a0` | `0x108a3a0` | — | [method.md](../FUN_0108a3a0_0x108a3a0/method.md) | No |
| `FUN_0108a430` | `0x108a430` | — | [method.md](../FUN_0108a430_0x108a430/method.md) | No |
| `FUN_0108a480` | `0x108a480` | — | [method.md](../FUN_0108a480_0x108a480/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `FUN_0108a500` | `0x108a500` | — | [method.md](../FUN_0108a500_0x108a500/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_0108a570` | `0x108a570` | — | [method.md](../FUN_0108a570_0x108a570/method.md) | No |
| `FUN_0108a540` | `0x108a540` | — | [method.md](../FUN_0108a540_0x108a540/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |
| `FUN_0108a310` | `0x108a310` | — | [method.md](../FUN_0108a310_0x108a310/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint[3] | uint[3 | — |
| void * | void | — |
| byte | byte | — |
| undefined * | undefined | — |
| uint | uint | — |
| undefined4[2] | undefined4[2 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1022818` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x102281d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x102281d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1022824` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x13949ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x102282b` | **CBRANCH** | `` | `(ram, 0x102301a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1022831` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1022838` | **BRANCH** | `` | `(ram, 0x1022843, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x102283d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 7 | `0x1022843` | **MULTIEQUAL** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (ram, 0x13949e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1022843` | **MULTIEQUAL** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (ram, 0x13949ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1022843` | **MULTIEQUAL** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (ram, 0x145685c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1022843` | **MULTIEQUAL** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (ram, 0x1456860, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1022843` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (stack, 0xffffffffffffe7d...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (stack, 0xffffffffffffe7d...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (stack, 0xffffffffffffe8d...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (stack, 0xffffffffffffe8e...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (stack, 0xffffffffffffe8e...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (stack, 0xffffffffffffe9e...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (stack, 0xffffffffffffe9e...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (stack, 0xffffffffffffeaf...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (stack, 0xffffffffffffec1...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec64, 4)` | `(stack, 0xffffffffffffec64, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1022843` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x1022847` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 48 | `0x1022847` | **CBRANCH** | `` | `(ram, 0x1023010, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x102284d` | **COPY** | `(stack, 0xffffffffffffef90, 4)` | `(const, 0x1018, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1022857` | **COPY** | `(stack, 0xffffffffffffef80, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x1022867` | **COPY** | `(stack, 0xffffffffffffef84, 4)` | `(ram, 0x145685c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x1022873` | **COPY** | `(stack, 0xffffffffffffef88, 4)` | `(ram, 0x1456860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x102287c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x102287c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000414, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 55 | `0x102287c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004f8, 4)` | Load value from memory address |
| 56 | `0x102287c` | **PTRSUB** | `(unique, 0x10000414, 4)` | `(const, 0x0, 4), (const, 0x145686c, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x102287c` | **CAST** | `(unique, 0x100004f8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x1022889` | **COPY** | `(stack, 0xffffffffffffef74, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x1022890` | **COPY** | `(stack, 0xffffffffffffef75, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x102289d` | **COPY** | `(stack, 0xffffffffffffec5c, 4)` | `(ram, 0x13949e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x10228a3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x10228b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a2d0, 8), (ram, 0x13949e8, 4), (unique, 0x6800...` | Direct function call |
| 63 | `0x10228b1` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x10228b1` | **INDIRECT** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x10228b1` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x10228b1` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x10228b1` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec64, 4)` | `(stack, 0xffffffffffffec64, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffef8c, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x10228b1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x10228b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x10228b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x10228bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x10228c6` | **CBRANCH** | `` | `(ram, 0x1022cfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x10228cc` | **COPY** | `(stack, 0xffffffffffffef74, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x10228d3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x10228da` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x10228e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a350, 8), (stack, 0xffffffffffffec5c, 4), (uni...` | Direct function call |
| 117 | `0x10228e8` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x10228e8` | **INDIRECT** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x10228e8` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x10228e8` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x10228e8` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec64, 4)` | `(register, 0x0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x10228e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x10228e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x10228e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x10228f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x10228fd` | **CBRANCH** | `` | `(ram, 0x1022af3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x1022903` | **COPY** | `(stack, 0xffffffffffffec58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x102290d` | **BRANCH** | `` | `(ram, 0x102291e, 1)` | Unconditional jump to target address |
| 169 | `0x102290d` | **COPY** | `(unique, 0x10000400, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x1022915` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffec58, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 171 | `0x102291e` | **MULTIEQUAL** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (ram, 0x13949e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x102291e` | **MULTIEQUAL** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (ram, 0x13949ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x102291e` | **MULTIEQUAL** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (ram, 0x145685c, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x102291e` | **MULTIEQUAL** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (ram, 0x1456860, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x102291e` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (stack, 0xffffffffffffe7d...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (stack, 0xffffffffffffe7d...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (stack, 0xffffffffffffe8d...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (stack, 0xffffffffffffe8e...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (stack, 0xffffffffffffe8e...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (stack, 0xffffffffffffe9e...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (stack, 0xffffffffffffe9e...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (stack, 0xffffffffffffeaf...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (stack, 0xffffffffffffec1...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec64, 4)` | `(unique, 0x10000400, 4), (stack, 0xffffffffffffec64, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (stack, 0xffffffffffffef7...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (stack, 0xffffffffffffef7...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x102291e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x1022925` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffec58, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 220 | `0x1022925` | **CBRANCH** | `` | `(ram, 0x10229a1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x1022927` | **COPY** | `(stack, 0xffffffffffffec57, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x102292e` | **COPY** | `(stack, 0xffffffffffffec50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x1022938` | **BRANCH** | `` | `(ram, 0x1022949, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x1022940` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffec50, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 225 | `0x1022949` | **MULTIEQUAL** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (ram, 0x13949e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1022949` | **MULTIEQUAL** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (ram, 0x13949ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1022949` | **MULTIEQUAL** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (ram, 0x145685c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x1022949` | **MULTIEQUAL** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (ram, 0x1456860, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x1022949` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (stack, 0xffffffffffffe7d...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (stack, 0xffffffffffffe7d...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (stack, 0xffffffffffffe8d...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (stack, 0xffffffffffffe8e...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (stack, 0xffffffffffffe8e...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (stack, 0xffffffffffffe9e...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (stack, 0xffffffffffffe9e...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (stack, 0xffffffffffffeaf...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (stack, 0xffffffffffffec1...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec64, 4)` | `(stack, 0xffffffffffffec64, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (stack, 0xffffffffffffef7...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (stack, 0xffffffffffffef7...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x1022949` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x1022950` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffec50, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 274 | `0x1022950` | **CBRANCH** | `` | `(ram, 0x1022981, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x1022952` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x1022959` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 277 | `0x1022959` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1022959` | **INDIRECT** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1022959` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1022959` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1022959` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec64, 4)` | `(stack, 0xffffffffffffec64, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1022959` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1022959` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1022959` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x102296c` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 326 | `0x1022975` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 327 | `0x1022975` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 328 | `0x1022975` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffec50, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 329 | `0x1022977` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xffffffffffffec57, 1), (unique, 0x100003ec, 1)` | Bitwise OR |
| | | | | | |
| 330 | `0x1022979` | **SUBPIECE** | `(unique, 0x100003ec, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 331 | `0x1022995` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 332 | `0x1022995` | **INDIRECT** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1022995` | **INDIRECT** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1022995` | **INDIRECT** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1022995` | **INDIRECT** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1022995` | **INDIRECT** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1022995` | **INDIRECT** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1022995` | **INDIRECT** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1022995` | **INDIRECT** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1022995` | **INDIRECT** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1022995` | **PTRSUB** | `(unique, 0x10000430, 4)` | `(register, 0x10, 4), (const, 0xffffed70, 4)` | Pointer subtraction or struct field offset access |
| 342 | `0x1022995` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000430, 4), (stack, 0xffffffffffffec58, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x10229b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (const, 0x8, 4)` | Direct function call |
| 344 | `0x10229b4` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x10229b4` | **INDIRECT** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x10229b4` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x10229b4` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x10229b4` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec64, 4)` | `(stack, 0xffffffffffffec64, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x10229b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x10229b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x10229b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x10229ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 393 | `0x10229d5` | **CBRANCH** | `` | `(ram, 0x1022a29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x10229d7` | **COPY** | `(stack, 0xffffffffffffec3c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x10229e1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x10229f1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 397 | `0x10229fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1022080, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 398 | `0x10229fa` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x10229fa` | **INDIRECT** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x10229fa` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x10229fa` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x10229fa` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(register, 0x0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec64, 4)` | `(stack, 0xffffffffffffec64, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x10229fa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x10229fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x10229fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x1022a08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 447 | `0x1022a0f` | **CBRANCH** | `` | `(ram, 0x1022a29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x1022a1a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 449 | `0x1022a21` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 450 | `0x1022a21` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1022a21` | **INDIRECT** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1022a21` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1022a21` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1022a21` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec38, 4)` | `(register, 0x0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec64, 4)` | `(stack, 0xffffffffffffec64, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1022a21` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1022a21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1022a21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x1022a29` | **MULTIEQUAL** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (ram, 0x13949e8, 4), (ram, 0x13949e8...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x1022a29` | **MULTIEQUAL** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (ram, 0x13949ec, 4), (ram, 0x13949ec...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x1022a29` | **MULTIEQUAL** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (ram, 0x145685c, 4), (ram, 0x145685c...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x1022a29` | **MULTIEQUAL** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (ram, 0x1456860, 4), (ram, 0x1456860...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x1022a29` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (stack, 0xffffffffffffe7d...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (stack, 0xffffffffffffe7d...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (stack, 0xffffffffffffe8d...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (stack, 0xffffffffffffe8e...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (stack, 0xffffffffffffe8e...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (stack, 0xffffffffffffe9e...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (stack, 0xffffffffffffe9e...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (stack, 0xffffffffffffeaf...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (stack, 0xffffffffffffec1...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec40, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffec40, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec64, 4)` | `(stack, 0xffffffffffffec64, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (stack, 0xffffffffffffef7...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (stack, 0xffffffffffffef7...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x1022a29` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 546 | `0x1022a3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (const, 0x8, 4)` | Direct function call |
| 547 | `0x1022a3c` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1022a3c` | **INDIRECT** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1022a3c` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1022a3c` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1022a3c` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec64, 4)` | `(stack, 0xffffffffffffec64, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x1022a3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x1022a3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x1022a3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 595 | `0x1022a56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 596 | `0x1022a5d` | **CBRANCH** | `` | `(ram, 0x1022ab1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x1022a5f` | **COPY** | `(stack, 0xffffffffffffec30, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x1022a69` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 599 | `0x1022a79` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffed70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 600 | `0x1022a82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1022080, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 601 | `0x1022a82` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x1022a82` | **INDIRECT** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x1022a82` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x1022a82` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x1022a82` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec64, 4)` | `(stack, 0xffffffffffffec64, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1022a82` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1022a82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1022a82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 649 | `0x1022a90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 650 | `0x1022a97` | **CBRANCH** | `` | `(ram, 0x1022ab1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x1022aa2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffed70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 652 | `0x1022aa9` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 653 | `0x1022aa9` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x1022aa9` | **INDIRECT** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x1022aa9` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x1022aa9` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1022aa9` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec2c, 4)` | `(register, 0x0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec64, 4)` | `(stack, 0xffffffffffffec64, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1022aa9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x1022aa9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x1022aa9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 701 | `0x1022ab1` | **MULTIEQUAL** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (ram, 0x13949e8, 4), (ram, 0x13949e8...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x1022ab1` | **MULTIEQUAL** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (ram, 0x13949ec, 4), (ram, 0x13949ec...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x1022ab1` | **MULTIEQUAL** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (ram, 0x145685c, 4), (ram, 0x145685c...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x1022ab1` | **MULTIEQUAL** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (ram, 0x1456860, 4), (ram, 0x1456860...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x1022ab1` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (stack, 0xffffffffffffe7d...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (stack, 0xffffffffffffe7d...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (stack, 0xffffffffffffe8d...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (stack, 0xffffffffffffe8e...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (stack, 0xffffffffffffe8e...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (stack, 0xffffffffffffe9e...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (stack, 0xffffffffffffe9e...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (stack, 0xffffffffffffeaf...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (stack, 0xffffffffffffec1...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec34, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffec34, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec64, 4)` | `(stack, 0xffffffffffffec64, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (stack, 0xffffffffffffef7...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (stack, 0xffffffffffffef7...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x1022ab1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 749 | `0x1022ab9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffed6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 750 | `0x1022ac0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 751 | `0x1022ac7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 752 | `0x1022ad5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a3a0, 8), (stack, 0xffffffffffffec5c, 4), (uni...` | Direct function call |
| 753 | `0x1022ad5` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x1022ad5` | **INDIRECT** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x1022ad5` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x1022ad5` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x1022ad5` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec28, 4)` | `(stack, 0xffffffffffffec28, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec64, 4)` | `(stack, 0xffffffffffffec64, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffef75, 1)` | `(stack, 0xffffffffffffef75, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x1022ad5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x1022ad5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x1022ad5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 801 | `0x1022ae3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 802 | `0x1022aea` | **CBRANCH** | `` | `(ram, 0x1022af3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 803 | `0x1022aec` | **COPY** | `(stack, 0xffffffffffffef74, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 804 | `0x1022af3` | **MULTIEQUAL** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (ram, 0x13949e8, 4), (ram, 0x13949e8...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x1022af3` | **MULTIEQUAL** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (ram, 0x13949ec, 4), (ram, 0x13949ec...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x1022af3` | **MULTIEQUAL** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (ram, 0x145685c, 4), (ram, 0x145685c...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x1022af3` | **MULTIEQUAL** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (ram, 0x1456860, 4), (ram, 0x1456860...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x1022af3` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (stack, 0xffffffffffffe7d...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (stack, 0xffffffffffffe7d...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (stack, 0xffffffffffffe8d...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (stack, 0xffffffffffffe8e...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (stack, 0xffffffffffffe8e...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (stack, 0xffffffffffffe9e...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (stack, 0xffffffffffffe9e...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9f0, 4)` | `(stack, 0xffffffffffffe9f0, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9f8, 4)` | `(stack, 0xffffffffffffe9f8, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9fc, 4)` | `(stack, 0xffffffffffffe9fc, 4), (stack, 0xffffffffffffe9f...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeafc, 4)` | `(stack, 0xffffffffffffeafc, 4), (stack, 0xffffffffffffeaf...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb00, 4)` | `(stack, 0xffffffffffffeb00, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb04, 4)` | `(stack, 0xffffffffffffeb04, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb08, 4)` | `(stack, 0xffffffffffffeb08, 4), (stack, 0xffffffffffffeb0...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec14, 4)` | `(stack, 0xffffffffffffec14, 4), (stack, 0xffffffffffffec1...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec20, 4)` | `(stack, 0xffffffffffffec20, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec27, 1)` | `(stack, 0xffffffffffffec27, 1), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec2c, 4)` | `(stack, 0xffffffffffffec2c, 4), (stack, 0xffffffffffffec2...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec30, 4)` | `(stack, 0xffffffffffffec30, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec34, 4)` | `(stack, 0xffffffffffffec34, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec38, 4)` | `(stack, 0xffffffffffffec38, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec3c, 4)` | `(stack, 0xffffffffffffec3c, 4), (stack, 0xffffffffffffec3...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec40, 4)` | `(stack, 0xffffffffffffec40, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec44, 4)` | `(stack, 0xffffffffffffec44, 4), (stack, 0xffffffffffffec4...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec50, 4)` | `(stack, 0xffffffffffffec50, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec57, 1)` | `(stack, 0xffffffffffffec57, 1), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec58, 4)` | `(stack, 0xffffffffffffec58, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec64, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffef74, 1)` | `(stack, 0xffffffffffffef74, 1), (stack, 0xffffffffffffef7...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffef80, 4)` | `(stack, 0xffffffffffffef80, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffef84, 4)` | `(stack, 0xffffffffffffef84, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffef88, 4)` | `(stack, 0xffffffffffffef88, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffef8c, 4)` | `(stack, 0xffffffffffffef8c, 4), (stack, 0xffffffffffffef8...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 4)` | `(stack, 0xffffffffffffef90, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffef94, 4)` | `(stack, 0xffffffffffffef94, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 4)` | `(stack, 0xffffffffffffef98, 4), (stack, 0xffffffffffffef9...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x1022af3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 850 | `0x1022afb` | **COPY** | `(stack, 0xffffffffffffef75, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 851 | `0x1022b02` | **COPY** | `(stack, 0xffffffffffffec28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 852 | `0x1022b0c` | **BRANCH** | `` | `(ram, 0x1022b1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 853 | `0x1022b14` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffec28, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 854 | `0x1022b1d` | **MULTIEQUAL** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (ram, 0x13949e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x1022b1d` | **MULTIEQUAL** | `(ram, 0x13949ec, 4)` | `(ram, 0x13949ec, 4), (ram, 0x13949ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x1022b1d` | **MULTIEQUAL** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (ram, 0x145685c, 4)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x1022b1d` | **MULTIEQUAL** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (ram, 0x1456860, 4)` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x1022b1d` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x1022b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7d0, 4)` | `(stack, 0xffffffffffffe7d0, 4), (stack, 0xffffffffffffe7d...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x1022b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7d4, 4)` | `(stack, 0xffffffffffffe7d4, 4), (stack, 0xffffffffffffe7d...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x1022b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8d8, 4)` | `(stack, 0xffffffffffffe8d8, 4), (stack, 0xffffffffffffe8d...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x1022b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8e0, 4)` | `(stack, 0xffffffffffffe8e0, 4), (stack, 0xffffffffffffe8e...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x1022b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe8e4, 4)` | `(stack, 0xffffffffffffe8e4, 4), (stack, 0xffffffffffffe8e...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x1022b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9e8, 4)` | `(stack, 0xffffffffffffe9e8, 4), (stack, 0xffffffffffffe9e...` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x1022b1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe9ec, 4)` | `(stack, 0xffffffffffffe9ec, 4), (stack, 0xffffffffffffe9e...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)