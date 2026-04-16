# P-code Listing: `FUN_007f8d70`

> **Function:** `FUN_007f8d70` | **Entry:** `0x7f8d70` | **Total ops:** 310

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8582f0` | — | — | No |
| `FUN_007fb020` | `0x7fb020` | — | [method.md](../FUN_007fb020_0x7fb020/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007fb230` | `0x7fb230` | — | [method.md](../FUN_007fb230_0x7fb230/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef HWND HWND__ * | typedef HWND HWND__ | — |
| int * | int | — |
| tagRECT[3] | tagRECT[3 | — |
| uint[7] | uint[7 | — |
| uint * | uint | — |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8d80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7f8d82` | **CBRANCH** | `` | `(ram, 0x7f8f11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7f8d95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97c1c, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7f8d97` | **CBRANCH** | `` | `(ram, 0x7f8f11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7f8d9d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x7f8da3` | **CALL** | `` | `(ram, 0x8582f0, 8), (stack, 0x8, 4), (unique, 0x7600, 4)` | Direct function call |
| 6 | `0x7f8da3` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7f8da3` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7f8da3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7f8da3` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7f8da3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7f8da3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7f8da3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7f8da3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x7f8dad` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(stack, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 15 | `0x7f8dad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7f8dad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7f8db0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7f8db2` | **CBRANCH** | `` | `(ram, 0x7f8dc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7f8db5` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(stack, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 20 | `0x7f8db5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x7f8db5` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7f8db5` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7f8db5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7f8db5` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7f8db5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7f8db8` | **CALL** | `` | `(ram, 0x7fb020, 8), (unique, 0x17200, 4)` | Direct function call |
| 27 | `0x7f8db8` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f8db8` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f8db8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f8db8` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7f8db8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7f8db8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7f8db8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7f8db8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x7f8dc0` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 36 | `0x7f8dc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7f8dc0` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7f8dc0` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7f8dc0` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7f8dc0` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7f8dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7f8dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7f8dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7f8dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7f8dc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7f8dc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x7f8dc5` | **CBRANCH** | `` | `(ram, 0x7f8dd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7f8dc8` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 49 | `0x7f8dc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x7f8dc8` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f8dc8` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f8dc8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7f8dc8` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f8dc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7f8dcb` | **CALL** | `` | `(ram, 0x7fb020, 8), (unique, 0x17200, 4)` | Direct function call |
| 56 | `0x7f8dcb` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7f8dcb` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f8dcb` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f8dcb` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f8dcb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7f8dcb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f8dcb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7f8dcb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x7f8dd3` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7f8dd3` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7f8dd3` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7f8dd3` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7f8dd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7f8dd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7f8dd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7f8dd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x7f8dd8` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7f8ddd` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc9c040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x7f8de2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x7f8de6` | **COPY** | `(unique, 0x1000015f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 76 | `0x7f8de6` | **COPY** | `(unique, 0x10000167, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x7f8deb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x7f8deb` | **CBRANCH** | `` | `(ram, 0x7f8ded, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7f8deb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 80 | `0x7f8deb` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 81 | `0x7f8deb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 82 | `0x7f8deb` | **BRANCH** | `` | `(ram, 0x7f8deb, 1)` | Unconditional jump to target address |
| 83 | `0x7f8deb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7f8deb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000015f, 4), (unique, 0x10000163, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7f8deb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000167, 4), (unique, 0x1000016b, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7f8deb` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7f8deb` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7f8deb` | **COPY** | `(unique, 0x10000163, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 89 | `0x7f8deb` | **COPY** | `(unique, 0x1000016b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x7f8dfb` | **INT_EQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff9...` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x7f8dfd` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 92 | `0x7f8e02` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7f8e06` | **INT_EQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff9...` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x7f8e08` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x7f8e0f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x7f8e1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x7f8e1d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x7f8e22` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x7f8e28` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 100 | `0x7f8e28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x7f8e28` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x7600...` | Indirect (virtual/computed) function call |
| 102 | `0x7f8e28` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7f8e28` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7f8e28` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7f8e28` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7f8e28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x1c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7f8e28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7f8e28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7f8e28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48c00, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7f8e28` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x48c00, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7f8e28` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7f8e28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7f8e28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7f8e2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x7f8e2e` | **CBRANCH** | `` | `(ram, 0x7f8f0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7f8e38` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x7f8e42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x7f8e44` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x7f8e47` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 120 | `0x7f8e47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x7f8e47` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x18, 4), (const, 0x0, 4...` | Indirect (virtual/computed) function call |
| 122 | `0x7f8e47` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7f8e47` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7f8e47` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7f8e47` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7f8e47` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7f8e47` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7f8e47` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7f8e47` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7f8e47` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7f8e47` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7f8e47` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7f8e47` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7f8e47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7f8e51` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x7f8e57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x7f8e59` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 138 | `0x7f8e59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x7f8e59` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4), (un...` | Indirect (virtual/computed) function call |
| 140 | `0x7f8e59` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7f8e59` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7f8e59` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7f8e59` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7f8e59` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7f8e59` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7f8e59` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7f8e59` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7f8e59` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7f8e59` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7f8e59` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7f8e59` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7f8e59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7f8e6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (stack, 0xffffffffffffff9c, 4), (stac...` | Direct function call |
| 154 | `0x7f8e6d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7f8e6d` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7f8e6d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7f8e6d` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7f8e6d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7f8e6d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7f8e6d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7f8e6d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7f8e6d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7f8e6d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7f8e6d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7f8e6d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x7f8e75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x7f8e77` | **CBRANCH** | `` | `(ram, 0x7f8ed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x7f8e7d` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 169 | `0x7f8e7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 170 | `0x7f8e7d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7f8e7d` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7f8e7d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7f8e7d` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7f8e7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x7f8e84` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 176 | `0x7f8e84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 177 | `0x7f8e84` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7f8e84` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7f8e84` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7f8e84` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7f8e84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7f8e8d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4, 4)` | Integer multiplication |
| 183 | `0x7f8e8d` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (unique, 0x1000013f, 4)` | Integer addition |
| 184 | `0x7f8e8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 185 | `0x7f8e8d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x7f8e8d` | **PTRSUB** | `(unique, 0x1000010f, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x7f8e8d` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x6d00, 4), (const, 0x1, 4)` | Integer addition |
| 188 | `0x7f8e8d` | **CAST** | `(unique, 0x10000193, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| 189 | `0x7f8e8d` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7f8e94` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 191 | `0x7f8e94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 192 | `0x7f8e94` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7f8e94` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7f8e94` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7f8e94` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7f8e94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7f8e9b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4, 4)` | Integer multiplication |
| 198 | `0x7f8e9b` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000019f, 4), (unique, 0x10000143, 4)` | Integer addition |
| 199 | `0x7f8e9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 200 | `0x7f8e9b` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x7f8e9b` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x6d00, 4), (const, 0x3, 4)` | Integer addition |
| 202 | `0x7f8e9b` | **CAST** | `(unique, 0x1000019f, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| 203 | `0x7f8e9b` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7f8ea2` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Integer addition |
| 205 | `0x7f8ea2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 206 | `0x7f8ea2` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7f8ea2` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7f8ea2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7f8ea2` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7f8ea2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x7f8eab` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(ram, 0xb4e9e0, 4), (register, 0x0, 4)` | Integer addition |
| 212 | `0x7f8eab` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7f8eb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 214 | `0x7f8eb5` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7f8eb5` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7f8eb5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7f8eb5` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x7f8ebb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001af, 4)` | Load value from memory address |
| 219 | `0x7f8ebb` | **PTRSUB** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x7f8ebb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010b, 4), (stack, 0xffffffffffffff84, 4), ...` | Pointer arithmetic with element-size scaling |
| 221 | `0x7f8ebb` | **CAST** | `(unique, 0x100001af, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x7f8ec2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b3, 4), (unique, 0x17...` | Store value to memory address |
| 223 | `0x7f8ec2` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7f8ec2` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7f8ec2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7f8ec2` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7f8ec2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x7f8ec2` | **CAST** | `(unique, 0x100001b3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7f8ec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 230 | `0x7f8ec9` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7f8ec9` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7f8ec9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7f8ec9` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7f8ec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x7f8ecc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 236 | `0x7f8ecc` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7f8ecc` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7f8ecc` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7f8ecc` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7f8ecc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x7f8ed3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 242 | `0x7f8ed3` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7f8ed3` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7f8ed3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7f8ed3` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7f8ed3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x7f8ed6` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(stack, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 248 | `0x7f8ed6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 249 | `0x7f8ed6` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7f8ed6` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7f8ed6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7f8ed6` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7f8ed6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7f8ed9` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7f8ed9` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7f8ed9` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7f8ed9` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x7f8ee7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (stack, 0xffffffffffffff9c, 4), (stac...` | Direct function call |
| 259 | `0x7f8ee7` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7f8ee7` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7f8ee7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7f8ee7` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7f8ee7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7f8ee7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7f8ee7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7f8ee7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x7f8eef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 268 | `0x7f8ef1` | **CBRANCH** | `` | `(ram, 0x7f8ef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x7f8ef3` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 270 | `0x7f8ef3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 271 | `0x7f8ef3` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7f8ef3` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7f8ef3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7f8ef3` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7f8ef3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x7f8ef6` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7f8ef6` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7f8ef6` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7f8ef6` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x7f8efe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015b, 4)` | Load value from memory address |
| 281 | `0x7f8efe` | **PTRSUB** | `(unique, 0x1000015b, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x7f8f00` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 283 | `0x7f8f00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x7f8f00` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | Indirect (virtual/computed) function call |
| 285 | `0x7f8f00` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7f8f00` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7f8f00` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7f8f00` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7f8f00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7f8f00` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7f8f00` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7f8f00` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7f8f00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x7f8f05` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x7f8f0e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 296 | `0x7f8f0e` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 297 | `0x7f8f0e` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 298 | `0x7f8f0e` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 299 | `0x7f8f0e` | **COPY** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x7f8f11` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 301 | `0x7f8f11` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7f8f11` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7f8f11` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7f8f11` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 305 | `0x7f8f17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 306 | `0x7f8f17` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 307 | `0x7f8f17` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 308 | `0x7f8f17` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 309 | `0x7f8f17` | **COPY** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |