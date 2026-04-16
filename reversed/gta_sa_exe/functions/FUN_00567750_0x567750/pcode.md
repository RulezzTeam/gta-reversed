_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00567750`

> **Function:** `FUN_00567750` | **Entry:** `0x567750` | **Total ops:** 4552

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059f2d0` | `0x59f2d0` | — | [method.md](../FUN_0059f2d0_0x59f2d0/method.md) | No |
| `FUN_0046a760` | `0x46a760` | — | [method.md](../FUN_0046a760_0x46a760/method.md) | No |
| `FUN_0071c1a0` | `0x71c1a0` | — | [method.md](../FUN_0071c1a0_0x71c1a0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00542800` | `0x542800` | — | [method.md](../FUN_00542800_0x542800/method.md) | No |
| `thunk_FUN_00404d09` | `0x4a0d70` | — | [method.md](../thunk_FUN_00404d09_0x4a0d70/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_0040191e` | `0x5a0d90` | — | [method.md](../thunk_FUN_0040191e_0x5a0d90/method.md) | No |
| `FUN_004afcf0` | `0x4afcf0` | — | [method.md](../FUN_004afcf0_0x4afcf0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_005def60` | `0x5def60` | — | [method.md](../FUN_005def60_0x5def60/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0073a530` | `0x73a530` | — | [method.md](../FUN_0073a530_0x73a530/method.md) | No |
| `FUN_004afe70` | `0x4afe70` | — | [method.md](../FUN_004afe70_0x4afe70/method.md) | No |
| `thunk_FUN_01569420` | `0x423fc0` | — | [method.md](../thunk_FUN_01569420_0x423fc0/method.md) | No |
| `FUN_006d7c90` | `0x6d7c90` | — | [method.md](../FUN_006d7c90_0x6d7c90/method.md) | No |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `thunk_FUN_01567850` | `0x40ee70` | — | [method.md](../thunk_FUN_01567850_0x40ee70/method.md) | No |
| `FUN_00412130` | `0x412130` | — | [method.md](../FUN_00412130_0x412130/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |
| `FUN_004ad3f0` | `0x4ad3f0` | — | [method.md](../FUN_004ad3f0_0x4ad3f0/method.md) | No |
| `FUN_004ad830` | `0x4ad830` | — | [method.md](../FUN_004ad830_0x4ad830/method.md) | No |
| `FUN_004b35a0` | `0x4b35a0` | — | [method.md](../FUN_004b35a0_0x4b35a0/method.md) | No |
| `FUN_004b5ac0` | `0x4b5ac0` | — | [method.md](../FUN_004b5ac0_0x4b5ac0/method.md) | No |
| `FUN_004ad960` | `0x4ad960` | — | [method.md](../FUN_004ad960_0x4ad960/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_004ad420` | `0x4ad420` | — | [method.md](../FUN_004ad420_0x4ad420/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |
| `FUN_0040fef0` | `0x40fef0` | — | [method.md](../FUN_0040fef0_0x40fef0/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |
| `FUN_004063e5` | `0x4063e5` | — | [method.md](../FUN_004063e5_0x4063e5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| float10 | float10 | — |
| uint | uint | — |
| char | char | — |
| byte | byte | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x567756` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x567758` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83cd54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x56775d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x567769` | **LOAD** | `(unique, 0x10000c3d, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 4 | `0x567769` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x567771` | **INT_EQUAL** | `(unique, 0x10000af9, 1)` | `(unique, 0x10000af5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x567776` | **CBRANCH** | `` | `(ram, 0x56847f, 1), (unique, 0x10000af9, 1)` | Conditional branch based on boolean condition |
| 7 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000af5, 4)` | `(unique, 0x10000bf1, 4), (unique, 0x10000bf5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000afa, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000afa, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000afe, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000afe, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b02, 4)` | `(unique, 0x10000c2d, 4), (unique, 0x10000b02, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b06, 1)` | `(stack, 0xffffffffffffff6a, 1), (unique, 0x10000b06, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b07, 1)` | `(stack, 0xffffffffffffff26, 1), (unique, 0x10000b07, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b08, 4)` | `(stack, 0xfffffffffffffea4, 4), (unique, 0x10000b08, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b0c, 4)` | `(stack, 0xfffffffffffffe88, 4), (unique, 0x10000b0c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b10, 4)` | `(stack, 0xfffffffffffffe84, 4), (unique, 0x10000b10, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b14, 4)` | `(stack, 0xfffffffffffffe80, 4), (unique, 0x10000b14, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b18, 4)` | `(stack, 0xfffffffffffffe64, 4), (unique, 0x10000b18, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b1c, 4)` | `(stack, 0xfffffffffffffe60, 4), (unique, 0x10000b1c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b20, 4)` | `(stack, 0xfffffffffffffe5c, 4), (unique, 0x10000b20, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b24, 4)` | `(stack, 0xfffffffffffffe58, 4), (unique, 0x10000b24, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b28, 4)` | `(stack, 0xfffffffffffffe54, 4), (unique, 0x10000b28, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b2c, 4)` | `(stack, 0xfffffffffffffe50, 4), (unique, 0x10000b2c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b30, 4)` | `(stack, 0xfffffffffffffe4c, 4), (unique, 0x10000b30, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b34, 4)` | `(stack, 0xfffffffffffffe3c, 4), (unique, 0x10000b34, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b38, 4)` | `(stack, 0xfffffffffffffe38, 4), (unique, 0x10000b38, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b3c, 4)` | `(stack, 0xfffffffffffffe34, 4), (unique, 0x10000b3c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b40, 4)` | `(stack, 0xfffffffffffffe30, 4), (unique, 0x10000b40, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b44, 4)` | `(stack, 0xfffffffffffffe2c, 4), (unique, 0x10000b44, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b48, 4)` | `(stack, 0xfffffffffffffe28, 4), (unique, 0x10000b48, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b4c, 4)` | `(stack, 0xfffffffffffffe24, 4), (unique, 0x10000150, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b50, 4)` | `(stack, 0xfffffffffffffe20, 4), (unique, 0x10000b50, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b54, 4)` | `(stack, 0xfffffffffffffe1c, 4), (unique, 0x10000b54, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b58, 4)` | `(stack, 0xfffffffffffffe18, 4), (unique, 0x10000b58, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b5c, 4)` | `(stack, 0xfffffffffffffe14, 4), (unique, 0x10000b5c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b60, 4)` | `(stack, 0xfffffffffffffe10, 4), (unique, 0x10000b60, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b64, 4)` | `(stack, 0xfffffffffffffe0c, 4), (unique, 0x10000b64, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b68, 4)` | `(stack, 0xfffffffffffffe08, 4), (unique, 0x10000b68, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b6c, 4)` | `(stack, 0xfffffffffffffe04, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b70, 4)` | `(stack, 0xfffffffffffffe00, 4), (unique, 0x10000b70, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b74, 4)` | `(stack, 0xfffffffffffffdfc, 4), (unique, 0x10000144, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b78, 4)` | `(stack, 0xfffffffffffffdf8, 4), (unique, 0x10000138, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b7c, 4)` | `(stack, 0xfffffffffffffdf4, 4), (unique, 0x10000b7c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b80, 4)` | `(stack, 0xfffffffffffffdf0, 4), (unique, 0x10000b80, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b84, 4)` | `(stack, 0xfffffffffffffdec, 4), (unique, 0x10000170, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b88, 4)` | `(stack, 0xfffffffffffffde8, 4), (unique, 0x10000b88, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b8c, 4)` | `(stack, 0xfffffffffffffde4, 4), (unique, 0x10000b8c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b90, 4)` | `(stack, 0xfffffffffffffde0, 4), (unique, 0x10000b90, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b94, 4)` | `(stack, 0xfffffffffffffddc, 4), (unique, 0x10000b94, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b98, 4)` | `(stack, 0xfffffffffffffdd8, 4), (unique, 0x10000b98, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000b9c, 4)` | `(stack, 0xfffffffffffffdd4, 4), (unique, 0x10000b9c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000ba0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (unique, 0x10000ba0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000ba4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x10000ba4, 4), (ram, 0xb7cb...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000ba8, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x10000ba8, 4), (ram, 0xb7cb...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000bac, 4)` | `(ram, 0x8cdf10, 4), (unique, 0x10000bac, 4), (ram, 0x8cdf...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000bb0, 4)` | `(ram, 0x8cdf0c, 4), (unique, 0x10000bb0, 4), (ram, 0x8cdf...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000bb4, 2)` | `(ram, 0x8cd710, 2), (unique, 0x10000bb4, 2), (ram, 0x8cd7...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000bb6, 2)` | `(ram, 0x8cd604, 2), (unique, 0x10000bb6, 2), (ram, 0x8cd6...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000bb8, 2)` | `(ram, 0x8cd600, 2), (unique, 0x10000bb8, 2), (ram, 0x8cd6...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000bba, 2)` | `(ram, 0x8cd594, 2), (unique, 0x10000bba, 2), (ram, 0x8cd5...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x567776` | **MULTIEQUAL** | `(unique, 0x10000bbc, 4)` | `(unique, 0x10000c35, 4), (unique, 0x10000bbc, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x567776` | **COPY** | `(unique, 0x10000bf1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 62 | `0x567776` | **COPY** | `(unique, 0x10000c2d, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 63 | `0x567776` | **COPY** | `(unique, 0x10000c35, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x567789` | **LOAD** | `(unique, 0x10000c41, 4)` | `(const, 0x1a1, 4), (unique, 0x10000af5, 4)` | Load value from memory address |
| 65 | `0x567789` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x56778b` | **LOAD** | `(unique, 0x10000c45, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x56778b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000af5, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x56778b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x56778e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x56778e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x567791` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x56779e` | **CBRANCH** | `` | `(ram, 0x5677a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5677a0` | **INT_ADD** | `(unique, 0x10000c4d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 74 | `0x5677a0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5677a3` | **BRANCH** | `` | `(ram, 0x5677a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x5677a5` | **PTRADD** | `(unique, 0x10000c49, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5677a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5677a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x5677a8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5677a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x5677ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5677ab` | **FLOAT_SUB** | `(unique, 0x10000138, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 83 | `0x5677ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x5677b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x5677b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x5677b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x5677b5` | **FLOAT_SUB** | `(unique, 0x10000144, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 88 | `0x5677b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x5677bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x5677be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 91 | `0x5677be` | **FLOAT_SUB** | `(unique, 0x10000150, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 92 | `0x5677c4` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000150, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x5677cc` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000144, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x5677d0` | **FLOAT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000154, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x5677d6` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(unique, 0x10000138, 4), (unique, 0x10000138, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x5677da` | **FLOAT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x10000178, 4), (unique, 0x1000015c, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x5677dc` | **FLOAT_SQRT** | `(unique, 0x10000170, 4)` | `(unique, 0x10000168, 4)` | Floating-point square root |
| | | | | | |
| 98 | `0x5677e2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0x10000170, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 99 | `0x5677ee` | **CBRANCH** | `` | `(ram, 0x568473, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5677ee` | **COPY** | `(unique, 0x10000bf5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5677f4` | **INT_ADD** | `(unique, 0x10000c55, 4)` | `(unique, 0x10000c51, 4), (const, 0x36, 4)` | Integer addition |
| 102 | `0x5677f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x5677f4` | **CAST** | `(unique, 0x10000c51, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 104 | `0x5677f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5677f7` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 106 | `0x5677f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x5677fb` | **CBRANCH** | `` | `(ram, 0x567804, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x5677ff` | **CALL** | `` | `(ram, 0x59f2d0, 8)` | Direct function call |
| 109 | `0x5677ff` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(unique, 0x10000bba, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5677ff` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(unique, 0x10000bb8, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5677ff` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(unique, 0x10000bb6, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5677ff` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(unique, 0x10000bb4, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5677ff` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(unique, 0x10000bb0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5677ff` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(unique, 0x10000bac, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5677ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x10000ba8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5677ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000ba4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5677ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000bbc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x10000b9c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(unique, 0x10000b98, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(unique, 0x10000b94, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(unique, 0x10000b90, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x10000b8c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(unique, 0x10000b88, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x10000170, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(unique, 0x10000b80, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(unique, 0x10000b7c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(unique, 0x10000138, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(unique, 0x10000144, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(unique, 0x10000b70, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(unique, 0x17200, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(unique, 0x10000b68, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(unique, 0x10000b64, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(unique, 0x10000b60, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(unique, 0x10000b5c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(unique, 0x10000b58, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(unique, 0x10000b54, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(unique, 0x10000b50, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(unique, 0x10000150, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(unique, 0x10000b48, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(unique, 0x10000b44, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x10000b40, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(unique, 0x10000b3c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(unique, 0x10000b38, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(unique, 0x10000b34, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x10000b30, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x10000b2c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x10000b28, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x10000b24, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0x10000b20, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x10000b1c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x10000b18, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x10000b14, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x10000b10, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x10000b0c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10000b08, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5677ff` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(unique, 0x10000b07, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5677ff` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(unique, 0x10000b06, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000b02, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000afe, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5677ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000afa, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x567804` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x567804` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(unique, 0x10000bba, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x567804` | **MULTIEQUAL** | `(ram, 0x8cd600, 2)` | `(unique, 0x10000bb8, 2), (ram, 0x8cd600, 2)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x567804` | **MULTIEQUAL** | `(ram, 0x8cd604, 2)` | `(unique, 0x10000bb6, 2), (ram, 0x8cd604, 2)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x567804` | **MULTIEQUAL** | `(ram, 0x8cd710, 2)` | `(unique, 0x10000bb4, 2), (ram, 0x8cd710, 2)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x567804` | **MULTIEQUAL** | `(ram, 0x8cdf0c, 4)` | `(unique, 0x10000bb0, 4), (ram, 0x8cdf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x567804` | **MULTIEQUAL** | `(ram, 0x8cdf10, 4)` | `(unique, 0x10000bac, 4), (ram, 0x8cdf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x567804` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x10000ba8, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x567804` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000ba4, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x567804` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000bbc, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x10000b9c, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(unique, 0x10000b98, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(unique, 0x10000b94, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(unique, 0x10000b90, 4), (stack, 0xfffffffffffffde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x10000b8c, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(unique, 0x10000b88, 4), (stack, 0xfffffffffffffde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x10000170, 4), (stack, 0xfffffffffffffdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(unique, 0x10000b80, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(unique, 0x10000b7c, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(unique, 0x10000138, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(unique, 0x10000144, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(unique, 0x10000b70, 4), (stack, 0xfffffffffffffe00, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe04, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(unique, 0x10000b68, 4), (stack, 0xfffffffffffffe08, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(unique, 0x10000b64, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(unique, 0x10000b60, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(unique, 0x10000b5c, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(unique, 0x10000b58, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(unique, 0x10000b54, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(unique, 0x10000b50, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(unique, 0x10000150, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(unique, 0x10000b48, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(unique, 0x10000b44, 4), (stack, 0xfffffffffffffe2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x10000b40, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(unique, 0x10000b3c, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(unique, 0x10000b38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(unique, 0x10000b34, 4), (stack, 0xfffffffffffffe3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x10000b30, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x10000b2c, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x10000b28, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x10000b24, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0x10000b20, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x10000b1c, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x10000b18, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x10000b14, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x10000b10, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x10000b0c, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10000b08, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x567804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff26, 1)` | `(unique, 0x10000b07, 1), (stack, 0xffffffffffffff26, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x567804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 1)` | `(unique, 0x10000b06, 1), (stack, 0xffffffffffffff6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000b02, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000afe, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x567804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000afa, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x567804` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x567809` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000c59, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 216 | `0x567809` | **CAST** | `(unique, 0x10000c59, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x56780c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 218 | `0x56780c` | **INT_AND** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 219 | `0x56780f` | **CBRANCH** | `` | `(ram, 0x568473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 220 | `0x56780f` | **COPY** | `(unique, 0x10000bf9, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x567815` | **INT_ADD** | `(unique, 0x10000c61, 4)` | `(unique, 0x10000c5d, 4), (const, 0x36, 4)` | Integer addition |
| 222 | `0x567815` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x567815` | **CAST** | `(unique, 0x10000c5d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 224 | `0x567815` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x567818` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 226 | `0x56781a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x56781c` | **CBRANCH** | `` | `(ram, 0x56782d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x56781e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 229 | `0x56781e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x567824` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 231 | `0x567824` | **INT_AND** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 232 | `0x567827` | **CBRANCH** | `` | `(ram, 0x568473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x56782d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x56782d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x567830` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 236 | `0x567830` | **INT_AND** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 237 | `0x567833` | **CBRANCH** | `` | `(ram, 0x567841, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x567835` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 239 | `0x567835` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x56783b` | **CBRANCH** | `` | `(ram, 0x5679ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x567841` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x567843` | **CBRANCH** | `` | `(ram, 0x5679b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x567849` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100008ae, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 244 | `0x567849` | **INT_AND** | `(unique, 0x100008ae, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 245 | `0x56784b` | **CBRANCH** | `` | `(ram, 0x567928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x567851` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x567851` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x56785e` | **INT_ADD** | `(unique, 0x10000c6d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 249 | `0x56785e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x56785e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x567863` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 252 | `0x567866` | **CBRANCH** | `` | `(ram, 0x567886, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x567868` | **INT_ADD** | `(unique, 0x10000c75, 4)` | `(unique, 0x10000c71, 4), (const, 0x22, 4)` | Integer addition |
| 254 | `0x567868` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x567868` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 256 | `0x567868` | **CAST** | `(unique, 0x10000c71, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 257 | `0x567868` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x56786c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd600, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 259 | `0x567873` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x567875` | **CBRANCH** | `` | `(ram, 0x567886, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x567877` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd604, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 262 | `0x56787e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x567880` | **CBRANCH** | `` | `(ram, 0x567928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x567887` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x46a760, 8), (unique, 0x17200, 4)` | Direct function call |
| 265 | `0x567887` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x567887` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x567887` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x567887` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x567887` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x567887` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x567887` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x567887` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x567887` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x567887` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x567887` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x567887` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x56788f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 318 | `0x567891` | **CBRANCH** | `` | `(ram, 0x5678ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x56789a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 320 | `0x5678a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x5678a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x5678a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x5678a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x5678b0` | **CALL** | `` | `(ram, 0x71c1a0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 325 | `0x5678b0` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5678b0` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5678b0` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5678b0` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5678b0` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5678b0` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5678b0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5678b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5678b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5678b0` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5678b0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5678b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x5678b8` | **BRANCH** | `` | `(ram, 0x567928, 1)` | Unconditional jump to target address |
| | | | | | |
| 378 | `0x5678ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 379 | `0x5678c0` | **INT_ADD** | `(unique, 0x10000c79, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 380 | `0x5678c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x5678c0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 382 | `0x5678c0` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5678c0` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5678c0` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5678c0` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5678c0` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5678c0` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5678c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5678c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5678c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5678c0` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5678c0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5678c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1329, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5678c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x5678c5` | **CALL** | `` | `(ram, 0x542800, 8)` | Direct function call |
| 436 | `0x5678c5` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5678c5` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5678c5` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5678c5` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5678c5` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5678c5` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5678c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5678c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5678c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5678c5` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5678c5` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5678c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x132d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x5678ca` | **INT_ADD** | `(unique, 0x10000c81, 4)` | `(unique, 0x10000c7d, 4), (const, 0x22, 4)` | Integer addition |
| 489 | `0x5678ca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x5678ca` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 491 | `0x5678ca` | **CAST** | `(unique, 0x10000c7d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 492 | `0x5678ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x5678ce` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd594, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 494 | `0x5678d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 495 | `0x5678d7` | **CBRANCH** | `` | `(ram, 0x567909, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x5678d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000c85, 4)` | Load value from memory address |
| 497 | `0x5678d9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 498 | `0x5678d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 499 | `0x5678d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 500 | `0x5678d9` | **CAST** | `(unique, 0x10000c85, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x5678e0` | **CBRANCH** | `` | `(ram, 0x567909, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x5678e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x5678e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 504 | `0x5678e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 505 | `0x5678e7` | **CBRANCH** | `` | `(ram, 0x5678f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x5678e9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 507 | `0x5678f2` | **CALL** | `` | `(ram, 0x4a0d70, 8), (register, 0x0, 4)` | Direct function call |
| 508 | `0x5678f2` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5678f2` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5678f2` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5678f2` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5678f2` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5678f2` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5678f2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5678f2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5678f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5678f2` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5678f2` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5678f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 560 | `0x5678f7` | **BRANCH** | `` | `(ram, 0x567921, 1)` | Unconditional jump to target address |
| | | | | | |
| 561 | `0x5678f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 562 | `0x567902` | **CALL** | `` | `(ram, 0x4a0d70, 8), (unique, 0x6600, 4)` | Direct function call |
| 563 | `0x567902` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x567902` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x567902` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x567902` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x567902` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x567902` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x567902` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x567902` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x567902` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x567902` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x567902` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x567902` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1380, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 615 | `0x567907` | **BRANCH** | `` | `(ram, 0x567921, 1)` | Unconditional jump to target address |
| | | | | | |
| 616 | `0x567909` | **INT_ADD** | `(unique, 0x10000c8d, 4)` | `(unique, 0x10000c89, 4), (const, 0x36, 4)` | Integer addition |
| 617 | `0x567909` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x567909` | **CAST** | `(unique, 0x10000c89, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 619 | `0x567909` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x56790c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 621 | `0x56790f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 622 | `0x567912` | **CBRANCH** | `` | `(ram, 0x567928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x567914` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 624 | `0x567914` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 625 | `0x56791a` | **INT_ADD** | `(unique, 0x10000c91, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 626 | `0x56791a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x56791a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x56791d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 629 | `0x56791f` | **CBRANCH** | `` | `(ram, 0x567928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x567921` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 631 | `0x567921` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40, 4)` | Bitwise OR |
| 632 | `0x567921` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 633 | `0x567921` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x567921` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x567921` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x567921` | **MULTIEQUAL** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (ram, 0x8cd600, 2), (ram, 0x8cd600, 2)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x567921` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x567921` | **MULTIEQUAL** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (ram, 0x8cd604, 2), (ram, 0x8cd604, 2)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x567921` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x567921` | **MULTIEQUAL** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (ram, 0x8cd710, 2), (ram, 0x8cd710, 2)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x567921` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x567921` | **MULTIEQUAL** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (ram, 0x8cdf0c, 4), (ram, 0x8cdf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x567921` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x567921` | **MULTIEQUAL** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (ram, 0x8cdf10, 4), (ram, 0x8cdf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x567921` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x567921` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x567921` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x567921` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x567921` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x567921` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x567921` | **MULTIEQUAL** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x567921` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x567921` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x567921` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 695 | `0x567928` | **INT_ADD** | `(unique, 0x10000c99, 4)` | `(unique, 0x10000c95, 4), (const, 0x22, 4)` | Integer addition |
| 696 | `0x567928` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 697 | `0x567928` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 698 | `0x567928` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x567928` | **MULTIEQUAL** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (ram, 0x8cd600, 2), (ram, 0x8cd600, 2...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x567928` | **MULTIEQUAL** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (ram, 0x8cd604, 2), (ram, 0x8cd604, 2...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x567928` | **MULTIEQUAL** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (ram, 0x8cd710, 2), (ram, 0x8cd710, 2...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x567928` | **MULTIEQUAL** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (ram, 0x8cdf0c, 4), (ram, 0x8cdf0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x567928` | **MULTIEQUAL** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (ram, 0x8cdf10, 4), (ram, 0x8cdf10, 4...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x567928` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x567928` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x567928` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x567928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x567928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x567928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x567928` | **CAST** | `(unique, 0x10000c95, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 751 | `0x567928` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x56792c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd710, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 753 | `0x567933` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 754 | `0x567935` | **CBRANCH** | `` | `(ram, 0x567957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x567939` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 756 | `0x567939` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x567939` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x567939` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x567939` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x567939` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x567939` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x567939` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x567939` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x567939` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x567939` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x567939` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x567939` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 808 | `0x567941` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 809 | `0x567943` | **CBRANCH** | `` | `(ram, 0x567957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 810 | `0x567949` | **FLOAT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x10000ba0, 4), (unique, 0x10000ba0, 4)` | Floating-point addition |
| | | | | | |
| 811 | `0x56794b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 812 | `0x56794b` | **FLOAT_SUB** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000c9d, 4), (unique, 0x10000208, 4)` | Floating-point subtraction |
| 813 | `0x56794b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 814 | `0x56794b` | **CAST** | `(unique, 0x10000c9d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x567951` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000c...` | Store value to memory address |
| 816 | `0x567951` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x567951` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x567951` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)