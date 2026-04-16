# P-code Listing: `FUN_00587000`

> **Function:** `FUN_00587000` | **Entry:** `0x587000` | **Total ops:** 637

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004048e0` | `0x4048e0` | — | [method.md](../FUN_004048e0_0x4048e0/method.md) | No |
| `FUN_00404910` | `0x404910` | — | [method.md](../FUN_00404910_0x404910/method.md) | No |
| `FUN_00465040` | `0x465040` | — | [method.md](../FUN_00465040_0x465040/method.md) | No |
| `FUN_004839a0` | `0x4839a0` | — | [method.md](../FUN_004839a0_0x4839a0/method.md) | No |
| `thunk_FUN_01564bb0` | `0x4552a0` | — | [method.md](../thunk_FUN_01564bb0_0x4552a0/method.md) | No |
| `FUN_004549a0` | `0x4549a0` | — | [method.md](../FUN_004549a0_0x4549a0/method.md) | No |
| `FUN_00405b03` | `0x405b03` | — | [method.md](../FUN_00405b03_0x405b03/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0043ea00` | `0x43ea00` | — | [method.md](../FUN_0043ea00_0x43ea00/method.md) | No |
| `FUN_00583530` | `0x583530` | — | [method.md](../FUN_00583530_0x583530/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `thunk_FUN_005832f5` | `0x5832f0` | — | [method.md](../thunk_FUN_005832f5_0x5832f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| uint | uint | — |
| int | int | — |
| float | float | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587010` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x587013` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000024b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x587013` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x587013` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000323, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x587013` | **PTRSUB** | `(unique, 0x1000024b, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x587013` | **CAST** | `(unique, 0x10000323, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x587028` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000072, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x587028` | **INT_AND** | `(unique, 0x10000072, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x587035` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 9 | `0x58703c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x58703c` | **PTRSUB** | `(unique, 0x1000023b, 4)` | `(const, 0x0, 4), (const, 0xba86f4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x58703c` | **INT_MULT** | `(unique, 0x1000024f, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 12 | `0x58703c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000023b, 4), (unique, 0x1000024f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x587049` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4048e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 14 | `0x587049` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x587049` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x587049` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x587049` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x587049` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x587049` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x587049` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x587049` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x587049` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x587050` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x587050` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x587050` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x587050` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1), (ram, 0xba8300, 1...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x587050` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1), (ram, 0xbaa370, 1...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x587050` | **MULTIEQUAL** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (ram, 0xbaa374, 4), (ram, 0xbaa374, 4...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x587050` | **MULTIEQUAL** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (ram, 0xbaa378, 2), (ram, 0xbaa378, 2...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x587050` | **MULTIEQUAL** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (ram, 0xbaa37c, 2), (ram, 0xbaa37c, 2...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x587050` | **MULTIEQUAL** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (ram, 0xbaa380, 4), (ram, 0xbaa380, 4...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x587050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x587050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x587056` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x58705c` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x58705c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x58705c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x58705f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x587061` | **CBRANCH** | `` | `(ram, 0x58746b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x587067` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 41 | `0x587067` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x58706a` | **BRANCH** | `` | `(ram, 0x58746e, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x58706f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x58706f` | **PTRSUB** | `(unique, 0x10000237, 4)` | `(const, 0x0, 4), (const, 0xba86f4, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x58706f` | **INT_MULT** | `(unique, 0x10000257, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 46 | `0x58706f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000237, 4), (unique, 0x10000257, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x58707c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404910, 8), (unique, 0x17200, 4)` | Direct function call |
| 48 | `0x58707c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x58707c` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58707c` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58707c` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x58707c` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58707c` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58707c` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58707c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58707c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x587081` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x587083` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x587089` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 60 | `0x587089` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x587089` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x58708f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x58708f` | **INT_AND** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x587092` | **CBRANCH** | `` | `(ram, 0x58704e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x587094` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 66 | `0x587094` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x587094` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x58709a` | **BRANCH** | `` | `(ram, 0x587050, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x58709c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x58709c` | **PTRSUB** | `(unique, 0x10000233, 4)` | `(const, 0x0, 4), (const, 0xba86f4, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x58709c` | **INT_MULT** | `(unique, 0x1000025f, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 72 | `0x58709c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000233, 4), (unique, 0x1000025f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5870a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x465040, 8), (unique, 0x17200, 4)` | Direct function call |
| 74 | `0x5870a9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5870a9` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5870a9` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5870a9` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5870a9` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5870a9` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5870a9` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5870a9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5870a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x5870ae` | **BRANCH** | `` | `(ram, 0x58704e, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x5870b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x5870b0` | **PTRSUB** | `(unique, 0x1000022f, 4)` | `(const, 0x0, 4), (const, 0xba86f4, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x5870b0` | **INT_MULT** | `(unique, 0x10000267, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 87 | `0x5870b0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000267, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x5870b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4839a0, 8), (unique, 0x17200, 4), (const, 0x2, 4)` | Direct function call |
| 89 | `0x5870b9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5870b9` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5870b9` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5870b9` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5870b9` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5870b9` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5870b9` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5870b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5870b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x5870c1` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 99 | `0x5870c3` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5870c9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c, 4)` | Integer multiplication |
| | | | | | |
| 101 | `0x5870d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xff56b298, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x5870d7` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x5870dd` | **PTRSUB** | `(unique, 0x1000021f, 4)` | `(const, 0x0, 4), (const, 0xa94d7c, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x5870dd` | **INT_MULT** | `(unique, 0x1000026f, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 105 | `0x5870dd` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000021f, 4), (unique, 0x1000026f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x5870e0` | **LOAD** | `(unique, 0x10000390, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 107 | `0x5870e0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5870e2` | **LOAD** | `(unique, 0x10000394, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x5870e2` | **PTRSUB** | `(unique, 0x10000223, 4)` | `(const, 0x0, 4), (const, 0xa94d80, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x5870e2` | **INT_MULT** | `(unique, 0x10000277, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 111 | `0x5870e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4), (unique, 0x10000277, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 112 | `0x5870e2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x5870e5` | **LOAD** | `(unique, 0x10000398, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x5870e5` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(const, 0x0, 4), (const, 0xa94d84, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x5870e5` | **INT_MULT** | `(unique, 0x1000027f, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 116 | `0x5870e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4), (unique, 0x1000027f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 117 | `0x5870e5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x5870f4` | **BRANCH** | `` | `(ram, 0x58713d, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x5870f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x5870f6` | **PTRSUB** | `(unique, 0x1000022b, 4)` | `(const, 0x0, 4), (const, 0xba86f4, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x5870f6` | **INT_MULT** | `(unique, 0x10000287, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 122 | `0x5870f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000022b, 4), (unique, 0x10000287, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x5870fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4552a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 124 | `0x5870fd` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5870fd` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5870fd` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5870fd` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5870fd` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5870fd` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5870fd` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5870fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5870fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x587105` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000388, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 134 | `0x587105` | **CAST** | `(unique, 0x10000388, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x587107` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x587115` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f5, 4), (const, 0x7fb43ba, 4)` | Integer equality comparison (==) |
| 137 | `0x587115` | **INT_AND** | `(unique, 0x100001f5, 4)` | `(register, 0x0, 4), (const, 0x7ffffff, 4)` | Bitwise AND |
| | | | | | |
| 138 | `0x587117` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x58711d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x587124` | **CALL** | `(unique, 0x1000038c, 4)` | `(ram, 0x4549a0, 8), (unique, 0x7600, 4)` | Direct function call |
| 141 | `0x587124` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x587124` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x587124` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x587124` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x587124` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x587124` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x587124` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x587124` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x587124` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x587124` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x587129` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x58712f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x58712f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x587136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x587136` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x58713e` | **CALL** | `` | `(ram, 0x405b03, 8)` | Direct function call |
| 157 | `0x58713e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 158 | `0x58713e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58713e` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 160 | `0x58713e` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x58713e` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x58713e` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 163 | `0x58713e` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1), (ram, 0xba8300, 1...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x58713e` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x58713e` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 166 | `0x58713e` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1), (ram, 0xbaa370, 1...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x58713e` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x58713e` | **COPY** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4)` | Direct copy/assignment of a value |
| 169 | `0x58713e` | **MULTIEQUAL** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (ram, 0xbaa374, 4), (ram, 0xbaa374, 4...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x58713e` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x58713e` | **COPY** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2)` | Direct copy/assignment of a value |
| 172 | `0x58713e` | **MULTIEQUAL** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (ram, 0xbaa378, 2), (ram, 0xbaa378, 2...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x58713e` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58713e` | **COPY** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2)` | Direct copy/assignment of a value |
| 175 | `0x58713e` | **MULTIEQUAL** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (ram, 0xbaa37c, 2), (ram, 0xbaa37c, 2...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x58713e` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x58713e` | **COPY** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4)` | Direct copy/assignment of a value |
| 178 | `0x58713e` | **MULTIEQUAL** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (ram, 0xbaa380, 4), (ram, 0xbaa380, 4...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x58713e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58713e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x58713e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58713e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x58713e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58713e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x58713e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58713e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x58713e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58713e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x587383` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 190 | `0x587383` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x587383` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x587383` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x587383` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x587383` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x587383` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x587383` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x587383` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x587383` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x587383` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x587383` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x587383` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x587383` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x587383` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x587388` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 205 | `0x587388` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x587388` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x58738e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x587390` | **CBRANCH** | `` | `(ram, 0x58739b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x587392` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 210 | `0x587392` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x587399` | **BRANCH** | `` | `(ram, 0x5873a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x58739b` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 213 | `0x58739b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x5873a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x5873a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 216 | `0x5873a5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5873a5` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5873a5` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5873a5` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5873a5` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5873a5` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5873a5` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5873a5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5873a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5873a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5873a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5873a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5873a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5873a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x5873aa` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 231 | `0x5873aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x5873aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x5873b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x5873b2` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 235 | `0x5873b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5873b5` | **CBRANCH** | `` | `(ram, 0x5873ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x5873b7` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 238 | `0x5873b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x5873ba` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x5873bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 241 | `0x5873bd` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5873bd` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5873bd` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5873bd` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5873bd` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5873bd` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5873bd` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5873bd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5873bd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5873bd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5873bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5873bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5873bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5873bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x5873c2` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 256 | `0x5873c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x5873c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x5873c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x5873ca` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 260 | `0x5873cd` | **CBRANCH** | `` | `(ram, 0x5873d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x5873cf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 262 | `0x5873d2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x5873d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 264 | `0x5873d5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5873d5` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5873d5` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5873d5` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5873d5` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5873d5` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5873d5` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5873d5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5873d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5873d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5873d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5873d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5873d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5873d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x5873da` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 279 | `0x5873da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x5873da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x5873e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 282 | `0x5873e2` | **CBRANCH** | `` | `(ram, 0x5873e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x5873e4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 284 | `0x5873e7` | **BRANCH** | `` | `(ram, 0x5873ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 285 | `0x5873e9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 286 | `0x5873ec` | **INT_ZEXT** | `(register, 0x18, 4)` | `(ram, 0xba8300, 1)` | Zero-extend integer to a larger bit-width |
| 287 | `0x5873ec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x5873f7` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 289 | `0x5873fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x5873fa` | **PTRSUB** | `(unique, 0x1000020f, 4)` | `(const, 0x0, 4), (const, 0x8d06e4, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x5873fa` | **INT_MULT** | `(unique, 0x1000029b, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 292 | `0x5873fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020f, 4), (unique, 0x1000029b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x587400` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 294 | `0x587400` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x587400` | **FLOAT_SUB** | `(unique, 0x1000011e, 4)` | `(unique, 0x10000348, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 296 | `0x587400` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| 297 | `0x587400` | **CAST** | `(unique, 0x10000348, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x587403` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x587403` | **PTRSUB** | `(unique, 0x10000213, 4)` | `(const, 0x0, 4), (const, 0x8d06e4, 4)` | Pointer subtraction or struct field offset access |
| 300 | `0x587403` | **INT_MULT** | `(unique, 0x100002a3, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 301 | `0x587403` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000213, 4), (unique, 0x100002a3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x587409` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 303 | `0x587409` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x587409` | **FLOAT_SUB** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000350, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 305 | `0x587409` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| 306 | `0x587409` | **CAST** | `(unique, 0x10000350, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x58740c` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(unique, 0x1000016a, 4), (unique, 0x1000011e, 4)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x58740e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 309 | `0x58740e` | **PTRSUB** | `(unique, 0x10000207, 4)` | `(const, 0x0, 4), (const, 0x8d06e0, 4)` | Pointer subtraction or struct field offset access |
| 310 | `0x58740e` | **INT_MULT** | `(unique, 0x100002ab, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 311 | `0x58740e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000207, 4), (unique, 0x100002ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x587414` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4)` | Load value from memory address |
| 313 | `0x587414` | **FLOAT_SUB** | `(unique, 0x10000152, 4)` | `(unique, 0x10000354, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 314 | `0x587414` | **CAST** | `(unique, 0x10000354, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x587416` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x587416` | **PTRSUB** | `(unique, 0x1000020b, 4)` | `(const, 0x0, 4), (const, 0x8d06e0, 4)` | Pointer subtraction or struct field offset access |
| 317 | `0x587416` | **INT_MULT** | `(unique, 0x100002b3, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 318 | `0x587416` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020b, 4), (unique, 0x100002b3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x58741c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 320 | `0x58741c` | **FLOAT_SUB** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000358, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 321 | `0x58741c` | **CAST** | `(unique, 0x10000358, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x58741f` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000152, 4)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x587421` | **FLOAT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x1000014a, 4), (unique, 0x10000126, 4)` | Floating-point addition |
| | | | | | |
| 324 | `0x587423` | **FLOAT_SQRT** | `(unique, 0x10000142, 4)` | `(unique, 0x1000013a, 4)` | Floating-point square root |
| | | | | | |
| 325 | `0x58742d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43fa0000, 4), (unique, 0x10000142, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 326 | `0x587438` | **CBRANCH** | `` | `(ram, 0x587617, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x587444` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000182, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 328 | `0x587444` | **INT_AND** | `(unique, 0x10000182, 4)` | `(ram, 0xbaa380, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 329 | `0x587447` | **CBRANCH** | `` | `(ram, 0x5874ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 330 | `0x587447` | **COPY** | `(unique, 0x10000301, 4)` | `(ram, 0xbaa380, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x58744f` | **INT_OR** | `(register, 0xc, 4)` | `(ram, 0xbaa380, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 332 | `0x58745a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 333 | `0x58745a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x58745a` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x58745a` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x58745a` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x58745a` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x58745a` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x58745a` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(unique, 0x10000313, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x58745a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x58745a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x58745a` | **COPY** | `(unique, 0x10000313, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x587469` | **BRANCH** | `` | `(ram, 0x5874b5, 1)` | Unconditional jump to target address |
| 344 | `0x587469` | **COPY** | `(unique, 0x100002fd, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x58746b` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 346 | `0x58746b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x58746e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 348 | `0x58746e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x587474` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x587474` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x58747b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x58747b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x587482` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 354 | `0x587482` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x587482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x587485` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 357 | `0x587488` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 358 | `0x58748b` | **CBRANCH** | `` | `(ram, 0x58713d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x587491` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(register, 0x4, 4), (const, 0x78c, 4)` | Integer addition |
| 360 | `0x587491` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 361 | `0x587491` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x587497` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 363 | `0x587499` | **CBRANCH** | `` | `(ram, 0x58713d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x58749f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 365 | `0x5874a4` | **CALL** | `` | `(ram, 0x43ea00, 8), (unique, 0x7600, 4)` | Direct function call |
| 366 | `0x5874a4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5874a4` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5874a4` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5874a4` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5874a4` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5874a4` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5874a4` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5874a4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5874a4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5874a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5874a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5874a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x5874a9` | **BRANCH** | `` | `(ram, 0x58713d, 1)` | Unconditional jump to target address |
| | | | | | |
| 379 | `0x5874b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000197, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 380 | `0x5874b5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100002fd, 4), (unique, 0x10000301, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5874b5` | **INT_AND** | `(unique, 0x10000197, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Bitwise AND |
| 382 | `0x5874b5` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5874b5` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x5874b5` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5874b5` | **MULTIEQUAL** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (ram, 0xbaa374, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5874b5` | **MULTIEQUAL** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (ram, 0xbaa378, 2)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5874b5` | **MULTIEQUAL** | `(ram, 0xbaa37c, 2)` | `(register, 0x0, 2), (ram, 0xbaa37c, 2)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5874b5` | **MULTIEQUAL** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (ram, 0xbaa380, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5874b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5874b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5874b5` | **COPY** | `(unique, 0x100002fb, 2)` | `(ram, 0xbaa37c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x5874b8` | **CBRANCH** | `` | `(ram, 0x5874d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x5874c0` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 394 | `0x5874cb` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 395 | `0x5874cb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5874cb` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5874cb` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5874cb` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5874cb` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5874cb` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5874cb` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(register, 0xc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5874cb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5874cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x5874d6` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5874d6` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x5874d6` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5874d6` | **MULTIEQUAL** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (ram, 0xbaa374, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x5874d6` | **MULTIEQUAL** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5874d6` | **MULTIEQUAL** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (ram, 0xbaa37c, 2)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5874d6` | **MULTIEQUAL** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (ram, 0xbaa380, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5874d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5874d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5874d6` | **PTRSUB** | `(unique, 0x1000023f, 4)` | `(const, 0x0, 4), (const, 0xba86f8, 4)` | Pointer subtraction or struct field offset access |
| 414 | `0x5874d6` | **INT_MULT** | `(unique, 0x100002c7, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 415 | `0x5874d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000023f, 4), (unique, 0x100002c7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x5874dc` | **LOAD** | `(unique, 0x1000035c, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x5874dc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x5874de` | **LOAD** | `(unique, 0x10000360, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x5874de` | **PTRSUB** | `(unique, 0x10000243, 4)` | `(const, 0x0, 4), (const, 0xba86fc, 4)` | Pointer subtraction or struct field offset access |
| 420 | `0x5874de` | **INT_MULT** | `(unique, 0x100002cf, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 421 | `0x5874de` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4), (unique, 0x100002cf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 422 | `0x5874de` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x5874e1` | **LOAD** | `(unique, 0x10000364, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x5874e1` | **PTRSUB** | `(unique, 0x10000247, 4)` | `(const, 0x0, 4), (const, 0xba8700, 4)` | Pointer subtraction or struct field offset access |
| 425 | `0x5874e1` | **INT_MULT** | `(unique, 0x100002d7, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 426 | `0x5874e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000247, 4), (unique, 0x100002d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 427 | `0x5874e1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x5874ec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 429 | `0x5874f5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 430 | `0x587502` | **CALL** | `` | `(ram, 0x583530, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 431 | `0x587502` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x587502` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x587502` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x587502` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x587502` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x587502` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x587502` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x587502` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x587502` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x587502` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x587502` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x587502` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000317, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x587502` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000031f, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x587502` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x587502` | **COPY** | `(unique, 0x10000317, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 446 | `0x587502` | **COPY** | `(unique, 0x1000031f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x587507` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000217, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 448 | `0x587507` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000368, 4)` | Load value from memory address |
| 449 | `0x587507` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 450 | `0x587507` | **PTRSUB** | `(unique, 0x10000217, 4)` | `(const, 0x0, 4), (const, 0x8d06e8, 4)` | Pointer subtraction or struct field offset access |
| 451 | `0x587507` | **CAST** | `(unique, 0x10000368, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x58750d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100002fb, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 453 | `0x587514` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 454 | `0x587514` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 455 | `0x58751a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 456 | `0x58751e` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 457 | `0x587522` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 458 | `0x58752a` | **CALLOTHER** | `(unique, 0x1000036c, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 459 | `0x58752a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000036c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x58752c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 461 | `0x58752e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xfffffffffffffff4, 4)` | P-code operation |
| 462 | `0x58752e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 463 | `0x587532` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 464 | `0x587540` | **CALLOTHER** | `(unique, 0x10000376, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 465 | `0x587540` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000376, 10)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x587542` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 467 | `0x587544` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| 468 | `0x587544` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 469 | `0x587548` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 470 | `0x58754e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 471 | `0x587552` | **CALL** | `` | `(ram, 0x583530, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 472 | `0x587552` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x587552` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x587552` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x587552` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x587552` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x587552` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x587552` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x587552` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x587552` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x587552` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x587552` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x587552` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000031b, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x587552` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x587552` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x587552` | **COPY** | `(unique, 0x100002f7, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 487 | `0x587552` | **COPY** | `(unique, 0x1000031b, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 488 | `0x587557` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe0, 4)` | P-code operation |
| | | | | | |
| 489 | `0x587561` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffe0, 4)` | P-code operation |
| 490 | `0x587561` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 491 | `0x587568` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| | | | | | |
| 492 | `0x58756c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| 493 | `0x58756c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 494 | `0x587570` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 495 | `0x587572` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 496 | `0x587574` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f666666, 4)` | P-code operation |
| 497 | `0x587574` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 498 | `0x58757f` | **CBRANCH** | `` | `(ram, 0x587590, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x587589` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xbaa374, 4)` | Integer subtraction |
| | | | | | |
| 500 | `0x58758e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3, 4), (unique, 0x10000380, 4)` | Unsigned integer less-than (<) |
| 501 | `0x58758e` | **CBRANCH** | `` | `(ram, 0x5875fd, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 502 | `0x58758e` | **CAST** | `(unique, 0x10000380, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x587590` | **INT_ADD** | `(register, 0x14, 2)` | `(unique, 0x100002fb, 2), (const, 0x64, 2)` | Integer addition |
| | | | | | |
| 504 | `0x587594` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 505 | `0x5875a2` | **INT2FLOAT** | `(unique, 0x100001cd, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 506 | `0x5875a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000021b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 507 | `0x5875a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000384, 4)` | Load value from memory address |
| 508 | `0x5875a6` | **PTRSUB** | `(unique, 0x1000021b, 4)` | `(const, 0x0, 4), (const, 0x8d06ec, 4)` | Pointer subtraction or struct field offset access |
| 509 | `0x5875a6` | **CAST** | `(unique, 0x10000384, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x5875ae` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100001cd, 4)` | Floating-point less-than |
| | | | | | |
| 511 | `0x5875b1` | **CBRANCH** | `` | `(ram, 0x5875ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x5875bb` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 513 | `0x5875bb` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5875bb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5875bb` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5875bb` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5875bb` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5875bb` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5875bb` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(register, 0x14, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5875bb` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5875bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5875bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5875bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5875bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5875bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x5875c3` | **COPY** | `(unique, 0x10000305, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x5875ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa378, 2), (register, 0x14, 2)` | Integer equality comparison (==) |
| 528 | `0x5875ca` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0x10000305, 10)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5875ca` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x5875ca` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5875ca` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x5875ca` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5875ca` | **MULTIEQUAL** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (ram, 0xbaa378, 2)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x5875ca` | **MULTIEQUAL** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (ram, 0xbaa380, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x5875ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x5875ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5875ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x5875ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5875ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 540 | `0x5875d1` | **CBRANCH** | `` | `(ram, 0x5875da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x5875d3` | **COPY** | `(ram, 0xbaa370, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x5875da` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f666666, 4)` | P-code operation |
| 543 | `0x5875da` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 544 | `0x5875da` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 545 | `0x5875e5` | **CBRANCH** | `` | `(ram, 0x5875f5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 546 | `0x5875e5` | **COPY** | `(unique, 0x1000030f, 2)` | `(ram, 0xbaa378, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x5875ee` | **COPY** | `(ram, 0xbaa370, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 548 | `0x5875ee` | **COPY** | `(unique, 0x10000311, 2)` | `(register, 0x14, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x5875f5` | **COPY** | `(ram, 0xbaa374, 4)` | `(unique, 0x100002f7, 4)` | Direct copy/assignment of a value |
| 550 | `0x5875f5` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x5875f5` | **MULTIEQUAL** | `(ram, 0xbaa378, 2)` | `(unique, 0x1000030f, 2), (unique, 0x10000311, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 552 | `0x5875fb` | **BRANCH** | `` | `(ram, 0x5875ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 553 | `0x5875ff` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x5875ff` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x5875ff` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x5875ff` | **MULTIEQUAL** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (ram, 0xbaa374, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x5875ff` | **MULTIEQUAL** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (ram, 0xbaa378, 2)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x5875ff` | **MULTIEQUAL** | `(ram, 0xbaa37c, 2)` | `(register, 0x14, 2), (ram, 0xbaa37c, 2)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x5875ff` | **MULTIEQUAL** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (ram, 0xbaa380, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x5875ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x5875ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x5875ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x5875ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x5875ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x5875ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 566 | `0x587604` | **CALL** | `` | `(ram, 0x5832f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 567 | `0x587604` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x587604` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x587604` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x587604` | **INDIRECT** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x587604` | **INDIRECT** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x587604` | **INDIRECT** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x587604` | **INDIRECT** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x587604` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x587604` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x587604` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x587604` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x587604` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 579 | `0x587612` | **BRANCH** | `` | `(ram, 0x58713d, 1)` | Unconditional jump to target address |
| | | | | | |
| 580 | `0x58761b` | **COPY** | `(ram, 0xbaa370, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 581 | `0x587622` | **BRANCH** | `` | `(ram, 0x58713d, 1)` | Unconditional jump to target address |
| | | | | | |
| 582 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4), (ram, 0xbaa374, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2), (ram, 0xbaa378, 2)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2), (ram, 0xbaa37c, 2)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4), (ram, 0xbaa380, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 589 | `0x587be8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 590 | `0x587be8` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 591 | `0x587be8` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 592 | `0x587be8` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 593 | `0x587be8` | **COPY** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4)` | Direct copy/assignment of a value |
| 594 | `0x587be8` | **COPY** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2)` | Direct copy/assignment of a value |
| 595 | `0x587be8` | **COPY** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2)` | Direct copy/assignment of a value |
| 596 | `0x587be8` | **COPY** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4)` | Direct copy/assignment of a value |
| 597 | `0x587be8` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 598 | `0x587be8` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 599 | `0x587be8` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 600 | `0x587be8` | **COPY** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4)` | Direct copy/assignment of a value |
| 601 | `0x587be8` | **COPY** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2)` | Direct copy/assignment of a value |
| 602 | `0x587be8` | **COPY** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2)` | Direct copy/assignment of a value |
| 603 | `0x587be8` | **COPY** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4)` | Direct copy/assignment of a value |
| 604 | `0x587be8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 605 | `0x587be8` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 606 | `0x587be8` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 607 | `0x587be8` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 608 | `0x587be8` | **COPY** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4)` | Direct copy/assignment of a value |
| 609 | `0x587be8` | **COPY** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2)` | Direct copy/assignment of a value |
| 610 | `0x587be8` | **COPY** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2)` | Direct copy/assignment of a value |
| 611 | `0x587be8` | **COPY** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4)` | Direct copy/assignment of a value |
| 612 | `0x587be8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 613 | `0x587be8` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 614 | `0x587be8` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 615 | `0x587be8` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 616 | `0x587be8` | **COPY** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4)` | Direct copy/assignment of a value |
| 617 | `0x587be8` | **COPY** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2)` | Direct copy/assignment of a value |
| 618 | `0x587be8` | **COPY** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2)` | Direct copy/assignment of a value |
| 619 | `0x587be8` | **COPY** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4)` | Direct copy/assignment of a value |
| 620 | `0x587be8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 621 | `0x587be8` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 622 | `0x587be8` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 623 | `0x587be8` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 624 | `0x587be8` | **COPY** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4)` | Direct copy/assignment of a value |
| 625 | `0x587be8` | **COPY** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2)` | Direct copy/assignment of a value |
| 626 | `0x587be8` | **COPY** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2)` | Direct copy/assignment of a value |
| 627 | `0x587be8` | **COPY** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4)` | Direct copy/assignment of a value |
| 628 | `0x587be8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 629 | `0x587be8` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 630 | `0x587be8` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 631 | `0x587be8` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 632 | `0x587be8` | **COPY** | `(ram, 0xbaa374, 4)` | `(ram, 0xbaa374, 4)` | Direct copy/assignment of a value |
| 633 | `0x587be8` | **COPY** | `(ram, 0xbaa378, 2)` | `(ram, 0xbaa378, 2)` | Direct copy/assignment of a value |
| 634 | `0x587be8` | **COPY** | `(ram, 0xbaa37c, 2)` | `(ram, 0xbaa37c, 2)` | Direct copy/assignment of a value |
| 635 | `0x587be8` | **COPY** | `(ram, 0xbaa380, 4)` | `(ram, 0xbaa380, 4)` | Direct copy/assignment of a value |
| 636 | `0x587be8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_OR** | Bitwise OR |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |