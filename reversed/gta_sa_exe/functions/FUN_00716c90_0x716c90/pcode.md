_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00716c90`

> **Function:** `FUN_00716c90` | **Entry:** `0x716c90` | **Total ops:** 1283

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00713760` | `0x713760` | — | [method.md](../FUN_00713760_0x713760/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0072ddb0` | `0x72ddb0` | — | [method.md](../FUN_0072ddb0_0x72ddb0/method.md) | No |
| `FUN_0072ddc0` | `0x72ddc0` | — | [method.md](../FUN_0072ddc0_0x72ddc0/method.md) | No |
| `FUN_0050e420` | `0x50e420` | — | [method.md](../FUN_0050e420_0x50e420/method.md) | No |
| `FUN_0041cc70` | `0x41cc70` | — | [method.md](../FUN_0041cc70_0x41cc70/method.md) | No |
| `thunk_FUN_00409aaa` | `0x700cc0` | — | [method.md](../thunk_FUN_00409aaa_0x700cc0/method.md) | No |
| `FUN_00700d70` | `0x700d70` | — | [method.md](../FUN_00700d70_0x700d70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef6b0` | `0x7ef6b0` | — | [method.md](../FUN_007ef6b0_0x7ef6b0/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |
| `FUN_00700e00` | `0x700e00` | — | [method.md](../FUN_00700e00_0x700e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc6aa7c` | `DAT_00c6aa7c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c6aa7c/code.c) | [references.md](../../data/globals/DAT_00c6aa7c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716b10` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x716b10` | **MULTIEQUAL** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (ram, 0x8d5798, 4), (ram, 0x8d5798, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x716b10` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x716b10` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x716b10` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x716b10` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x716b10` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x716b10` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x716b10` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x716b10` | **MULTIEQUAL** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (ram, 0xc6c158, 1), (ram, 0xc6c158, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x716b10` | **MULTIEQUAL** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (ram, 0xc6e388, 4), (ram, 0xc6e388, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x716b10` | **MULTIEQUAL** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x716b10` | **MULTIEQUAL** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (ram, 0xc6e390, 4), (ram, 0xc6e390, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x716b10` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4), (ram, 0xc812fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x716b10` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x716b10` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x716b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x716b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x716b19` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc812fc, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 19 | `0x716b24` | **CBRANCH** | `` | `(ram, 0x716c89, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x716b2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x716b31` | **CBRANCH** | `` | `(ram, 0x716b38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x716b33` | **INT_ADD** | `(unique, 0x100005ac, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x716b33` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x716b36` | **BRANCH** | `` | `(ram, 0x716b3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x716b38` | **PTRSUB** | `(unique, 0x100005a8, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x716b38` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x716b3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 28 | `0x716b3d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x716b3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x716b3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x716b42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x716b42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x716b64` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xc6e388, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x716b68` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0xc6e38c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x716b6c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100005b0, 4)` | Direct copy/assignment of a value |
| 36 | `0x716b6c` | **CAST** | `(unique, 0x100005b0, 4)` | `(ram, 0xc6e390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x716b70` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x716b72` | **PTRSUB** | `(unique, 0x100005b4, 4)` | `(const, 0x0, 4), (const, 0xc6c2b8, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x716b72` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x716b77` | **BRANCH** | `` | `(ram, 0x716b80, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x716b80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 42 | `0x716b80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x716b80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x716b80` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x716b80` | **MULTIEQUAL** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (ram, 0x8d5798, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x716b80` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x716b80` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x716b80` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x716b80` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x716b80` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x716b80` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x716b80` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x716b80` | **MULTIEQUAL** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (ram, 0xc6c158, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x716b80` | **MULTIEQUAL** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (ram, 0xc6e388, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x716b80` | **MULTIEQUAL** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x716b80` | **MULTIEQUAL** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (ram, 0xc6e390, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x716b80` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x716b80` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x716b80` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x716b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x716b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x716b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x716b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x716b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x716b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x716b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x716b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x716b82` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004b9, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 69 | `0x716b82` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x716b82` | **PTRSUB** | `(unique, 0x100004b9, 4)` | `(const, 0x0, 4), (const, 0xc6c158, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x716b88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x716b8a` | **FLOAT_SUB** | `(unique, 0x1000006f, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 73 | `0x716b8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x716b8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x716b91` | **FLOAT_SUB** | `(unique, 0x10000123, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 76 | `0x716b95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x716b95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x716b98` | **FLOAT_SUB** | `(unique, 0x100000ef, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x716b9c` | **CBRANCH** | `` | `(ram, 0x716c64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x716ba6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 81 | `0x716ba6` | **FLOAT_MULT** | `(unique, 0x1000013f, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100005b8, 4)` | Floating-point multiplication |
| 82 | `0x716ba6` | **PTRSUB** | `(unique, 0x100004e1, 4)` | `(const, 0x0, 4), (const, 0xc6e394, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x716ba6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004e1, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 84 | `0x716ba6` | **CAST** | `(unique, 0x100005b8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x716bad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 86 | `0x716bad` | **FLOAT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x1000013f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x716baf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100001...` | Store value to memory address |
| 88 | `0x716baf` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x716baf` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x716baf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x716baf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x716baf` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x716baf` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x716baf` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x716baf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x716baf` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x716baf` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x716baf` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x716baf` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x716baf` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x716baf` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x716baf` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x716baf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x716bb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 105 | `0x716bb5` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100005bc, 4)` | Floating-point multiplication |
| 106 | `0x716bb5` | **PTRSUB** | `(unique, 0x100004e5, 4)` | `(const, 0x0, 4), (const, 0xc6e394, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x716bb5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004e5, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 108 | `0x716bb5` | **CAST** | `(unique, 0x100005bc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x716bbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x716bbc` | **FLOAT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 111 | `0x716bbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x716bbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 113 | `0x716bbf` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x716bbf` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x716bbf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x716bbf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x716bbf` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x716bbf` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x716bbf` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x716bbf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x716bbf` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x716bbf` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x716bbf` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x716bbf` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x716bbf` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x716bbf` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x716bbf` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x716bbf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x716bbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x716bc4` | **FLOAT_MULT** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000ef, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x716bc8` | **FLOAT_MULT** | `(unique, 0x100000ff, 4)` | `(unique, 0x10000123, 4), (unique, 0x10000123, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x716bca` | **FLOAT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000ff, 4), (unique, 0x100000d3, 4)` | Floating-point addition |
| | | | | | |
| 133 | `0x716bce` | **FLOAT_MULT** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000006f, 4), (unique, 0x1000006f, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x716bd0` | **FLOAT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000cb, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x716bd2` | **FLOAT_SQRT** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000a3, 4)` | Floating-point square root |
| | | | | | |
| 136 | `0x716be2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ab, 4), (const, 0x42700000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 137 | `0x716be5` | **CBRANCH** | `` | `(ram, 0x716c32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x716be7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 139 | `0x716be7` | **PTRSUB** | `(unique, 0x100004c5, 4)` | `(const, 0x0, 4), (const, 0xc6d898, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x716be7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004c5, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x716bee` | **FLOAT_SUB** | `(unique, 0x1000041f, 4)` | `(unique, 0x100005c8, 4), (ram, 0xb7cb5c, 4)` | Floating-point subtraction |
| 142 | `0x716bee` | **CAST** | `(unique, 0x100005c8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x716bf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100004...` | Store value to memory address |
| 144 | `0x716bf4` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x716bf4` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x716bf4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x716bf4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x716bf4` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x716bf4` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x716bf4` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x716bf4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x716bf4` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x716bf4` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x716bf4` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x716bf4` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x716bf4` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x716bf4` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x716bf4` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x716bf4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x716bf4` | **PTRSUB** | `(unique, 0x100004c9, 4)` | `(const, 0x0, 4), (const, 0xc6d898, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x716bf4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004c9, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x716bfb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000041f, 4), (const, 0x0, 4)` | Floating-point less-than |
| 163 | `0x716bfb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000041f, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 164 | `0x716c03` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x716c06` | **CBRANCH** | `` | `(ram, 0x716c77, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x716c10` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100005cc, 4), (const, 0xc6c2b8, 4)` | Signed integer less-than (<) |
| 167 | `0x716c10` | **CBRANCH** | `` | `(ram, 0x716c1c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 168 | `0x716c10` | **CAST** | `(unique, 0x100005cc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x716c14` | **COPY** | `(ram, 0xc6c158, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x716c1a` | **BRANCH** | `` | `(ram, 0x716c77, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x716c22` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xc6d314, 4), (unique, 0x100005d0, 4)` | Signed integer less-than (<) |
| 172 | `0x716c22` | **CBRANCH** | `` | `(ram, 0x716c29, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x716c22` | **COPY** | `(unique, 0x1000057c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 174 | `0x716c22` | **CAST** | `(unique, 0x100005d0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x716c24` | **COPY** | `(register, 0x0, 4)` | `(const, 0x15d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x716c29` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004bd, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x716c29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 178 | `0x716c29` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000057c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x716c29` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x716c29` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x716c29` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x716c29` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x716c29` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x716c29` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x716c29` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x716c29` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x716c29` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x716c29` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x716c29` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x716c29` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x716c29` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x716c29` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x716c29` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x716c29` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x716c29` | **PTRSUB** | `(unique, 0x100004bd, 4)` | `(const, 0x0, 4), (const, 0xc6c158, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x716c30` | **BRANCH** | `` | `(ram, 0x716c77, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x716c38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 198 | `0x716c38` | **FLOAT_ADD** | `(unique, 0x10000431, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x100005c0, 4)` | Floating-point addition |
| 199 | `0x716c38` | **PTRSUB** | `(unique, 0x100004cd, 4)` | `(const, 0x0, 4), (const, 0xc6d898, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x716c38` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004cd, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 201 | `0x716c38` | **CAST** | `(unique, 0x100005c0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x716c3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100004...` | Store value to memory address |
| 203 | `0x716c3f` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x716c3f` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x716c3f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x716c3f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x716c3f` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x716c3f` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x716c3f` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x716c3f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x716c3f` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x716c3f` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x716c3f` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x716c3f` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x716c3f` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x716c3f` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x716c3f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x716c3f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x716c3f` | **PTRSUB** | `(unique, 0x100004d1, 4)` | `(const, 0x0, 4), (const, 0xc6d898, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x716c3f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004d1, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x716c46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 222 | `0x716c46` | **PTRSUB** | `(unique, 0x100004d9, 4)` | `(const, 0x0, 4), (const, 0xc6de10, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x716c46` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004d9, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x716c4f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100005c4, 4), (unique, 0x10000431, 4)` | Floating-point less-than |
| 225 | `0x716c4f` | **CAST** | `(unique, 0x100005c4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x716c52` | **CBRANCH** | `` | `(ram, 0x716c77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x716c54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 228 | `0x716c54` | **PTRSUB** | `(unique, 0x100004dd, 4)` | `(const, 0x0, 4), (const, 0xc6de10, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x716c54` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004dd, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x716c5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 231 | `0x716c5b` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x716c5b` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x716c5b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x716c5b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x716c5b` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x716c5b` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x716c5b` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x716c5b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x716c5b` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x716c5b` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x716c5b` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x716c5b` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x716c5b` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x716c5b` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x716c5b` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x716c5b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x716c5b` | **PTRSUB** | `(unique, 0x100004d5, 4)` | `(const, 0x0, 4), (const, 0xc6d898, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x716c5b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004d5, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x716c62` | **BRANCH** | `` | `(ram, 0x716c77, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x716c66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 251 | `0x716c6f` | **CALL** | `` | `(ram, 0x713760, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 252 | `0x716c6f` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x716c6f` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x716c6f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x716c6f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x716c6f` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x716c6f` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x716c6f` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x716c6f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x716c6f` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x716c6f` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x716c6f` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x716c6f` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x716c6f` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x716c6f` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x716c6f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x716c6f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x716c6f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x716c6f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x716c6f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x716c6f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x716c6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x716c6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x716c6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x716c6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x716c77` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4), (ram, 0x8d514c, 4...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x716c77` | **MULTIEQUAL** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (ram, 0x8d5798, 4), (ram, 0x8d5798, 4...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x716c77` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x716c77` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x716c77` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x716c77` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x716c77` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x716c77` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x716c77` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x716c77` | **MULTIEQUAL** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (ram, 0xc6c158, 1), (ram, 0xc6c158, 1...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x716c77` | **MULTIEQUAL** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (ram, 0xc6e388, 4), (ram, 0xc6e388, 4...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x716c77` | **MULTIEQUAL** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x716c77` | **MULTIEQUAL** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (ram, 0xc6e390, 4), (ram, 0xc6e390, 4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x716c77` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4), (ram, 0xc812fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x716c77` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x716c77` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x716c77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x716c77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x716c77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x716c77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x716c77` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x716c77` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x716c77` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x716c77` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x716c77` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x716c7a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 302 | `0x716c81` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100005d4, 4), (const, 0xc6d320, 4)` | Signed integer less-than (<) |
| 303 | `0x716c81` | **CBRANCH** | `` | `(ram, 0x716b80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 304 | `0x716c81` | **CAST** | `(unique, 0x100005d4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x716c89` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x716c89` | **MULTIEQUAL** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (ram, 0x8d5798, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x716c89` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x716c89` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x716c89` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x716c89` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x716c89` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x716c89` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x716c89` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x716c89` | **MULTIEQUAL** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (ram, 0xc6c158, 1)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x716c89` | **MULTIEQUAL** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (ram, 0xc6e388, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x716c89` | **MULTIEQUAL** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x716c89` | **MULTIEQUAL** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (ram, 0xc6e390, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x716c89` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x716c89` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x716c89` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 321 | `0x716c8c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 322 | `0x716c8c` | **COPY** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4)` | Direct copy/assignment of a value |
| 323 | `0x716c8c` | **COPY** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4)` | Direct copy/assignment of a value |
| 324 | `0x716c8c` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 325 | `0x716c8c` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 326 | `0x716c8c` | **COPY** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2)` | Direct copy/assignment of a value |
| 327 | `0x716c8c` | **COPY** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2)` | Direct copy/assignment of a value |
| 328 | `0x716c8c` | **COPY** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2)` | Direct copy/assignment of a value |
| 329 | `0x716c8c` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 330 | `0x716c8c` | **COPY** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4)` | Direct copy/assignment of a value |
| 331 | `0x716c8c` | **COPY** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1)` | Direct copy/assignment of a value |
| 332 | `0x716c8c` | **COPY** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4)` | Direct copy/assignment of a value |
| 333 | `0x716c8c` | **COPY** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4)` | Direct copy/assignment of a value |
| 334 | `0x716c8c` | **COPY** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4)` | Direct copy/assignment of a value |
| 335 | `0x716c8c` | **COPY** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4)` | Direct copy/assignment of a value |
| 336 | `0x716c8c` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 337 | `0x716c8c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x716c99` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc812fc, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 339 | `0x716ca4` | **CBRANCH** | `` | `(ram, 0x716d5b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x716caf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 341 | `0x716cb1` | **CBRANCH** | `` | `(ram, 0x716d5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x716cb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 343 | `0x716cb9` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x716cb9` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x716cb9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x716cb9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x716cb9` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x716cb9` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x716cb9` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x716cb9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x716cb9` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x716cb9` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x716cb9` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x716cb9` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x716cb9` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x716cb9` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x716cb9` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x716cb9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x716cb9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x716cb9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x716cb9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x716cb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x716cb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x716cb9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x716cbe` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 366 | `0x716cbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x716cbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x716cc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 369 | `0x716cc6` | **CBRANCH** | `` | `(ram, 0x716d5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x716cd2` | **FLOAT_MULT** | `(unique, 0x1000044a, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b5a740e, 4)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x716cdc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddb0, 8)` | Direct function call |
| 372 | `0x716cdc` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x716cdc` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x716cdc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x716cdc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x716cdc` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x716cdc` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x716cdc` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x716cdc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x716cdc` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x716cdc` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x716cdc` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x716cdc` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x716cdc` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x716cdc` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x716cdc` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x716cdc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x716cdc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x716cdc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x716cdc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x716cdc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x716cdc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x716cdc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x716ce1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x716ce3` | **CBRANCH** | `` | `(ram, 0x716d17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x716ce5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddc0, 8)` | Direct function call |
| 397 | `0x716ce5` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x716ce5` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x716ce5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x716ce5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x716ce5` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x716ce5` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x716ce5` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x716ce5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x716ce5` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x716ce5` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x716ce5` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x716ce5` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x716ce5` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x716ce5` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x716ce5` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x716ce5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x716ce5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x716ce5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x716ce5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x716ce5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x716ce5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x716ce5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x716cea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 420 | `0x716cec` | **CBRANCH** | `` | `(ram, 0x716d17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x716cf4` | **FLOAT_SUB** | `(unique, 0x10000456, 4)` | `(ram, 0x8d5798, 4), (unique, 0x1000044a, 4)` | Floating-point subtraction |
| | | | | | |
| 422 | `0x716cfe` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000456, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 423 | `0x716d09` | **CBRANCH** | `` | `(ram, 0x716d3e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x716d0b` | **COPY** | `(ram, 0x8d5798, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x716d15` | **BRANCH** | `` | `(ram, 0x716d3e, 1)` | Unconditional jump to target address |
| | | | | | |
| 426 | `0x716d17` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x716d17` | **MULTIEQUAL** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (ram, 0x8d5798, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x716d17` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x716d17` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x716d17` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x716d17` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x716d17` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x716d17` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x716d17` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x716d17` | **MULTIEQUAL** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (ram, 0xc6c158, 1)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x716d17` | **MULTIEQUAL** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (ram, 0xc6e388, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x716d17` | **MULTIEQUAL** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x716d17` | **MULTIEQUAL** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (ram, 0xc6e390, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x716d17` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x716d17` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x716d17` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x716d17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x716d17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x716d17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x716d17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x716d17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x716d17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 448 | `0x716d1d` | **FLOAT_ADD** | `(unique, 0x10000467, 4)` | `(ram, 0x8d5798, 4), (unique, 0x1000044a, 4)` | Floating-point addition |
| | | | | | |
| 449 | `0x716d2f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000467, 4)` | Floating-point less-than |
| | | | | | |
| 450 | `0x716d32` | **CBRANCH** | `` | `(ram, 0x716d3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x716d34` | **COPY** | `(ram, 0x8d5798, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4), (ram, 0x8d514c, 4...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0x8d5798, 4)` | `(unique, 0x10000456, 4), (ram, 0x8d5798, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (ram, 0xc6c158, 1), (ram, 0xc6c158, 1...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (ram, 0xc6e388, 4), (ram, 0xc6e388, 4...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (ram, 0xc6e390, 4), (ram, 0xc6e390, 4...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4), (ram, 0xc812fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x716d3e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x716d3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x716d3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x716d3e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x716d3e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x716d3e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x716d3e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 474 | `0x716d44` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc8132c, 4), (ram, 0x8d514c, 4)` | Floating-point less-than |
| | | | | | |
| 475 | `0x716d4f` | **CBRANCH** | `` | `(ram, 0x716d5f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x716d51` | **COPY** | `(ram, 0x8d5798, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4), (ram, 0x8d514c, 4...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (ram, 0x8d5798, 4), (ram, 0x8d5798, 4...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (ram, 0xc6c158, 1), (ram, 0xc6c158, 1...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (ram, 0xc6e388, 4), (ram, 0xc6e388, 4...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (ram, 0xc6e390, 4), (ram, 0xc6e390, 4...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4), (ram, 0xc812fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x716d5b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 493 | `0x716d5e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 494 | `0x716d5e` | **COPY** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4)` | Direct copy/assignment of a value |
| 495 | `0x716d5e` | **COPY** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4)` | Direct copy/assignment of a value |
| 496 | `0x716d5e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 497 | `0x716d5e` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 498 | `0x716d5e` | **COPY** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2)` | Direct copy/assignment of a value |
| 499 | `0x716d5e` | **COPY** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2)` | Direct copy/assignment of a value |
| 500 | `0x716d5e` | **COPY** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2)` | Direct copy/assignment of a value |
| 501 | `0x716d5e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 502 | `0x716d5e` | **COPY** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4)` | Direct copy/assignment of a value |
| 503 | `0x716d5e` | **COPY** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1)` | Direct copy/assignment of a value |
| 504 | `0x716d5e` | **COPY** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4)` | Direct copy/assignment of a value |
| 505 | `0x716d5e` | **COPY** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4)` | Direct copy/assignment of a value |
| 506 | `0x716d5e` | **COPY** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4)` | Direct copy/assignment of a value |
| 507 | `0x716d5e` | **COPY** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4)` | Direct copy/assignment of a value |
| 508 | `0x716d5e` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 509 | `0x716d5e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x716d65` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0x8d5798, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 511 | `0x716d70` | **CBRANCH** | `` | `(ram, 0x716d5b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x716d76` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 513 | `0x716d80` | **CALL** | `` | `(ram, 0x50e420, 8), (unique, 0x7600, 4)` | Direct function call |
| 514 | `0x716d80` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x716d80` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x716d80` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x716d80` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x716d80` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x716d80` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x716d80` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x716d80` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x716d80` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x716d80` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x716d80` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x716d80` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x716d80` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x716d80` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x716d80` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x716d80` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x716d80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x1c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x716d80` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x18, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x716d80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x716d80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x716d80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x716d80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x716d80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x716d80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 538 | `0x716d85` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 539 | `0x716d8f` | **CALL** | `` | `(ram, 0x41cc70, 8), (unique, 0x7600, 4)` | Direct function call |
| 540 | `0x716d8f` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x716d8f` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x716d8f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x716d8f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x716d8f` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x716d8f` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x716d8f` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x716d8f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x716d8f` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x716d8f` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x716d8f` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x716d8f` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x716d8f` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x716d8f` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x716d8f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x716d8f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x716d8f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x716d8f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x716d8f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x716d8f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x716d8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x716d8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x716d8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x716d8f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 564 | `0x716d94` | **CALL** | `` | `(ram, 0x700cc0, 8)` | Direct function call |
| 565 | `0x716d94` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x716d94` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x716d94` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x716d94` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x716d94` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x716d94` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x716d94` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x716d94` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x716d94` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x716d94` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x716d94` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x716d94` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x716d94` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x716d94` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x716d94` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x716d94` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x716d94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x716d94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x716d94` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x716d94` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x716d94` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x716d94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x716d94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x716d94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x716d99` | **CALL** | `` | `(ram, 0x700d70, 8)` | Direct function call |
| 590 | `0x716d99` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x716d99` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x716d99` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x716d99` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x716d99` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x716d99` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x716d99` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x716d99` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x716d99` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x716d99` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x716d99` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x716d99` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x716d99` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x716d99` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x716d99` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x716d99` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x716d99` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x716d99` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x716d99` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x716d99` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x716d99` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x716d99` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x716d99` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x716d99` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 614 | `0x716da8` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 615 | `0x716da8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 616 | `0x716da8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 617 | `0x716da8` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x716da8` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x716da8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x716da8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x716da8` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x716da8` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x716da8` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x716da8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x716da8` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x716da8` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x716da8` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x716da8` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x716da8` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x716da8` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x716da8` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x716da8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x716da8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x716da8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x716da8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x716da8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x716da8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x716da8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x716da8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x716da8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x716da8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x716db0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc6aa7c, 4)` | Load value from memory address |
| | | | | | |
| 643 | `0x716dbb` | **INT_ADD** | `(unique, 0x10000590, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 644 | `0x716dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x716dbb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 646 | `0x716dbb` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x716dbb` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x716dbb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x716dbb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x716dbb` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x716dbb` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x716dbb` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x716dbb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x716dbb` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x716dbb` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x716dbb` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x716dbb` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x716dbb` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x716dbb` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x716dbb` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x716dbb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x716dbb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x716dbb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x716dbb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x716dbb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x716dbb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x716dbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x716dbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x716dbb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x716dbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000590, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x716dc7` | **INT_ADD** | `(unique, 0x10000594, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 672 | `0x716dc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 673 | `0x716dc7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 674 | `0x716dc7` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x716dc7` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x716dc7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x716dc7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x716dc7` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x716dc7` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x716dc7` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x716dc7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x716dc7` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x716dc7` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x716dc7` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x716dc7` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x716dc7` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x716dc7` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x716dc7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x716dc7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x716dc7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x716dc7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x716dc7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x716dc7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x716dc7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x716dc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x716dc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x716dc7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x716dc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000594, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x716dca` | **INT_ZEXT** | `(register, 0x14, 4)` | `(ram, 0xb7c4ca, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 700 | `0x716dd1` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x84, 4)` | Integer addition |
| | | | | | |
| 701 | `0x716ddf` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 702 | `0x716de7` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| 703 | `0x716de7` | **CBRANCH** | `` | `(ram, 0x716def, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 704 | `0x716de9` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 705 | `0x716def` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7c4cc, 2)` | Zero-extend integer to a larger bit-width |
| 706 | `0x716def` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 707 | `0x716df6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x84, 4)` | Integer addition |
| | | | | | |
| 708 | `0x716e01` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 709 | `0x716e01` | **CBRANCH** | `` | `(ram, 0x716e07, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x716e03` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 711 | `0x716e07` | **INT_ZEXT** | `(register, 0xc, 4)` | `(ram, 0xb7c4ce, 2)` | Zero-extend integer to a larger bit-width |
| 712 | `0x716e07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 713 | `0x716e0e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x84, 4)` | Integer addition |
| | | | | | |
| 714 | `0x716e1a` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 715 | `0x716e1a` | **CBRANCH** | `` | `(ram, 0x716e22, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x716e1c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x716e22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 718 | `0x716e24` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x716e28` | **PTRSUB** | `(unique, 0x10000598, 4)` | `(const, 0x0, 4), (const, 0xc6c2bc, 4)` | Pointer subtraction or struct field offset access |
| 720 | `0x716e28` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x716e30` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004b5, 4), (stack, 0xffffffffffffffcc, 4), ...` | Pointer arithmetic with element-size scaling |
| 722 | `0x716e30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 723 | `0x716e30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x716e30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x716e30` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x716e30` | **MULTIEQUAL** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (ram, 0x8d5798, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x716e30` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x716e30` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x716e30` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x716e30` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x716e30` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x716e30` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x716e30` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x716e30` | **MULTIEQUAL** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (ram, 0xc6c158, 1)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x716e30` | **MULTIEQUAL** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (ram, 0xc6e388, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x716e30` | **MULTIEQUAL** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (ram, 0xc6e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x716e30` | **MULTIEQUAL** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (ram, 0xc6e390, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x716e30` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x716e30` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x716e30` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x716e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x716e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x716e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x716e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x716e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x716e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x716e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x716e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x716e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x716e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x716e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x716e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x716e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x716e30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x716e30` | **PTRSUB** | `(unique, 0x100004b5, 4)` | `(const, 0x0, 4), (const, 0xc6c158, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 756 | `0x716e36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 757 | `0x716e38` | **CBRANCH** | `` | `(ram, 0x717065, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 758 | `0x716e3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 759 | `0x716e3e` | **PTRSUB** | `(unique, 0x100004c1, 4)` | `(const, 0x0, 4), (const, 0xc6d320, 4)` | Pointer subtraction or struct field offset access |
| 760 | `0x716e3e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004c1, 4), (stack, 0xffffffffffffffcc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 761 | `0x716e45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 762 | `0x716e45` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 763 | `0x716e48` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x1000059c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 764 | `0x716e48` | **CAST** | `(unique, 0x1000059c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x716e4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 766 | `0x716e54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 767 | `0x716e54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 768 | `0x716e65` | **FLOAT_MULT** | `(unique, 0x1000020b, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100001fb, 4)` | Floating-point multiplication |
| | | | | | |
| 769 | `0x716e6f` | **FLOAT_MULT** | `(unique, 0x10000217, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100001fb, 4)` | Floating-point multiplication |
| | | | | | |
| 770 | `0x716e79` | **FLOAT_MULT** | `(unique, 0x10000223, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100001fb, 4)` | Floating-point multiplication |
| | | | | | |
| 771 | `0x716e85` | **FLOAT_MULT** | `(unique, 0x1000025b, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100001fb, 4)` | Floating-point multiplication |
| | | | | | |
| 772 | `0x716e8f` | **FLOAT_MULT** | `(unique, 0x10000267, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100001fb, 4)` | Floating-point multiplication |
| | | | | | |
| 773 | `0x716e99` | **FLOAT_MULT** | `(unique, 0x10000273, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100001fb, 4)` | Floating-point multiplication |
| | | | | | |
| 774 | `0x716eb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 775 | `0x716eb4` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x716eb4` | **INDIRECT** | `(ram, 0x8d5798, 4)` | `(ram, 0x8d5798, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x716eb4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x716eb4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x716eb4` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x716eb4` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x716eb4` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x716eb4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x716eb4` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x716eb4` | **INDIRECT** | `(ram, 0xc6c158, 1)` | `(ram, 0xc6c158, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x716eb4` | **INDIRECT** | `(ram, 0xc6e388, 4)` | `(ram, 0xc6e388, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x716eb4` | **INDIRECT** | `(ram, 0xc6e38c, 4)` | `(ram, 0xc6e38c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x716eb4` | **INDIRECT** | `(ram, 0xc6e390, 4)` | `(ram, 0xc6e390, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x716eb4` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x716eb4` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x716eb4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x716eb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x716eb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x716eb4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000020b, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x716eb4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000217, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x716eb4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000223, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x716eb4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x716eb4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x716eb4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x716eb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x716eb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x716eb4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |

---

[Next part →](pcode_2.md)