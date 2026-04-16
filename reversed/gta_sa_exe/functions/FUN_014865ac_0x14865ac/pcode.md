_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_014865ac`

> **Function:** `FUN_014865ac` | **Entry:** `0x14865ac` | **Total ops:** 1888

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148971c` | `0x148971c` | — | [method.md](../FUN_0148971c_0x148971c/method.md) | No |
| `FUN_01485dfc` | `0x1485dfc` | — | [method.md](../FUN_01485dfc_0x1485dfc/method.md) | No |
| `FUN_01486e0c` | `0x1486e0c` | — | [method.md](../FUN_01486e0c_0x1486e0c/method.md) | No |
| `?` | `(ram, 0x10011068, 4)` | — | — | Yes |
| `FUN_0148655c` | `0x148655c` | — | [method.md](../FUN_0148655c_0x148655c/method.md) | No |
| `FUN_01485cec` | `0x1485cec` | — | [method.md](../FUN_01485cec_0x1485cec/method.md) | No |
| `FUN_0148791c` | `0x148791c` | — | [method.md](../FUN_0148791c_0x148791c/method.md) | No |
| `FUN_01486e5c` | `0x1486e5c` | — | [method.md](../FUN_01486e5c_0x1486e5c/method.md) | No |
| `FUN_01486fbc` | `0x1486fbc` | — | [method.md](../FUN_01486fbc_0x1486fbc/method.md) | No |
| `FUN_01486e2c` | `0x1486e2c` | — | [method.md](../FUN_01486e2c_0x1486e2c/method.md) | No |
| `FUN_014879bc` | `0x14879bc` | — | [method.md](../FUN_014879bc_0x14879bc/method.md) | No |
| `FUN_014870ac` | `0x14870ac` | — | [method.md](../FUN_014870ac_0x14870ac/method.md) | No |
| `FUN_01486f6c` | `0x1486f6c` | — | [method.md](../FUN_01486f6c_0x1486f6c/method.md) | No |
| `FUN_01486e9c` | `0x1486e9c` | — | [method.md](../FUN_01486e9c_0x1486e9c/method.md) | No |
| `_HRESULT_FROM_WIN32` | `0x1486dcc` | — | [method.md](../HRESULT_FROM_WIN32_0x1486dcc/method.md) | No |
| `FUN_01486efc` | `0x1486efc` | — | [method.md](../FUN_01486efc_0x1486efc/method.md) | No |
| `?` | `(ram, 0x1001106c, 4)` | — | — | Yes |
| `FUN_014865ac` | `0x14865ac` | — | [method.md](../FUN_014865ac_0x14865ac/method.md) | No |
| `FUN_014896ac` | `0x14896ac` | — | [method.md](../FUN_014896ac_0x14896ac/method.md) | No |
| `FUN_0148796c` | `0x148796c` | — | [method.md](../FUN_0148796c_0x148796c/method.md) | No |
| `Close` | `0x1486ebc` | ATL::CRegKey | [method.md](../ATL_CRegKey_Close_0x1486ebc/method.md) | No |
| `FUN_01486e7c` | `0x1486e7c` | — | [method.md](../FUN_01486e7c_0x1486e7c/method.md) | No |
| `?` | `(ram, 0x1001103c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| ulong | ulong | — |
| typedef HRESULT long | typedef HRESULT long | — |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14865af` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14865b1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x10010a7e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14865bc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x14865bc` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14865d3` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 5 | `0x14865d3` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14865d3` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14865d3` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14865d3` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14865d3` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14865d3` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14865d3` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14865d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100005d2, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14865d3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14865d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14865d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14865d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14865d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14865d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14865d3` | **COPY** | `(unique, 0x100005d2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14865d8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x14865df` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14865e9` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x14865ec` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x14865fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485dfc, 8), (stack, 0x4, 4)` | Direct function call |
| 25 | `0x14865fd` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14865fd` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14865fd` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14865fd` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14865fd` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14865fd` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14865fd` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14865fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14865fd` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14865fd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14865fd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14865fd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14865fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14865fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14865fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14865fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14865fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x1486605` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 43 | `0x1486609` | **CBRANCH** | `` | `(ram, 0x148662e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 44 | `0x1486609` | **COPY** | `(unique, 0x100005da, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x1486614` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x148661e` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 47 | `0x148661e` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x148661e` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x148661e` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x148661e` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x148661e` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x148661e` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x148661e` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x148661e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x148661e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100005da, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x148661e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x148661e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x148661e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x148661e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x148661e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x148662e` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x148662e` | **MULTIEQUAL** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (ram, 0x10011068, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x148662e` | **MULTIEQUAL** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (ram, 0x1001106c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x148662e` | **MULTIEQUAL** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (ram, 0x100111ec, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x148662e` | **MULTIEQUAL** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (ram, 0x100111fc, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x148662e` | **MULTIEQUAL** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (ram, 0x1001120c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x148662e` | **MULTIEQUAL** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (ram, 0x10011218, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x148662e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x148662e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x148662e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x148662e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100005da, 4), (stack, 0xffffffffffffffdc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x148662e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x148662e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x148662e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x148662e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x148662e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x148662e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x148662e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x1486631` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x1486634` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x1486637` | **CBRANCH** | `` | `(ram, 0x1486d94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x148663d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x148664f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011068, 4), (stack, 0x4, 4), (ram, 0x10011218, 4)` | Indirect (virtual/computed) function call |
| 84 | `0x148664f` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x148664f` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x148664f` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x148664f` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x148664f` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x148664f` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x148664f` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x148664f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x148664f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x148664f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x148664f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x148664f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x148664f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x148664f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x148664f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x148664f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x148664f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x1486655` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x1486657` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 103 | `0x148666b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011068, 4), (stack, 0x4, 4), (ram, 0x100111fc, 4)` | Indirect (virtual/computed) function call |
| 104 | `0x148666b` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x148666b` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x148666b` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x148666b` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x148666b` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x148666b` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x148666b` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x148666b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x148666b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x48c00, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x148666b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x148666b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x148666b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x148666b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x148666b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x148666b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x148666b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x148666b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x1486671` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x1486673` | **CBRANCH** | `` | `(ram, 0x1486682, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x1486675` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x148667c` | **CBRANCH** | `` | `(ram, 0x14867c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x148668c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485dfc, 8), (stack, 0x4, 4)` | Direct function call |
| 126 | `0x148668c` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x148668c` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x148668c` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x148668c` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x148668c` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x148668c` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x148668c` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x148668c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x148668c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x148668c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x148668c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x148668c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x148668c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x148668c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x148668c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x148668c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x148668c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x1486694` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 144 | `0x1486698` | **CBRANCH** | `` | `(ram, 0x148669f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x148669f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x14866a3` | **CBRANCH** | `` | `(ram, 0x14867c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x14866af` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 148 | `0x14866af` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14866af` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14866af` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14866af` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14866af` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14866af` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x14866af` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14866af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14866af` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x14866af` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x14866af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x14866af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x14866af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x14866af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14866af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14866af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14866af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x14866b4` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 166 | `0x14866b4` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x14866be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148655c, 8), (stack, 0x4, 4), (const, 0x5c, 4)` | Direct function call |
| 168 | `0x14866be` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14866be` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x14866be` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14866be` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14866be` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14866be` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14866be` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14866be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x14866be` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x14866be` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x14866be` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x14866be` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x14866be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14866be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14866be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14866be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14866be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14866be` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x14866c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x14866c8` | **CBRANCH** | `` | `(ram, 0x1486709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x14866d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485cec, 8), (const, 0x211, 4)` | Direct function call |
| 189 | `0x14866d5` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14866d5` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14866d5` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14866d5` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14866d5` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x14866d5` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x14866d5` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x14866d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x14866d5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x14866d5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14866d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x14866d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x14866d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x14866d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x14866d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x14866d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x14866d5` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x14866e0` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000052e, 4), (const, 0x8, 4)` | Left bit shift |
| 207 | `0x14866e0` | **INT_ZEXT** | `(unique, 0x1000052e, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 208 | `0x14866ea` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 209 | `0x14866ea` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x14866ea` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x14866ea` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x14866ea` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x14866ea` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x14866ea` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x14866ea` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14866ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x14866ea` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x14866ea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x14866ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x14866ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x14866ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x14866ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x14866ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x14866ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x14866ef` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x14866f9` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 227 | `0x14866f9` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x14866f9` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x14866f9` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x14866f9` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x14866f9` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x14866f9` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x14866f9` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x14866f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x14866f9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x14866f9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14866f9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x14866f9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14866f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14866f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x14866f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x14866f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x1486713` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148791c, 8), (stack, 0x4, 4)` | Direct function call |
| 244 | `0x1486713` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1486713` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1486713` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1486713` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1486713` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1486713` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1486713` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1486713` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1486713` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1486713` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1486713` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1486713` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1486713` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1486713` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1486713` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1486713` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1486713` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1486713` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x1486718` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x148671a` | **CBRANCH** | `` | `(ram, 0x1486745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x1486726` | **CALL** | `` | `(ram, 0x1486e5c, 8), (stack, 0x8, 4)` | Direct function call |
| 265 | `0x1486726` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1486726` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1486726` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1486726` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1486726` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1486726` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1486726` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1486726` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1486726` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1486726` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1486726` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1486726` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1486726` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1486726` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1486726` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1486726` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1486726` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1486726` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x1486735` | **CALL** | `` | `(ram, 0x1486fbc, 8), (stack, 0x4, 4)` | Direct function call |
| 284 | `0x1486735` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1486735` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1486735` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1486735` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1486735` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1486735` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1486735` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1486735` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1486735` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1486735` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1486735` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1486735` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1486735` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1486735` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1486735` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1486735` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1486735` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1486735` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x1486740` | **CALL** | `` | `(ram, 0x1486e2c, 8)` | Direct function call |
| 303 | `0x1486740` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1486740` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1486740` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1486740` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1486740` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1486740` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1486740` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1486740` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1486740` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1486740` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1486740` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1486740` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1486740` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1486740` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1486740` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1486740` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1486740` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1486740` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x1486745` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 322 | `0x1486745` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x1486745` | **MULTIEQUAL** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (ram, 0x10011068, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x1486745` | **MULTIEQUAL** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (ram, 0x1001106c, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x1486745` | **MULTIEQUAL** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (ram, 0x100111ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x1486745` | **MULTIEQUAL** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (ram, 0x100111fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x1486745` | **MULTIEQUAL** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (ram, 0x1001120c, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x1486745` | **MULTIEQUAL** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (ram, 0x10011218, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x1486745` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x1486745` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x1486745` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x1486745` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x1486745` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x1486745` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x1486745` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x1486745` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x1486745` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x1486745` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x1486745` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x148674c` | **CBRANCH** | `` | `(ram, 0x14867ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x1486758` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485dfc, 8), (stack, 0x4, 4)` | Direct function call |
| 342 | `0x1486758` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1486758` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1486758` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1486758` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1486758` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1486758` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1486758` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1486758` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1486758` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1486758` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1486758` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1486758` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1486758` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1486758` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1486758` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1486758` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x1486758` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1486758` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x1486760` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 361 | `0x1486764` | **CBRANCH** | `` | `(ram, 0x148677a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x1486766` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000532, 4), (const, 0x8, 4)` | Left bit shift |
| 363 | `0x1486766` | **INT_ZEXT** | `(unique, 0x10000532, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 364 | `0x1486770` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 365 | `0x1486770` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1486770` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1486770` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1486770` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1486770` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1486770` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1486770` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1486770` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1486770` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1486770` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1486770` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1486770` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1486770` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1486770` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1486770` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1486770` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x1486775` | **BRANCH** | `` | `(ram, 0x1486d94, 1)` | Unconditional jump to target address |
| | | | | | |
| 382 | `0x1486784` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14879bc, 8), (stack, 0x4, 4)` | Direct function call |
| 383 | `0x1486784` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1486784` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x1486784` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1486784` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1486784` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1486784` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1486784` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1486784` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1486784` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1486784` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1486784` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1486784` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1486784` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1486784` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1486784` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1486784` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1486784` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1486784` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x148678c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 402 | `0x1486790` | **CBRANCH** | `` | `(ram, 0x14867a6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x1486792` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000536, 4), (const, 0x8, 4)` | Left bit shift |
| 404 | `0x1486792` | **INT_ZEXT** | `(unique, 0x10000536, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 405 | `0x148679c` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 406 | `0x148679c` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x148679c` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x148679c` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x148679c` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x148679c` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x148679c` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x148679c` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x148679c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x148679c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x148679c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x148679c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x148679c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x148679c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x148679c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x148679c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x148679c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 422 | `0x14867a1` | **BRANCH** | `` | `(ram, 0x1486d94, 1)` | Unconditional jump to target address |
| | | | | | |
| 423 | `0x14867a6` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000053a, 4), (const, 0x8, 4)` | Left bit shift |
| 424 | `0x14867a6` | **INT_ZEXT** | `(unique, 0x1000053a, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 425 | `0x14867b0` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 426 | `0x14867b0` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x14867b0` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x14867b0` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x14867b0` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x14867b0` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x14867b0` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x14867b0` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x14867b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x14867b0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x14867b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x14867b0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x14867b0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x14867b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x14867b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x14867b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x14867b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x14867b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x14867b5` | **BRANCH** | `` | `(ram, 0x1486d31, 1)` | Unconditional jump to target address |
| 444 | `0x14867b5` | **COPY** | `(unique, 0x100005de, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x14867ba` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000053e, 4), (const, 0x8, 4)` | Left bit shift |
| 446 | `0x14867ba` | **INT_ZEXT** | `(unique, 0x1000053e, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 447 | `0x14867c4` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 448 | `0x14867c4` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x14867c4` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x14867c4` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x14867c4` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x14867c4` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x14867c4` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x14867c4` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x14867c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x14867c4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x14867c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x14867c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x14867c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x14867c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x14867c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x14867c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x14867c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x14867c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x14867c9` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x14867c9` | **MULTIEQUAL** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (ram, 0x10011068, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x14867c9` | **MULTIEQUAL** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (ram, 0x1001106c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x14867c9` | **MULTIEQUAL** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (ram, 0x100111ec, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x14867c9` | **MULTIEQUAL** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (ram, 0x100111fc, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x14867c9` | **MULTIEQUAL** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (ram, 0x1001120c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x14867c9` | **MULTIEQUAL** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (ram, 0x10011218, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x14867c9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x14867c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x14867c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x14867c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x14867c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x14867c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x14867c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x14867c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x14867c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x14867c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 482 | `0x14867d4` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011068, 4), (stack, 0x4, 4), (ram, 0x1001120c, 4)` | Indirect (virtual/computed) function call |
| 483 | `0x14867d4` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x14867d4` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x14867d4` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x14867d4` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x14867d4` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x14867d4` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x14867d4` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x14867d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x14867d4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x14867d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x14867d4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x14867d4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x14867d4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x14867d4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x14867d4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x14867d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x14867d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x14867da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 501 | `0x14867dc` | **CBRANCH** | `` | `(ram, 0x1486802, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x14867de` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 503 | `0x14867ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485dfc, 8), (stack, 0x4, 4)` | Direct function call |
| 504 | `0x14867ef` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x14867ef` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x14867ef` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x14867ef` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x14867ef` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x14867ef` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x14867ef` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x14867ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x14867ef` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x14867ef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x14867ef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x14867ef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x14867ef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x14867ef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x14867ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x14867ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x14867ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x14867f7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 522 | `0x14867fb` | **CBRANCH** | `` | `(ram, 0x1486802, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x1486802` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x1486802` | **MULTIEQUAL** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (ram, 0x10011068, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x1486802` | **MULTIEQUAL** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (ram, 0x1001106c, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x1486802` | **MULTIEQUAL** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (ram, 0x100111ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x1486802` | **MULTIEQUAL** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (ram, 0x100111fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x1486802` | **MULTIEQUAL** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (ram, 0x1001120c, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x1486802` | **MULTIEQUAL** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (ram, 0x10011218, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x1486802` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x1486802` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x1486802` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x1486802` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x1486802` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x1486802` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x1486802` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x1486802` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x1486802` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x1486802` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 540 | `0x148680d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011068, 4), (stack, 0x4, 4), (ram, 0x100111ec, 4)` | Indirect (virtual/computed) function call |
| 541 | `0x148680d` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x148680d` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x148680d` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x148680d` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x148680d` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x148680d` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x148680d` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x148680d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x148680d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x148680d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x148680d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x148680d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x148680d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x148680d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x148680d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x148680d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x148680d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x1486813` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 559 | `0x1486815` | **CBRANCH** | `` | `(ram, 0x14869fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x148681b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 561 | `0x1486828` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485dfc, 8), (unique, 0x6800, 4)` | Direct function call |
| 562 | `0x1486828` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x1486828` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x1486828` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1486828` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x1486828` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x1486828` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x1486828` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x1486828` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x1486828` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1486828` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1486828` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1486828` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1486828` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1486828` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1486828` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1486828` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x1486828` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 579 | `0x1486830` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 580 | `0x1486834` | **CBRANCH** | `` | `(ram, 0x148683b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x1486845` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485dfc, 8), (stack, 0x4, 4)` | Direct function call |
| 582 | `0x1486845` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x1486845` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1486845` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1486845` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1486845` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1486845` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1486845` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1486845` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1486845` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1486845` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x1486845` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x1486845` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x1486845` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1486845` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1486845` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1486845` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1486845` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x148684d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 600 | `0x1486851` | **CBRANCH** | `` | `(ram, 0x1486858, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x148685b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 602 | `0x148685e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 603 | `0x1486861` | **CBRANCH** | `` | `(ram, 0x1486893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x148686e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485cec, 8), (const, 0x206, 4)` | Direct function call |
| 605 | `0x148686e` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x148686e` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x148686e` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x148686e` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x148686e` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x148686e` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x148686e` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x148686e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x148686e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x148686e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x148686e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x148686e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x148686e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x148686e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x148686e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x148686e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x1486879` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 622 | `0x1486883` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 623 | `0x1486883` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1486883` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1486883` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1486883` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1486883` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1486883` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1486883` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1486883` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1486883` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1486883` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1486883` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1486883` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1486883` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1486883` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1486883` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1486883` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 639 | `0x1486893` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 640 | `0x1486897` | **CBRANCH** | `` | `(ram, 0x1486932, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x14868a3` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 642 | `0x14868a3` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x14868a3` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x14868a3` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x14868a3` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x14868a3` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x14868a3` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x14868a3` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x14868a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x14868a3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x14868a3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x14868a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x14868a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x14868a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x14868a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x14868a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x14868a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x14868a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 659 | `0x14868a8` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 660 | `0x14868a8` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 661 | `0x14868b6` | **CALL** | `` | `(ram, 0x1486e5c, 8), (stack, 0x8, 4)` | Direct function call |
| 662 | `0x14868b6` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x14868b6` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x14868b6` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x14868b6` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x14868b6` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x14868b6` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x14868b6` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x14868b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x14868b6` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x14868b6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x14868b6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x14868b6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x14868b6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x14868b6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x14868b6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x14868b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x14868b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x14868b6` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 680 | `0x14868bf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 681 | `0x14868c6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 682 | `0x14868d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14870ac, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 683 | `0x14868d3` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x14868d3` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x14868d3` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x14868d3` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x14868d3` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x14868d3` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x14868d3` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x14868d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x14868d3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x14868d3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x14868d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x14868d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x14868d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x14868d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x14868d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x14868d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x14868d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x14868d3` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 701 | `0x14868e1` | **CALL** | `` | `(ram, 0x1486e2c, 8)` | Direct function call |
| 702 | `0x14868e1` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x14868e1` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x14868e1` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x14868e1` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x14868e1` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x14868e1` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x14868e1` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x14868e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x14868e1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x14868e1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x14868e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x14868e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x14868e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x14868e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x14868e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x14868e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x14868e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x14868e1` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x14868e1` | **COPY** | `(unique, 0x100005ca, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 721 | `0x14868e6` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 722 | `0x14868ea` | **CBRANCH** | `` | `(ram, 0x148691e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 723 | `0x14868f5` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000507, 4), (const, 0x8, 4)` | Left bit shift |
| 724 | `0x14868f5` | **INT_ZEXT** | `(unique, 0x10000507, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 725 | `0x14868ff` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 726 | `0x14868ff` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x14868ff` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x14868ff` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x14868ff` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x14868ff` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x14868ff` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x14868ff` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x14868ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x14868ff` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x14868ff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x14868ff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x14868ff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x14868ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x14868ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x14868ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x14868ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 742 | `0x1486904` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 743 | `0x148690e` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 744 | `0x148690e` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x148690e` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x148690e` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x148690e` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x148690e` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x148690e` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x148690e` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x148690e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x148690e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x148690e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x148690e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x148690e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x148690e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x148690e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x148690e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x148690e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 760 | `0x148691e` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000050b, 4), (const, 0x8, 4)` | Left bit shift |
| 761 | `0x148691e` | **INT_ZEXT** | `(unique, 0x1000050b, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 762 | `0x1486928` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 763 | `0x1486928` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x1486928` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x1486928` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x1486928` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x1486928` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x1486928` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x1486928` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x1486928` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x1486928` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x1486928` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x1486928` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x1486928` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x1486928` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x1486928` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x1486928` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x1486928` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x1486928` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x148692d` | **BRANCH** | `` | `(ram, 0x1486d31, 1)` | Unconditional jump to target address |
| 781 | `0x148692d` | **COPY** | `(unique, 0x100005e2, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 782 | `0x1486932` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 783 | `0x1486936` | **CBRANCH** | `` | `(ram, 0x14869dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 784 | `0x148693c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 785 | `0x1486940` | **CBRANCH** | `` | `(ram, 0x14869dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 786 | `0x148694c` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 787 | `0x148694c` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x148694c` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x148694c` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x148694c` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x148694c` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x148694c` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x148694c` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x148694c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x148694c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x148694c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x148694c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x148694c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x148694c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x148694c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x148694c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x148694c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x148694c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 804 | `0x1486962` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1486f6c, 8), (stack, 0x8, 4), (const, 0x0, 4), (c...` | Direct function call |
| 805 | `0x1486962` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x1486962` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x1486962` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x1486962` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x1486962` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x1486962` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x1486962` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x1486962` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x1486962` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x1486962` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x1486962` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x1486962` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x1486962` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x1486962` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x1486962` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x1486962` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x1486962` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 822 | `0x148696a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 823 | `0x148696e` | **CBRANCH** | `` | `(ram, 0x14869b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 824 | `0x1486970` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |

---

[Next part →](pcode_2.md)