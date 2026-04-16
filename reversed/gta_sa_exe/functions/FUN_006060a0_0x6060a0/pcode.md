_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006060a0`

> **Function:** `FUN_006060a0` | **Entry:** `0x6060a0` | **Total ops:** 789

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005fff90` | `0x5fff90` | — | [method.md](../FUN_005fff90_0x5fff90/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006034b0` | `0x6034b0` | — | [method.md](../FUN_006034b0_0x6034b0/method.md) | No |
| `FUN_005fe960` | `0x5fe960` | — | [method.md](../FUN_005fe960_0x5fe960/method.md) | No |
| `FUN_005fffd0` | `0x5fffd0` | — | [method.md](../FUN_005fffd0_0x5fffd0/method.md) | No |
| `FUN_00600180` | `0x600180` | — | [method.md](../FUN_00600180_0x600180/method.md) | No |
| `FUN_00603570` | `0x603570` | — | [method.md](../FUN_00603570_0x603570/method.md) | No |
| `FUN_004af350` | `0x4af350` | — | [method.md](../FUN_004af350_0x4af350/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004af400` | `0x4af400` | — | [method.md](../FUN_004af400_0x4af400/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| uint | uint | — |
| char * | char | — |
| undefined * | undefined | — |
| undefined4 * | undefined4 | — |
| undefined * *[8] | undefined * *[8 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6060a0` | **COPY** | `(unique, 0x100003e2, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6060a6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6060a8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e9c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x6060ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x6060ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6060bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 6 | `0x6060bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x6060bf` | **CBRANCH** | `` | `(ram, 0x606561, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6060cc` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 9 | `0x6060cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x6060cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6060d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x6060d2` | **INT_AND** | `(unique, 0x100000b7, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x6060d5` | **CBRANCH** | `` | `(ram, 0x60655e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6060e4` | **CALL** | `(unique, 0x1000040e, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 15 | `0x6060e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6060e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003f6, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6060e4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6060e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6060e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6060e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6060e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6060e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6060e4` | **COPY** | `(unique, 0x100003f6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 24 | `0x6060e4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6060e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x6060eb` | **CBRANCH** | `` | `(ram, 0x606113, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6060ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x6060f1` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x6060f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x6060f1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x6060f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6060f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6060f1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6060f1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6060f1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6060f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6060f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6060f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6060f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6060f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x6060f9` | **CBRANCH** | `` | `(ram, 0x606113, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x606100` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x606100` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004c2, 4), (ram, 0xb7cb8...` | Store value to memory address |
| 44 | `0x606100` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x606100` | **CAST** | `(unique, 0x100004c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x606103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b2, 4), (const, 0xb8, 1)` | Store value to memory address |
| 47 | `0x606103` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x606103` | **PTRADD** | `(unique, 0x100003b2, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x606103` | **PTRADD** | `(unique, 0x100003b6, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x606103` | **PTRADD** | `(unique, 0x100003ba, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x606103` | **PTRADD** | `(unique, 0x100003be, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x606103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b6, 4), (const, 0xb, 1)` | Store value to memory address |
| 53 | `0x606103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ba, 4), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x606103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003be, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 55 | `0x60610a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x60610a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 57 | `0x60610a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x60610e` | **BRANCH** | `` | `(ram, 0x60655e, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x606113` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x606113` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x606113` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x606113` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x606113` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x606113` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x606113` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x606113` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x606113` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x606113` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x606116` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x60611d` | **CBRANCH** | `` | `(ram, 0x60613a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x606125` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x606125` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000416, 4), (ram, 0xb7cb8...` | Store value to memory address |
| 73 | `0x606125` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x606125` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x606125` | **CAST** | `(unique, 0x10000416, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x606128` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c2, 4), (const, 0xdc, 1)` | Store value to memory address |
| 77 | `0x606128` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x606128` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x606128` | **PTRADD** | `(unique, 0x100003c2, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x606128` | **PTRADD** | `(unique, 0x100003c6, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x606128` | **PTRADD** | `(unique, 0x100003ca, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x606128` | **PTRADD** | `(unique, 0x100003ce, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x606128` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c6, 4), (const, 0x5, 1)` | Store value to memory address |
| 84 | `0x606128` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ca, 4), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x606128` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ce, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 86 | `0x60612b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x60612b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 88 | `0x60612b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x60612b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x60612f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x60612f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x606132` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x606134` | **CBRANCH** | `` | `(ram, 0x60655e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x60613a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x60613a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x60613a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x60613a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x60613d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x60613f` | **CBRANCH** | `` | `(ram, 0x60614d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x606146` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x606146` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000041a, 4), (ram, 0xb7cb8...` | Store value to memory address |
| 102 | `0x606146` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x606146` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x606146` | **CAST** | `(unique, 0x1000041a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x606149` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x606149` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x606149` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x606149` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x60614d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x60614d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000041e, 4)` | Load value from memory address |
| 111 | `0x60614d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x60614d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x60614d` | **CAST** | `(unique, 0x1000041e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x606150` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x606150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000422, 4)` | Load value from memory address |
| 116 | `0x606150` | **CAST** | `(unique, 0x10000422, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x606159` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 118 | `0x60615b` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000426, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 119 | `0x60615b` | **CAST** | `(unique, 0x10000426, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x606163` | **CBRANCH** | `` | `(ram, 0x60655e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x606169` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x606169` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000042a, 4), (ram, 0xb7cb8...` | Store value to memory address |
| 123 | `0x606169` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x606169` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x606169` | **CAST** | `(unique, 0x1000042a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x60616e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d2, 4), (const, 0xdc, 1)` | Store value to memory address |
| 127 | `0x60616e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x60616e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x60616e` | **PTRADD** | `(unique, 0x100003d2, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x60616e` | **PTRADD** | `(unique, 0x100003d6, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x60616e` | **PTRADD** | `(unique, 0x100003da, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x60616e` | **PTRADD** | `(unique, 0x100003de, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x60616e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d6, 4), (const, 0x5, 1)` | Store value to memory address |
| 134 | `0x60616e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003da, 4), (const, 0x0, 1)` | Store value to memory address |
| 135 | `0x60616e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003de, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 136 | `0x606171` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x606171` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 138 | `0x606171` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x606171` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x606175` | **CALL** | `` | `(ram, 0x5fff90, 8)` | Direct function call |
| 141 | `0x606175` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x606175` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x606175` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x606175` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x606175` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x606175` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x606175` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x606175` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x60617a` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(unique, 0x100003e2, 4), (const, 0x14, 4)` | Integer addition |
| 150 | `0x60617a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x60617a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x60617d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x60617f` | **CBRANCH** | `` | `(ram, 0x606186, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x606181` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 155 | `0x606181` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x606184` | **BRANCH** | `` | `(ram, 0x606189, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x606186` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(unique, 0x100003e2, 4), (const, 0x4, 4)` | Integer addition |
| 158 | `0x606186` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x606189` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 160 | `0x606189` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x60618e` | **FLOAT_SUB** | `(unique, 0x100000d1, 4)` | `(unique, 0xa900, 4), (const, 0x41700000, 4)` | Floating-point subtraction |
| | | | | | |
| 162 | `0x606194` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000d1, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x60619a` | **FLOAT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 164 | `0x6061a0` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d9, 4)` | P-code operation |
| | | | | | |
| 165 | `0x6061a3` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 166 | `0x6061a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6061a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6061a3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6061a3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6061a3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6061a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6061a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6061a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x6061ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 175 | `0x6061ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6061ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6061ab` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6061ab` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6061ab` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6061ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6061ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6061ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x6061b2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 184 | `0x6061b2` | **CBRANCH** | `` | `(ram, 0x6061f0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x6061b4` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(unique, 0x100003e2, 4), (const, 0x14, 4)` | Integer addition |
| 186 | `0x6061b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x6061b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x6061b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x6061b9` | **CBRANCH** | `` | `(ram, 0x6061c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x6061bb` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 191 | `0x6061bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x6061be` | **BRANCH** | `` | `(ram, 0x6061c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x6061c0` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(unique, 0x100003e2, 4), (const, 0x4, 4)` | Integer addition |
| 194 | `0x6061c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x6061c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 196 | `0x6061c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x6061c8` | **FLOAT_SUB** | `(unique, 0x100000f9, 4)` | `(unique, 0xa900, 4), (const, 0x41700000, 4)` | Floating-point subtraction |
| | | | | | |
| 198 | `0x6061ce` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000f9, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x6061d4` | **FLOAT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 200 | `0x6061da` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000101, 4)` | P-code operation |
| | | | | | |
| 201 | `0x6061dd` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 202 | `0x6061dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6061dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6061dd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6061dd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6061dd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6061dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6061dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6061dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x6061e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 211 | `0x6061e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6061e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6061e5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6061e5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6061e5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6061e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6061e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6061e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x6061ee` | **BRANCH** | `` | `(ram, 0x6061f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x6061f0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x6061f8` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(unique, 0x100003e2, 4), (const, 0x14, 4)` | Integer addition |
| 222 | `0x6061f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x6061f8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x6061f8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6061f8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6061f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6061f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6061f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6061f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6061f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6061f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6061f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x6061fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x6061fd` | **CBRANCH** | `` | `(ram, 0x606204, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x6061ff` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 236 | `0x606202` | **BRANCH** | `` | `(ram, 0x606207, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x606204` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 238 | `0x606207` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 239 | `0x606207` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x606207` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x606207` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x60620d` | **FLOAT_SUB** | `(unique, 0x10000121, 4)` | `(unique, 0xa900, 4), (const, 0x41700000, 4)` | Floating-point subtraction |
| | | | | | |
| 243 | `0x606213` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x10000121, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x606219` | **FLOAT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x10000125, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 245 | `0x60621f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000129, 4)` | P-code operation |
| | | | | | |
| 246 | `0x606222` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 247 | `0x606222` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x606222` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x606222` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x606222` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x606222` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x606222` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x606222` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x606222` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x60622a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 256 | `0x60622a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x60622a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x60622a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x60622a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x60622a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x60622a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x60622a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x60622a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x606231` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 265 | `0x606231` | **CBRANCH** | `` | `(ram, 0x60626e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x606233` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(unique, 0x100003e2, 4), (const, 0x14, 4)` | Integer addition |
| 267 | `0x606233` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x606233` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x606236` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x606238` | **CBRANCH** | `` | `(ram, 0x60623f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x60623a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 272 | `0x60623d` | **BRANCH** | `` | `(ram, 0x606242, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x60623f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 274 | `0x606242` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 275 | `0x606242` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x606242` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x606242` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x606248` | **FLOAT_SUB** | `(unique, 0x10000149, 4)` | `(unique, 0xa900, 4), (const, 0x41700000, 4)` | Floating-point subtraction |
| | | | | | |
| 279 | `0x60624e` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000149, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 280 | `0x606254` | **FLOAT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x1000014d, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 281 | `0x60625a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000151, 4)` | P-code operation |
| | | | | | |
| 282 | `0x60625d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 283 | `0x60625d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x60625d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x60625d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x60625d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x60625d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x60625d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x60625d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x60625d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x606265` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 292 | `0x606265` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x606265` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x606265` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x606265` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x606265` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x606265` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x606265` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x606265` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x60626c` | **BRANCH** | `` | `(ram, 0x606270, 1)` | Unconditional jump to target address |
| | | | | | |
| 301 | `0x60626e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x606270` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x100003e2, 4), (const, 0x14, 4)` | Integer addition |
| 303 | `0x606270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x606270` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x606270` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x606270` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x606270` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x606270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x606270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x606270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x606270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x606270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x606270` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x606273` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x606275` | **CBRANCH** | `` | `(ram, 0x60627c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x606277` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 317 | `0x606277` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x60627a` | **BRANCH** | `` | `(ram, 0x60627f, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x60627c` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x100003e2, 4), (const, 0x4, 4)` | Integer addition |
| 320 | `0x60627c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x60627f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x606288` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 323 | `0x606288` | **FLOAT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0xa900, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 324 | `0x60628a` | **FLOAT_MULT** | `(unique, 0x10000175, 4)` | `(unique, 0x10000171, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 325 | `0x606290` | **FLOAT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x10000175, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 326 | `0x606296` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000179, 4)` | P-code operation |
| | | | | | |
| 327 | `0x606299` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 328 | `0x606299` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x606299` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x606299` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x606299` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x606299` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x606299` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x606299` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x606299` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x6062a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 337 | `0x6062a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6062a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6062a1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6062a1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6062a1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6062a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6062a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6062a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x6062ad` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 346 | `0x6062ad` | **CBRANCH** | `` | `(ram, 0x6062eb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x6062af` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(unique, 0x100003e2, 4), (const, 0x14, 4)` | Integer addition |
| 348 | `0x6062af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x6062af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x6062b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 351 | `0x6062b4` | **CBRANCH** | `` | `(ram, 0x6062bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x6062b6` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 353 | `0x6062b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x6062b9` | **BRANCH** | `` | `(ram, 0x6062be, 1)` | Unconditional jump to target address |
| | | | | | |
| 355 | `0x6062bb` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(unique, 0x100003e2, 4), (const, 0x4, 4)` | Integer addition |
| 356 | `0x6062bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x6062be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x6062c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 359 | `0x6062c7` | **FLOAT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0xa900, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 360 | `0x6062c9` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0x1000019d, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 361 | `0x6062cf` | **FLOAT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001a1, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 362 | `0x6062d5` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001a5, 4)` | P-code operation |
| | | | | | |
| 363 | `0x6062d8` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 364 | `0x6062d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6062d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6062d8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6062d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6062d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6062d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6062d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6062d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x6062e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 373 | `0x6062e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6062e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6062e0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6062e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6062e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6062e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6062e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6062e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x6062e9` | **BRANCH** | `` | `(ram, 0x6062ef, 1)` | Unconditional jump to target address |
| | | | | | |
| 382 | `0x6062eb` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x6062ef` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x100003e2, 4), (const, 0x14, 4)` | Integer addition |
| 384 | `0x6062ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x6062ef` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6062ef` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6062ef` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6062ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6062ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6062ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6062ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6062ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x6062ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x6062f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x6062f4` | **CBRANCH** | `` | `(ram, 0x6062fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x6062f6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 397 | `0x6062f9` | **BRANCH** | `` | `(ram, 0x6062fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 398 | `0x6062fb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 399 | `0x6062fe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 400 | `0x606307` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 401 | `0x606307` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x606307` | **FLOAT_ADD** | `(unique, 0x100001c5, 4)` | `(unique, 0xa900, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 403 | `0x606307` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x60630a` | **FLOAT_MULT** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c5, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 405 | `0x606310` | **FLOAT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001c9, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 406 | `0x606316` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001cd, 4)` | P-code operation |
| | | | | | |
| 407 | `0x606319` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 408 | `0x606319` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x606319` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x606319` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x606319` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x606319` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x606319` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x606319` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x606319` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x606321` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 417 | `0x606321` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x606321` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x606321` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x606321` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x606321` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x606321` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x606321` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x606321` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x606328` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 426 | `0x606328` | **CBRANCH** | `` | `(ram, 0x606367, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 427 | `0x606328` | **COPY** | `(unique, 0x10000406, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x60632a` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(unique, 0x100003e2, 4), (const, 0x14, 4)` | Integer addition |
| 429 | `0x60632a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x60632a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x60632d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 432 | `0x60632f` | **CBRANCH** | `` | `(ram, 0x606336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x606331` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 434 | `0x606334` | **BRANCH** | `` | `(ram, 0x606339, 1)` | Unconditional jump to target address |
| | | | | | |
| 435 | `0x606336` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 436 | `0x606339` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 437 | `0x606342` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 438 | `0x606342` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x606342` | **FLOAT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0xa900, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 440 | `0x606342` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x606345` | **FLOAT_MULT** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001f1, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 442 | `0x60634b` | **FLOAT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x100001f5, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 443 | `0x606351` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001f9, 4)` | P-code operation |
| | | | | | |
| 444 | `0x606354` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 445 | `0x606354` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x606354` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x606354` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x606354` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x606354` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x606354` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x606354` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x606354` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x60635c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 454 | `0x60635c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x60635c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x60635c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x60635c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x60635c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x60635c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x60635c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x60635c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x606365` | **BRANCH** | `` | `(ram, 0x60636b, 1)` | Unconditional jump to target address |
| | | | | | |
| 463 | `0x606367` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x606375` | **INT_SLESSEQUAL** | `(unique, 0x1000037e, 1)` | `(unique, 0x1000047e, 4), (stack, 0xffffffffffffffa4, 4)` | Signed integer less-than-or-equal (<=) |
| 465 | `0x606375` | **CBRANCH** | `` | `(ram, 0x606412, 1), (unique, 0x1000037e, 1)` | Conditional branch based on boolean condition |
| 466 | `0x606375` | **MULTIEQUAL** | `(unique, 0x1000037f, 4)` | `(unique, 0x100003fa, 4), (unique, 0x10000406, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x606375` | **MULTIEQUAL** | `(unique, 0x10000383, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x606375` | **MULTIEQUAL** | `(unique, 0x10000387, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x606375` | **MULTIEQUAL** | `(unique, 0x1000038b, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x606375` | **MULTIEQUAL** | `(unique, 0x1000038f, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x606375` | **MULTIEQUAL** | `(unique, 0x10000393, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x606375` | **MULTIEQUAL** | `(unique, 0x10000397, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x606375` | **MULTIEQUAL** | `(unique, 0x1000039b, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x606375` | **MULTIEQUAL** | `(unique, 0x1000039f, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x606375` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x606375` | **CAST** | `(unique, 0x1000047e, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x606388` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000482, 4), (unique, 0x1000038b, 4)` | Signed integer less-than-or-equal (<=) |
| 478 | `0x606388` | **CBRANCH** | `` | `(ram, 0x606401, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 479 | `0x606388` | **CAST** | `(unique, 0x10000482, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x60638e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000486, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 481 | `0x60638e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 482 | `0x60638e` | **CAST** | `(unique, 0x10000486, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x606391` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 484 | `0x606392` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x1000037f, 4)` | Bitwise AND |
| | | | | | |
| 485 | `0x606394` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000037f, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 486 | `0x606397` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 487 | `0x60639e` | **COPY** | `(unique, 0x100003f2, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 488 | `0x6063a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003f2, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x6063a0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000383, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x6063a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000387, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x6063a0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000038b, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x6063a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000037f, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x6063a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x6063a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000393, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x6063a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000397, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x6063a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000039b, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x6063a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000039f, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 498 | `0x6063a4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000048a, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 499 | `0x6063a4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 500 | `0x6063a4` | **CAST** | `(unique, 0x1000048a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x6063a7` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 502 | `0x6063a8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 503 | `0x6063ad` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000048e, 4)` | Signed integer less-than (<) |
| 504 | `0x6063ad` | **CBRANCH** | `` | `(ram, 0x6063b4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 505 | `0x6063ad` | **CAST** | `(unique, 0x1000048e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x6063af` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x6063b4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 508 | `0x6063bb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000492, 4)` | Signed integer less-than (<) |
| 509 | `0x6063bb` | **CBRANCH** | `` | `(ram, 0x6063c2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 510 | `0x6063bb` | **COPY** | `(unique, 0x100003ee, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 511 | `0x6063bb` | **CAST** | `(unique, 0x10000492, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x6063bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x6063c2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 514 | `0x6063c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003ee, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 515 | `0x6063c5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 516 | `0x6063c7` | **PTRSUB** | `(unique, 0x1000034e, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 517 | `0x6063c7` | **INT_MULT** | `(unique, 0x1000035e, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 518 | `0x6063c7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000034e, 4), (unique, 0x1000035e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x6063d2` | **CALL** | `` | `(ram, 0x6034b0, 8), (unique, 0x6f00, 4), (unique, 0x10000...` | Direct function call |
| 520 | `0x6063d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6063d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6063d2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6063d2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6063d2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6063d2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6063d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6063d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6063d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 529 | `0x6063d9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 530 | `0x6063dc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 531 | `0x6063e9` | **PTRSUB** | `(unique, 0x10000352, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 532 | `0x6063e9` | **INT_MULT** | `(unique, 0x10000366, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 533 | `0x6063e9` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000352, 4), (unique, 0x10000366, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 534 | `0x6063ef` | **CALL** | `` | `(ram, 0x6034b0, 8), (register, 0x0, 4), (unique, 0x100003...` | Direct function call |
| 535 | `0x6063ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6063ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6063ef` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6063ef` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6063ef` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6063ef` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6063ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6063ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6063ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x6063f8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 545 | `0x6063fb` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000496, 4), (stack, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 546 | `0x6063fb` | **CBRANCH** | `` | `(ram, 0x6063a0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 547 | `0x6063fb` | **CAST** | `(unique, 0x10000496, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x606401` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000037f, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x606401` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000383, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x606401` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000387, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x606401` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000038b, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x606401` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000038f, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x606401` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000393, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x606401` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000397, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x606401` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000039b, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x606401` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000039f, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 557 | `0x606405` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 558 | `0x60640c` | **COPY** | `(unique, 0x100003fa, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x606412` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x60641a` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0xc3ab00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 561 | `0x60641f` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc3a200, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 562 | `0x606424` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x606424` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x606424` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000383, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x606424` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000387, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x606424` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x606424` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000037f, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x606424` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000038f, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x606424` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000393, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x606424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000397, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x606424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000039b, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x606424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000039f, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 573 | `0x606428` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000356, 4), (stack, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 574 | `0x606428` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 575 | `0x606428` | **PTRSUB** | `(unique, 0x10000356, 4)` | `(const, 0x0, 4), (const, 0xc3a1a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 576 | `0x60642e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 577 | `0x606430` | **CBRANCH** | `` | `(ram, 0x606468, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x606432` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000049a, 4)` | Load value from memory address |
| 579 | `0x606432` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 580 | `0x606432` | **CAST** | `(unique, 0x1000049a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x606435` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 582 | `0x606437` | **CBRANCH** | `` | `(ram, 0x60645d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x606439` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(unique, 0x100003e2, 4), (const, 0x22, 4)` | Integer addition |
| 584 | `0x606439` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x606439` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 586 | `0x606439` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x60643d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 588 | `0x606440` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 589 | `0x606440` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 590 | `0x606440` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x606440` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 592 | `0x606443` | **CBRANCH** | `` | `(ram, 0x60645d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0x606445` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 594 | `0x606449` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 595 | `0x606449` | **CBRANCH** | `` | `(ram, 0x606440, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x606454` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5fe960, 8)` | Direct function call |
| 597 | `0x606454` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x606454` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x606454` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x606454` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x606454` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x606454` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x606454` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x606454` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x606454` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 606 | `0x606459` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 607 | `0x60645b` | **CBRANCH** | `` | `(ram, 0x606468, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x60645d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x60645d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x60645d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x60645d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x60645d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x60645d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x60645d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x60645d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x60645d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 617 | `0x606463` | **CALL** | `` | `(ram, 0x5fffd0, 8), (register, 0xc, 4), (const, 0x0, 4), ...` | Direct function call |
| 618 | `0x606463` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x606463` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x606463` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x606463` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x606463` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x606463` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x606463` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x606463` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x606463` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 627 | `0x606468` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x606468` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x606468` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x606468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x606468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x606468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x606468` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x606468` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x606468` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 636 | `0x60646c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 637 | `0x60646d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 638 | `0x606470` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 639 | `0x60647d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100004a2, 4), (const, 0xc3ab00, 4)` | Signed integer less-than (<) |
| 640 | `0x60647d` | **CBRANCH** | `` | `(ram, 0x606424, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 641 | `0x60647d` | **CAST** | `(unique, 0x100004a2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x60647f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 643 | `0x606484` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 644 | `0x60648d` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 645 | `0x606491` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x606495` | **CALL** | `` | `(ram, 0x600180, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 647 | `0x606495` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x606495` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x606495` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x606495` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x606495` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x606495` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x606495` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x606495` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x606495` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x606495` | **COPY** | `(unique, 0x100003e6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 657 | `0x606495` | **COPY** | `(unique, 0x100003ea, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x60649e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 659 | `0x6064a0` | **CBRANCH** | `` | `(ram, 0x60655e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x6064a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 661 | `0x6064a6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100004a6, 4)` | Load value from memory address |
| 662 | `0x6064a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 663 | `0x6064a6` | **CAST** | `(unique, 0x100004a6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x6064ad` | **CBRANCH** | `` | `(ram, 0x6064b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x6064af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 666 | `0x6064af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004aa, 4)` | Load value from memory address |
| 667 | `0x6064af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffac, 4)` | Integer inequality comparison (!=) |
| 668 | `0x6064af` | **CAST** | `(unique, 0x100004aa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x6064b2` | **CBRANCH** | `` | `(ram, 0x60655e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 670 | `0x6064b8` | **INT_ADD** | `(unique, 0x100004ae, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 671 | `0x6064b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x6064b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 673 | `0x6064b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x6064bc` | **CBRANCH** | `` | `(ram, 0x606519, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 675 | `0x6064bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x603570, 8)` | Direct function call |
| 676 | `0x6064bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6064bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6064bf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6064bf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6064bf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6064bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6064bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6064bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 684 | `0x6064c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x100003e2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 685 | `0x6064c9` | **CBRANCH** | `` | `(ram, 0x60655e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x6064d7` | **CALL** | `` | `(ram, 0x4af350, 8), (unique, 0x100003e6, 4), (unique, 0x1...` | Direct function call |
| 687 | `0x6064d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6064d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6064d7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6064d7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6064d7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6064d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6064d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6064d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 695 | `0x6064dc` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4), (const, 0x86c9f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 696 | `0x6064ec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 697 | `0x6064f4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 698 | `0x6064fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 699 | `0x6064fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6064fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6064fc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6064fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6064fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6064fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6064fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6064fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6064fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 708 | `0x606501` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 709 | `0x606503` | **CBRANCH** | `` | `(ram, 0x60650b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x606505` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 711 | `0x606505` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ba, 4), (unique, 0x10...` | Store value to memory address |
| 712 | `0x606505` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)