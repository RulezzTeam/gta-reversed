# P-code Listing: `FUN_004d9930`

> **Function:** `FUN_004d9930` | **Entry:** `0x4d9930` | **Total ops:** 540

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_004dfb10` | `0x4dfb10` | — | [method.md](../FUN_004dfb10_0x4dfb10/method.md) | No |
| `FUN_004e0930` | `0x4e0930` | — | [method.md](../FUN_004e0930_0x4e0930/method.md) | No |
| `FUN_004e08f0` | `0x4e08f0` | — | [method.md](../FUN_004e08f0_0x4e08f0/method.md) | No |
| `FUN_004e0c50` | `0x4e0c50` | — | [method.md](../FUN_004e0c50_0x4e0c50/method.md) | No |
| `?` | `0x858350` | — | — | No |
| `?` | `0x85801c` | — | — | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004d9640` | `0x4d9640` | — | [method.md](../FUN_004d9640_0x4d9640/method.md) | No |
| `FUN_004f1800` | `0x4f1800` | — | [method.md](../FUN_004f1800_0x4f1800/method.md) | No |
| `FUN_004f22f0` | `0x4f22f0` | — | [method.md](../FUN_004f22f0_0x4f22f0/method.md) | No |
| `FUN_004f0b10` | `0x4f0b10` | — | [method.md](../FUN_004f0b10_0x4f0b10/method.md) | No |
| `FUN_004d7c60` | `0x4d7c60` | — | [method.md](../FUN_004d7c60_0x4d7c60/method.md) | No |
| `FUN_004f4ba0` | `0x4f4ba0` | — | [method.md](../FUN_004f4ba0_0x4f4ba0/method.md) | No |
| `?` | `0x8580c4` | — | — | No |
| `FUN_004f35b0` | `0x4f35b0` | — | [method.md](../FUN_004f35b0_0x4f35b0/method.md) | No |
| `FUN_004eeec0` | `0x4eeec0` | — | [method.md](../FUN_004eeec0_0x4eeec0/method.md) | No |
| `FUN_004eea10` | `0x4eea10` | — | [method.md](../FUN_004eea10_0x4eea10/method.md) | No |
| `FUN_004f1680` | `0x4f1680` | — | [method.md](../FUN_004f1680_0x4f1680/method.md) | No |
| `FUN_004f11f0` | `0x4f11f0` | — | [method.md](../FUN_004f11f0_0x4f11f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| char | char | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc17054` | `DAT_00c17054` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c17054/code.c) | [references.md](../../data/globals/DAT_00c17054/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9930` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d9932` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83be3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4d993d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4d993d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4d9950` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x6e4, 4)` | Direct function call |
| 5 | `0x4d9950` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4d9950` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4d9950` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4d9950` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4d9950` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001d7, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4d9950` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4d9950` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4d9950` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4d9950` | **COPY** | `(unique, 0x100001d7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4d995e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4d9960` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4d9964` | **CBRANCH** | `` | `(ram, 0x4d996f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4d9968` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4dfb10, 8)` | Direct function call |
| 18 | `0x4d9968` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4d9968` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4d9968` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4d9968` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4d9968` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4d9968` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4d9968` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4d9968` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x4d996d` | **BRANCH** | `` | `(ram, 0x4d9971, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x4d996f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4d9971` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4d9971` | **MULTIEQUAL** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (ram, 0xb610e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4d9971` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4d9971` | **MULTIEQUAL** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (ram, 0xba680d, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4d9971` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4d9971` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4d9971` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4d9971` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x4d9976` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4d997a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd98, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4d997a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001db, 4), (register, 0x...` | Store value to memory address |
| 39 | `0x4d997a` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4d997a` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4d997a` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4d997a` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4d997a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4d997a` | **CAST** | `(unique, 0x100001db, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4d9980` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x1c, 4)` | Direct function call |
| 46 | `0x4d9980` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4d9980` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4d9980` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4d9980` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4d9980` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4d9980` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4d9980` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4d9980` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x4d998c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x4d998e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4d9996` | **CBRANCH** | `` | `(ram, 0x4d99a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4d999a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e0930, 8)` | Direct function call |
| 58 | `0x4d999a` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4d999a` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4d999a` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4d999a` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4d999a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4d999a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4d999a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4d999a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x4d999f` | **BRANCH** | `` | `(ram, 0x4d99a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x4d99a1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x4d99a3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4d99a3` | **MULTIEQUAL** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (ram, 0xb610e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4d99a3` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4d99a3` | **MULTIEQUAL** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (ram, 0xba680d, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4d99a3` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4d99a3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4d99a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4d99a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x4d99a9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4d99ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd9c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4d99ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001df, 4), (register, 0x...` | Store value to memory address |
| 79 | `0x4d99ad` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4d99ad` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4d99ad` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4d99ad` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4d99ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4d99ad` | **CAST** | `(unique, 0x100001df, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4d99b3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e08f0, 8)` | Direct function call |
| 86 | `0x4d99b3` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4d99b3` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4d99b3` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4d99b3` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4d99b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4d99b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4d99b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4d99b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x4d99b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x4d99ba` | **CBRANCH** | `` | `(ram, 0x4d99cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4d99c2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e0c50, 8)` | Direct function call |
| 97 | `0x4d99c2` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4d99c2` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4d99c2` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4d99c2` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4d99c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4d99c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4d99c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4d99c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x4d99c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x4d99c9` | **CBRANCH** | `` | `(ram, 0x4d99df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x4d99cb` | **MULTIEQUAL** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (ram, 0xb610e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4d99cb` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4d99cb` | **MULTIEQUAL** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (ram, 0xba680d, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x4d99cb` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x4d99cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x4d99cd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x4d99d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x4d99de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 115 | `0x4d99de` | **COPY** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4)` | Direct copy/assignment of a value |
| 116 | `0x4d99de` | **COPY** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4)` | Direct copy/assignment of a value |
| 117 | `0x4d99de` | **COPY** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1)` | Direct copy/assignment of a value |
| 118 | `0x4d99de` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 119 | `0x4d99de` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x4d99e1` | **CALL** | `` | `(ram, 0x858350, 8), (const, 0x0, 4)` | Direct function call |
| 121 | `0x4d99e1` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4d99e1` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4d99e1` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4d99e1` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4d99e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4d99e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4d99e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4d99e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x4d99e8` | **PTRADD** | `(unique, 0x100001e3, 4)` | `(register, 0x4, 4), (const, 0xda0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4d99e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4d99f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85801c, 8), (const, 0x0, 4), (unique, 0x6800, 4),...` | Direct function call |
| 132 | `0x4d99f0` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4d99f0` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4d99f0` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4d99f0` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4d99f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4d99f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4d99f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4d99f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x4d99f6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 141 | `0x4d99f8` | **CBRANCH** | `` | `(ram, 0x4d9a0f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x4d99fa` | **MULTIEQUAL** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (ram, 0xb610e8, 4), (ram, 0xb610e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4d99fa` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4d99fa` | **MULTIEQUAL** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (ram, 0xba680d, 1), (ram, 0xba680d, 1)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4d99fa` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4d99fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x4d99fd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x4d9a04` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x4d9a0e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 150 | `0x4d9a0e` | **COPY** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4)` | Direct copy/assignment of a value |
| 151 | `0x4d9a0e` | **COPY** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4)` | Direct copy/assignment of a value |
| 152 | `0x4d9a0e` | **COPY** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1)` | Direct copy/assignment of a value |
| 153 | `0x4d9a0e` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 154 | `0x4d9a0e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x4d9a0f` | **LOAD** | `(unique, 0x100001e7, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x4d9a0f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x4d9a12` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xdac, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x4d9a19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001eb, 4), (const, 0x60, 4)` | Store value to memory address |
| 159 | `0x4d9a19` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4d9a19` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4d9a19` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4d9a19` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4d9a19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4d9a19` | **CAST** | `(unique, 0x100001eb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4d9a1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 166 | `0x4d9a22` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 167 | `0x4d9a22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x4d9a22` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x68...` | Indirect (virtual/computed) function call |
| 169 | `0x4d9a22` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4d9a22` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4d9a22` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4d9a22` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4d9a22` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4d9a22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4d9a22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4d9a22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4d9a22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4d9a2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc17054, 4)` | Load value from memory address |
| | | | | | |
| 179 | `0x4d9a2d` | **LOAD** | `(unique, 0x100001f3, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x4d9a2d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4d9a30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x4d9a36` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 183 | `0x4d9a36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x4d9a36` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 185 | `0x4d9a36` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4d9a36` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4d9a36` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4d9a36` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4d9a36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4d9a36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4d9a36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4d9a36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4d9a36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x4d9a39` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 195 | `0x4d9a3b` | **CBRANCH** | `` | `(ram, 0x4d99fa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x4d9a48` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9640, 8), (const, 0x2, 4), (const, 0xbb80, 4), ...` | Direct function call |
| 197 | `0x4d9a48` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4d9a48` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4d9a48` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4d9a48` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4d9a48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4d9a48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4d9a48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4d9a48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x4d9a4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 206 | `0x4d9a4f` | **CBRANCH** | `` | `(ram, 0x4d99fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x4d9a51` | **LOAD** | `(unique, 0x100001fb, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x4d9a51` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x4d9a54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 210 | `0x4d9a56` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xda4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x4d9a5e` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 212 | `0x4d9a5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x4d9a5e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x68...` | Indirect (virtual/computed) function call |
| 214 | `0x4d9a5e` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4d9a5e` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4d9a5e` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4d9a5e` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4d9a5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4d9a5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4d9a5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4d9a5e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4d9a5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x4d9a66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x60098, 4)` | Direct function call |
| 224 | `0x4d9a66` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4d9a66` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4d9a66` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4d9a66` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4d9a66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4d9a66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4d9a66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4d9a66` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x4d9a72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x4d9a74` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x4d9a7c` | **CBRANCH** | `` | `(ram, 0x4d9a8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x4d9a7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 236 | `0x4d9a85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f1800, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 237 | `0x4d9a85` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4d9a85` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4d9a85` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4d9a85` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4d9a85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4d9a85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4d9a85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4d9a85` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x4d9a8a` | **BRANCH** | `` | `(ram, 0x4d9a8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 246 | `0x4d9a8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x4d9a8e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x4d9a8e` | **MULTIEQUAL** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (ram, 0xb610e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x4d9a8e` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x4d9a8e` | **MULTIEQUAL** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (ram, 0xba680d, 1)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x4d9a8e` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x4d9a8e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x4d9a8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4d9a8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x4d9a90` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x4d9a94` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x4d9a94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000203, 4), (register, 0x...` | Store value to memory address |
| 258 | `0x4d9a94` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4d9a94` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4d9a94` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4d9a94` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4d9a94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4d9a94` | **CAST** | `(unique, 0x10000203, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x4d9a9a` | **CALL** | `` | `(ram, 0x4f22f0, 8)` | Direct function call |
| 265 | `0x4d9a9a` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4d9a9a` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4d9a9a` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4d9a9a` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4d9a9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4d9a9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4d9a9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4d9a9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x4d9a9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xde4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x4d9a9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000207, 4)` | Load value from memory address |
| 275 | `0x4d9a9f` | **CAST** | `(unique, 0x10000207, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x4d9aa5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 277 | `0x4d9aa8` | **CBRANCH** | `` | `(ram, 0x4d9ace, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x4d9aaa` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3f, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 279 | `0x4d9aad` | **CBRANCH** | `` | `(ram, 0x4d9ab4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x4d9aaf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x4d9ab4` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000151, 2), (const, 0xfff9, 2)` | Integer addition |
| 282 | `0x4d9ab4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x4d9ab7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 284 | `0x4d9ab7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000020f, 4), (register, 0x...` | Store value to memory address |
| 285 | `0x4d9ab7` | **SUBPIECE** | `(unique, 0x10000151, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 286 | `0x4d9ab7` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4d9ab7` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4d9ab7` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4d9ab7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4d9ab7` | **CAST** | `(unique, 0x1000020f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x4d9abe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x4d9abe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 293 | `0x4d9abe` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4d9abe` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4d9abe` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4d9abe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x4d9ac2` | **COPY** | `(ram, 0xb610e8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x4d9acc` | **BRANCH** | `` | `(ram, 0x4d9ae3, 1)` | Unconditional jump to target address |
| | | | | | |
| 299 | `0x4d9ad3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x4d9ad3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000020b, 4), (const, 0x30, 2)` | Store value to memory address |
| 301 | `0x4d9ad3` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4d9ad3` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4d9ad3` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4d9ad3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4d9ad3` | **CAST** | `(unique, 0x1000020b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x4d9ada` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 307 | `0x4d9ada` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 308 | `0x4d9ada` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4d9ada` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4d9ada` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4d9ada` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x4d9ade` | **COPY** | `(ram, 0xb610e8, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x4d9ae3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 314 | `0x4d9ae3` | **MULTIEQUAL** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (ram, 0xb610e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x4d9ae3` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x4d9ae3` | **MULTIEQUAL** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (ram, 0xba680d, 1)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4d9ae3` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x4d9ae3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x4d9ae8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x4d9ae8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000213, 4)` | Load value from memory address |
| 321 | `0x4d9ae8` | **CAST** | `(unique, 0x10000213, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x4d9aef` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 323 | `0x4d9aef` | **CBRANCH** | `` | `(ram, 0x4d9b55, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x4d9af1` | **PTRADD** | `(unique, 0x10000217, 4)` | `(register, 0x4, 4), (const, 0xe68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 325 | `0x4d9af1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x4d9af7` | **BRANCH** | `` | `(ram, 0x4d9b00, 1)` | Unconditional jump to target address |
| | | | | | |
| 327 | `0x4d9b00` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x4d9b00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x4d9b00` | **MULTIEQUAL** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (ram, 0xb610e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x4d9b00` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x4d9b00` | **MULTIEQUAL** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (ram, 0xba680d, 1)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x4d9b00` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x4d9b00` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x4d9b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x4d9b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x4d9b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x4d9b05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x90, 4)` | Direct function call |
| 338 | `0x4d9b05` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4d9b05` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4d9b05` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4d9b05` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4d9b05` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4d9b05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4d9b05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4d9b05` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x4d9b11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x4d9b13` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x4d9b1b` | **CBRANCH** | `` | `(ram, 0x4d9b38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x4d9b1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 350 | `0x4d9b22` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 351 | `0x4d9b22` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 352 | `0x4d9b31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f0b10, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| 353 | `0x4d9b31` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4d9b31` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4d9b31` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4d9b31` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4d9b31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4d9b31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4d9b31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4d9b31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x4d9b36` | **BRANCH** | `` | `(ram, 0x4d9b3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 362 | `0x4d9b38` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x4d9b3a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| 364 | `0x4d9b3a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4d9b3a` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4d9b3a` | **MULTIEQUAL** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (ram, 0xb610e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x4d9b3a` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4d9b3a` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x4d9b3a` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4d9b3a` | **MULTIEQUAL** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (ram, 0xba680d, 1)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x4d9b3a` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4d9b3a` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x4d9b3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4d9b3a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x4d9b3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x4d9b3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 377 | `0x4d9b3c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 378 | `0x4d9b3c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000021b, 4)` | Load value from memory address |
| 379 | `0x4d9b3c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 380 | `0x4d9b3c` | **CAST** | `(unique, 0x1000021b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x4d9b43` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 382 | `0x4d9b44` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x4d9b49` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x4d9b51` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x1000021f, 4)` | Signed integer less-than (<) |
| 385 | `0x4d9b51` | **CBRANCH** | `` | `(ram, 0x4d9b00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 386 | `0x4d9b51` | **CAST** | `(unique, 0x1000021f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x4d9b55` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 388 | `0x4d9b55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000223, 4)` | Load value from memory address |
| 389 | `0x4d9b55` | **MULTIEQUAL** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (ram, 0xb610e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x4d9b55` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x4d9b55` | **MULTIEQUAL** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (ram, 0xba680d, 1)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4d9b55` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4d9b55` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4d9b55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x4d9b55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x4d9b55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x4d9b55` | **CAST** | `(unique, 0x10000223, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x4d9b60` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe64, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 399 | `0x4d9b60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000227, 4), (unique, 0x17...` | Store value to memory address |
| 400 | `0x4d9b60` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4d9b60` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4d9b60` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4d9b60` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4d9b60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4d9b60` | **CAST** | `(unique, 0x10000227, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x4d9b66` | **CALL** | `` | `(ram, 0x4d7c60, 8), (const, 0xc2c80000, 4)` | Direct function call |
| 407 | `0x4d9b66` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4d9b66` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4d9b66` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4d9b66` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4d9b66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4d9b66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4d9b66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4d9b66` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x4d9b6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 416 | `0x4d9b6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000022b, 4), (const, 0x37, 2)` | Store value to memory address |
| 417 | `0x4d9b6b` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4d9b6b` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4d9b6b` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4d9b6b` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4d9b6b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4d9b6b` | **CAST** | `(unique, 0x1000022b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x4d9b76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba680d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 424 | `0x4d9b78` | **CBRANCH** | `` | `(ram, 0x4d9bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x4d9b7f` | **CALL** | `` | `(ram, 0x4f4ba0, 8)` | Direct function call |
| 426 | `0x4d9b7f` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4d9b7f` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4d9b7f` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4d9b7f` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4d9b7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4d9b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4d9b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4d9b7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x4d9b90` | **MULTIEQUAL** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (ram, 0xb610e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x4d9b90` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x4d9b90` | **MULTIEQUAL** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (ram, 0xba680d, 1)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x4d9b90` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x4d9b90` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x4d9b90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x4d9b90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x4d9b90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x4d9b90` | **COPY** | `(unique, 0x100001d3, 4)` | `(ram, 0xb6b988, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x4d9b98` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (ram, 0xb6b988, 4)` | Signed integer less-than (<) |
| 444 | `0x4d9b98` | **CBRANCH** | `` | `(ram, 0x4d9ba5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x4d9b9d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0xb6b988, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 446 | `0x4d9b9d` | **CBRANCH** | `` | `(ram, 0x4d9ba5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x4d9b9f` | **COPY** | `(ram, 0xb6b988, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x4d9ba5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d3, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 449 | `0x4d9ba5` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 450 | `0x4d9ba8` | **CBRANCH** | `` | `(ram, 0x4d9bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x4d9bac` | **CALL** | `` | `(ram, 0x8580c4, 8), (const, 0x64, 4)` | Direct function call |
| 452 | `0x4d9bac` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4d9bac` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4d9bac` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4d9bac` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4d9bac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4d9bac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4d9bac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4d9bac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x4d9bae` | **BRANCH** | `` | `(ram, 0x4d9b90, 1)` | Unconditional jump to target address |
| | | | | | |
| 461 | `0x4d9bb0` | **MULTIEQUAL** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (ram, 0xb610e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x4d9bb0` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x4d9bb0` | **MULTIEQUAL** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (ram, 0xba680d, 1)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x4d9bb0` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x4d9bb0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x4d9bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x4d9bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x4d9bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 469 | `0x4d9bb5` | **CALL** | `` | `(ram, 0x4f35b0, 8)` | Direct function call |
| 470 | `0x4d9bb5` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4d9bb5` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4d9bb5` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4d9bb5` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4d9bb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4d9bb5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4d9bb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4d9bb5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x4d9bbf` | **CALL** | `` | `(ram, 0x4eeec0, 8)` | Direct function call |
| 479 | `0x4d9bbf` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4d9bbf` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4d9bbf` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4d9bbf` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4d9bbf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4d9bbf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4d9bbf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4d9bbf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x4d9bc9` | **CALL** | `` | `(ram, 0x4eea10, 8)` | Direct function call |
| 488 | `0x4d9bc9` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4d9bc9` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4d9bc9` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4d9bc9` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4d9bc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4d9bc9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4d9bc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4d9bc9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 496 | `0x4d9bce` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 497 | `0x4d9bce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000022f, 4)` | Load value from memory address |
| 498 | `0x4d9bce` | **CAST** | `(unique, 0x1000022f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x4d9bdd` | **CALL** | `` | `(ram, 0x4f1680, 8), (unique, 0x17200, 4)` | Direct function call |
| 500 | `0x4d9bdd` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4d9bdd` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4d9bdd` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4d9bdd` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4d9bdd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4d9bdd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4d9bdd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4d9bdd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x4d9be4` | **CALL** | `` | `(ram, 0x4f11f0, 8)` | Direct function call |
| 509 | `0x4d9be4` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4d9be4` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4d9be4` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4d9be4` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4d9be4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4d9be4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4d9be4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4d9be4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x4d9be9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 518 | `0x4d9be9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000233, 4)` | Load value from memory address |
| 519 | `0x4d9be9` | **CAST** | `(unique, 0x10000233, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x4d9bf1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 521 | `0x4d9bf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000237, 4), (unique, 0x17...` | Store value to memory address |
| 522 | `0x4d9bf1` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4d9bf1` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4d9bf1` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4d9bf1` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4d9bf1` | **CAST** | `(unique, 0x10000237, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x4d9bfd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 528 | `0x4d9bfd` | **INDIRECT** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4d9bfd` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4d9bfd` | **INDIRECT** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4d9bfd` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x4d9c01` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x4d9c04` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x4d9c0e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 535 | `0x4d9c0e` | **COPY** | `(ram, 0xb610e8, 4)` | `(ram, 0xb610e8, 4)` | Direct copy/assignment of a value |
| 536 | `0x4d9c0e` | **COPY** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4)` | Direct copy/assignment of a value |
| 537 | `0x4d9c0e` | **COPY** | `(ram, 0xba680d, 1)` | `(ram, 0xba680d, 1)` | Direct copy/assignment of a value |
| 538 | `0x4d9c0e` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 539 | `0x4d9c0e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |