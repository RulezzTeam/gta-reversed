# P-code Listing: `FUN_01169f00`

> **Function:** `FUN_01169f00` | **Entry:** `0x1169f00` | **Total ops:** 233

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `FUN_01169bc0` | `0x1169bc0` | — | [method.md](../FUN_01169bc0_0x1169bc0/method.md) | No |
| `operator_new` | `0x115c14d` | — | [method.md](../operator_new_0x115c14d/method.md) | No |
| `FUN_01169bf0` | `0x1169bf0` | — | [method.md](../FUN_01169bf0_0x1169bf0/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `?` | `(ram, 0x15576ae, 4)` | — | — | Yes |
| `FUN_0116a210` | `0x116a210` | — | [method.md](../FUN_0116a210_0x116a210/method.md) | No |
| `FUN_012aa8d6` | `0x12aa8d6` | — | [method.md](../FUN_012aa8d6_0x12aa8d6/method.md) | No |
| `FUN_0116a160` | `0x116a160` | — | [method.md](../FUN_0116a160_0x116a160/method.md) | No |
| `FUN_01169c50` | `0x1169c50` | — | [method.md](../FUN_01169c50_0x1169c50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1169f09` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1169f10` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1169f17` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1169f1e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1169f25` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1169f30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| 6 | `0x1169f30` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1169f30` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1169f30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1169f30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1169f30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1169f30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1169f3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x1169f3f` | **CBRANCH** | `` | `(ram, 0x1169f46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1169f4a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1169bc0, 8), (stack, 0x4, 4)` | Direct function call |
| 15 | `0x1169f4a` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1169f4a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1169f4a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1169f4a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1169f4a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1169f4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1169f4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1169f55` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x1169f59` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| | | | | | |
| 24 | `0x1169f61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x1169f63` | **CBRANCH** | `` | `(ram, 0x1169fbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x1169f68` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x1000018b, 4), (const, 0x200, 4)` | Integer addition |
| 27 | `0x1169f68` | **INT_MULT** | `(unique, 0x1000018b, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 28 | `0x1169f70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (unique, 0x7a00, 4)` | Direct function call |
| 29 | `0x1169f70` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1169f70` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1169f70` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(register, 0x0, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1169f70` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1169f70` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1169f70` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1169f70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1169f70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1169f8a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x1000018f, 4), (const, 0x200, 4)` | Integer addition |
| 38 | `0x1169f8a` | **INT_MULT** | `(unique, 0x1000018f, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x1169f92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (unique, 0x7a00, 4)` | Direct function call |
| 40 | `0x1169f92` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1169f92` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1169f92` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1169f92` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1169f92` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1169f92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1169f92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1169f92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x1169fb1` | **CALL** | `` | `(ram, 0x1169bf0, 8), (stack, 0x4, 4), (stack, 0xfffffffff...` | Direct function call |
| 49 | `0x1169fb1` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1169fb1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1169fb1` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1169fb1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1169fb1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1169fb1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1169fb1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1169fb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x1169fb9` | **BRANCH** | `` | `(ram, 0x116a00d, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x1169fbe` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 59 | `0x1169fc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (register, 0x8, 4)` | Direct function call |
| 60 | `0x1169fc5` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1169fc5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1169fc5` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(register, 0x0, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1169fc5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1169fc5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1169fc5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1169fc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1169fc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x1169fdf` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 69 | `0x1169fe6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (register, 0x4, 4)` | Direct function call |
| 70 | `0x1169fe6` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1169fe6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1169fe6` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1169fe6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1169fe6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1169fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1169fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1169fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x116a005` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0xfffffffffffffff8, 4), (sta...` | Direct function call |
| 79 | `0x116a005` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x116a005` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x116a005` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x116a005` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x116a005` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x116a005` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x116a005` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x116a005` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x116a00d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x116a00d` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x116a00d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x116a00d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x116a00d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x116a00d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x116a00d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x116a00d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x116a00d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x116a014` | **BRANCH** | `` | `(ram, 0x116a01f, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x116a016` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x116a016` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x116a016` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x116a016` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x116a016` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x116a016` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x116a016` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x116a016` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x116a016` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x116a019` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 107 | `0x116a01f` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x116a01f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x116a01f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x116a01f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x116a01f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x116a01f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x116a01f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x116a01f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x116a01f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x116a025` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 117 | `0x116a025` | **CBRANCH** | `` | `(ram, 0x116a124, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x116a02f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x116a031` | **CBRANCH** | `` | `(ram, 0x116a0cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x116a03c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x116a048` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 122 | `0x116a051` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0xc, 4), (const, 0x100, 4)` | Integer addition |
| 123 | `0x116a051` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 124 | `0x116a05d` | **CALLIND** | `` | `(ram, 0x15576ae, 4), (const, 0x0, 4), (const, 0x0, 4), (u...` | Indirect (virtual/computed) function call |
| 125 | `0x116a05d` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x116a05d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x116a05d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x116a05d` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x116a05d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x116a05d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x116a05d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x116a05d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x116a05d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x116a068` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x116a074` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 136 | `0x116a07a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 137 | `0x116a082` | **CALLIND** | `` | `(ram, 0x15576ae, 4), (const, 0x0, 4), (const, 0x0, 4), (r...` | Indirect (virtual/computed) function call |
| 138 | `0x116a082` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x116a082` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x116a082` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x116a082` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x116a082` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x116a082` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x116a082` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x116a082` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x116a082` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x116a090` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x116a097` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x116a09e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116a210, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 150 | `0x116a09e` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x116a09e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x116a09e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x116a09e` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x116a09e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x116a09e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x116a09e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x116a09e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x116a09e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x116a0a9` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 160 | `0x116a0b2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0xc, 4), (const, 0x200, 4)` | Integer addition |
| 161 | `0x116a0b2` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 162 | `0x116a0b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 163 | `0x116a0b2` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x116a0b2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x116a0c1` | **CALL** | `` | `(ram, 0x12aa8d6, 8), (stack, 0xfffffffffffffff4, 4), (sta...` | Direct function call |
| 166 | `0x116a0c1` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x116a0c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x116a0c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x116a0c1` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x116a0c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x116a0c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x116a0c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x116a0c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x116a0c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x116a0c9` | **BRANCH** | `` | `(ram, 0x116a11f, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x116a0d6` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 177 | `0x116a0df` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0xc, 4), (const, 0x100, 4)` | Integer addition |
| 178 | `0x116a0df` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 179 | `0x116a0ea` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 180 | `0x116a0f0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 181 | `0x116a0f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116a160, 8), (register, 0x4, 4), (unique, 0x7d00,...` | Direct function call |
| 182 | `0x116a0f4` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x116a0f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x116a0f4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x116a0f4` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x116a0f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x116a0f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x116a0f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x116a0f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x116a0f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x116a0ff` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 192 | `0x116a108` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0xc, 4), (const, 0x200, 4)` | Integer addition |
| 193 | `0x116a108` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| 194 | `0x116a108` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 195 | `0x116a108` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x116a108` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x116a117` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0xfffffffffffffff8, 4), (sta...` | Direct function call |
| 198 | `0x116a117` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x116a117` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x116a117` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x116a117` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x116a117` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x116a117` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x116a117` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x116a117` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x116a117` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x116a128` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x116a12a` | **CBRANCH** | `` | `(ram, 0x116a13e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x116a134` | **CALL** | `` | `(ram, 0x1169c50, 8), (stack, 0xfffffffffffffff4, 4), (sta...` | Direct function call |
| 210 | `0x116a134` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x116a134` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x116a134` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x116a134` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x116a134` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x116a134` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x116a134` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x116a134` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x116a134` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x116a13c` | **BRANCH** | `` | `(ram, 0x116a14e, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x116a146` | **CALL** | `` | `(ram, 0x115b460, 8), (stack, 0x8, 4), (stack, 0xfffffffff...` | Direct function call |
| 221 | `0x116a146` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x116a146` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x116a146` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x116a146` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x116a146` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x116a146` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x116a146` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x116a146` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x116a146` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x116a14e` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4), (ram, 0x15576ae...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x116a151` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 232 | `0x116a151` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |