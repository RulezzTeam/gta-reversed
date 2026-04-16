# Function: `FUN_007a7e55`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a7e55` |
| **Signature** | `undefined FUN_007a7e55(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 100 | **Edges:** 152

```mermaid
flowchart TD
    BB0["Block 0\n0x7a7e55\n0x7a7e6a"]
    BB1["Block 1\n0x7a7e6c\n0x7a832c"]
    BB2["Block 2\n0x7a7e74\n0x7a7ea8"]
    BB3["Block 3\n0x7a7eae\n0x7a7eb7"]
    BB4["Block 4\n0x7a7eb9\n0x7a7ebb"]
    BB5["Block 5\n0x7a7ec1\n0x7a7ec4"]
    BB6["Block 6\n0x7a7eca\n0x7a7ede"]
    BB7["Block 7\n0x7a7ee0\n0x7a7ee0"]
    BB8["Block 8\n0x7a7ee3\n0x7a7ef0"]
    BB9["Block 9\n0x7a7ef2\n0x7a7efd"]
    BB10["Block 10\n0x7a7eff\n0x7a7f02"]
    BB11["Block 11\n0x7a7f08\n0x7a7f0b"]
    BB12["Block 12\n0x7a7f13\n0x7a7f1f"]
    BB13["Block 13\n0x7a7f24\n0x7a7f2f"]
    BB14["Block 14\n0x7a7f31\n0x7a7f43"]
    BB15["Block 15\n0x7a7f46\n0x7a7f4b"]
    BB16["Block 16\n0x7a7f76\n0x7a7f7b"]
    BB17["Block 17\n0x7a7f4d\n0x7a7f52"]
    BB18["Block 18\n0x7a7f7d\n0x7a7f7d"]
    BB19["Block 19\n0x7a7f7f\n0x7a7f92"]
    BB20["Block 20\n0x7a7f54\n0x7a7f74"]
    BB21["Block 21\n0x7a7f96\n0x7a7fa0"]
    BB22["Block 22\n0x7a7fa5\n0x7a7fab"]
    BB23["Block 23\n0x7a7fad\n0x7a7fb4"]
    BB24["Block 24\n0x7a7fba\n0x7a7fbe"]
    BB25["Block 25\n0x7a7fc0\n0x7a7fd5"]
    BB26["Block 26\n0x7a7fdb\n0x7a7fe0"]
    BB27["Block 27\n0x7a7fe2\n0x7a7fef"]
    BB28["Block 28\n0x7a7ff5\n0x7a7ff9"]
    BB29["Block 29\n0x7a7ffb\n0x7a8001"]
    BB30["Block 30\n0x7a8007\n0x7a8009"]
    BB31["Block 31\n0x7a800f\n0x7a8019"]
    BB32["Block 32\n0x7a8027\n0x7a8027"]
    BB33["Block 33\n0x7a801b\n0x7a8025"]
    BB34["Block 34\n0x7a802b\n0x7a8030"]
    BB35["Block 35\n0x7a8032\n0x7a832c"]
    BB36["Block 36\n0x7a803c\n0x7a805a"]
    BB37["Block 37\n0x7a8060\n0x7a806d"]
    BB38["Block 38\n0x7a8073\n0x7a8087"]
    BB39["Block 39\n0x7a808a\n0x7a808a"]
    BB40["Block 40\n0x7a808a\n0x7a808a"]
    BB41["Block 41\n0x7a808c\n0x7a808e"]
    BB42["Block 42\n0x7a8091\n0x7a8091"]
    BB43["Block 43\n0x7a8091\n0x7a8091"]
    BB44["Block 44\n0x7a8093\n0x7a809d"]
    BB45["Block 45\n0x7a80a0\n0x7a80a0"]
    BB46["Block 46\n0x7a80a0\n0x7a80a0"]
    BB47["Block 47\n0x7a80a2\n0x7a80a4"]
    BB48["Block 48\n0x7a80a7\n0x7a80a7"]
    BB49["Block 49\n0x7a80a7\n0x7a80a7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB15
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB23
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB27
    BB29 -->|"branch false"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB40
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB46
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB49
    MORE["... 50 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a7e55 | 0x7a7e6a | 0 | 2 |
| 1 | 0x7a7e6c | 0x7a832c | 1 | 0 |
| 2 | 0x7a7e74 | 0x7a7ea8 | 1 | 2 |
| 3 | 0x7a7eae | 0x7a7eb7 | 1 | 2 |
| 4 | 0x7a7eb9 | 0x7a7ebb | 1 | 2 |
| 5 | 0x7a7ec1 | 0x7a7ec4 | 2 | 2 |
| 6 | 0x7a7eca | 0x7a7ede | 1 | 2 |
| 7 | 0x7a7ee0 | 0x7a7ee0 | 1 | 1 |
| 8 | 0x7a7ee3 | 0x7a7ef0 | 2 | 2 |
| 9 | 0x7a7ef2 | 0x7a7efd | 1 | 2 |
| 10 | 0x7a7eff | 0x7a7f02 | 1 | 2 |
| 11 | 0x7a7f08 | 0x7a7f0b | 2 | 2 |
| 12 | 0x7a7f13 | 0x7a7f1f | 2 | 2 |
| 13 | 0x7a7f24 | 0x7a7f2f | 2 | 2 |
| 14 | 0x7a7f31 | 0x7a7f43 | 1 | 1 |
| 15 | 0x7a7f46 | 0x7a7f4b | 2 | 2 |
| 16 | 0x7a7f76 | 0x7a7f7b | 1 | 1 |
| 17 | 0x7a7f4d | 0x7a7f52 | 1 | 2 |
| 18 | 0x7a7f7d | 0x7a7f7d | 1 | 1 |
| 19 | 0x7a7f7f | 0x7a7f92 | 2 | 1 |
| 20 | 0x7a7f54 | 0x7a7f74 | 1 | 1 |
| 21 | 0x7a7f96 | 0x7a7fa0 | 2 | 2 |
| 22 | 0x7a7fa5 | 0x7a7fab | 2 | 2 |
| 23 | 0x7a7fad | 0x7a7fb4 | 2 | 2 |
| 24 | 0x7a7fba | 0x7a7fbe | 1 | 2 |
| 25 | 0x7a7fc0 | 0x7a7fd5 | 2 | 2 |
| 26 | 0x7a7fdb | 0x7a7fe0 | 1 | 2 |
| 27 | 0x7a7fe2 | 0x7a7fef | 2 | 2 |
| 28 | 0x7a7ff5 | 0x7a7ff9 | 1 | 2 |
| 29 | 0x7a7ffb | 0x7a8001 | 2 | 2 |
| 30 | 0x7a8007 | 0x7a8009 | 1 | 2 |
| 31 | 0x7a800f | 0x7a8019 | 1 | 2 |
| 32 | 0x7a8027 | 0x7a8027 | 1 | 1 |
| 33 | 0x7a801b | 0x7a8025 | 1 | 1 |
| 34 | 0x7a802b | 0x7a8030 | 2 | 2 |
| 35 | 0x7a8032 | 0x7a832c | 1 | 0 |
| 36 | 0x7a803c | 0x7a805a | 1 | 2 |
| 37 | 0x7a8060 | 0x7a806d | 1 | 2 |
| 38 | 0x7a8073 | 0x7a8087 | 1 | 1 |
| 39 | 0x7a808a | 0x7a808a | 2 | 2 |
| 40 | 0x7a808a | 0x7a808a | 1 | 1 |
| 41 | 0x7a808c | 0x7a808e | 1 | 1 |
| 42 | 0x7a8091 | 0x7a8091 | 2 | 2 |
| 43 | 0x7a8091 | 0x7a8091 | 1 | 1 |
| 44 | 0x7a8093 | 0x7a809d | 1 | 1 |
| 45 | 0x7a80a0 | 0x7a80a0 | 2 | 2 |
| 46 | 0x7a80a0 | 0x7a80a0 | 1 | 1 |
| 47 | 0x7a80a2 | 0x7a80a4 | 1 | 1 |
| 48 | 0x7a80a7 | 0x7a80a7 | 2 | 2 |
| 49 | 0x7a80a7 | 0x7a80a7 | 1 | 1 |
| 50 | 0x7a80a9 | 0x7a80b3 | 1 | 1 |
| 51 | 0x7a80b6 | 0x7a80b6 | 2 | 2 |
| 52 | 0x7a80b6 | 0x7a80b6 | 1 | 1 |
| 53 | 0x7a80b8 | 0x7a80ba | 1 | 1 |
| 54 | 0x7a80bd | 0x7a80bd | 2 | 2 |
| 55 | 0x7a80bd | 0x7a80bd | 1 | 1 |
| 56 | 0x7a80bf | 0x7a80c9 | 2 | 2 |
| 57 | 0x7a80d7 | 0x7a80d7 | 1 | 1 |
| 58 | 0x7a80cb | 0x7a80d5 | 1 | 1 |
| 59 | 0x7a80db | 0x7a80e0 | 2 | 2 |
| 60 | 0x7a80e6 | 0x7a80fd | 1 | 2 |
| 61 | 0x7a8103 | 0x7a8114 | 1 | 2 |
| 62 | 0x7a811a | 0x7a8120 | 1 | 1 |
| 63 | 0x7a8123 | 0x7a8123 | 2 | 2 |
| 64 | 0x7a8123 | 0x7a8123 | 1 | 1 |
| 65 | 0x7a8125 | 0x7a8125 | 1 | 1 |
| 66 | 0x7a8127 | 0x7a8142 | 2 | 2 |
| 67 | 0x7a8144 | 0x7a8162 | 1 | 2 |
| 68 | 0x7a8164 | 0x7a8170 | 1 | 2 |
| 69 | 0x7a8172 | 0x7a8180 | 1 | 2 |
| 70 | 0x7a8182 | 0x7a8184 | 1 | 1 |
| 71 | 0x7a8189 | 0x7a819d | 2 | 2 |
| 72 | 0x7a81c1 | 0x7a81c4 | 1 | 1 |
| 73 | 0x7a819f | 0x7a81ad | 1 | 2 |
| 74 | 0x7a81af | 0x7a81b1 | 1 | 1 |
| 75 | 0x7a81b6 | 0x7a81bf | 2 | 1 |
| 76 | 0x7a81c7 | 0x7a832c | 2 | 0 |
| 77 | 0x7a81ce | 0x7a81d5 | 11 | 2 |
| 78 | 0x7a81d7 | 0x7a821f | 1 | 1 |
| 79 | 0x7a8223 | 0x7a8228 | 2 | 2 |
| 80 | 0x7a822a | 0x7a822c | 1 | 1 |
| 81 | 0x7a8231 | 0x7a823b | 2 | 2 |
| 82 | 0x7a8249 | 0x7a8249 | 1 | 1 |
| 83 | 0x7a823d | 0x7a8247 | 1 | 1 |
| 84 | 0x7a824c | 0x7a8251 | 2 | 2 |
| 85 | 0x7a825d | 0x7a8270 | 1 | 2 |
| 86 | 0x7a8276 | 0x7a8288 | 1 | 2 |
| 87 | 0x7a828e | 0x7a8299 | 1 | 1 |
| 88 | 0x7a829b | 0x7a82b3 | 2 | 2 |
| 89 | 0x7a82b5 | 0x7a82d8 | 1 | 2 |
| 90 | 0x7a82da | 0x7a82e4 | 1 | 2 |
| 91 | 0x7a830b | 0x7a830d | 2 | 1 |
| 92 | 0x7a82e6 | 0x7a82f6 | 1 | 2 |
| 93 | 0x7a82f8 | 0x7a82fa | 1 | 1 |
| 94 | 0x7a82ff | 0x7a8309 | 2 | 1 |
| 95 | 0x7a830e | 0x7a8313 | 5 | 1 |
| 96 | 0x7a8253 | 0x7a8258 | 2 | 1 |
| 97 | 0x7a8318 | 0x7a831d | 5 | 2 |
| 98 | 0x7a831f | 0x7a8321 | 1 | 1 |
| 99 | 0x7a832a | 0x7a832c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_3c` | local | 48 |
| `iStack_14` | local | 49 |
| `iStack_8` | local | 51 |
| `iVar7` | local | 29 |
| `iVar8` | local | 5 |
| `in_ECX` | local | 1 |
| `piStack_1c` | local | 54 |
| `piVar2` | local | 25 |
| `piVar6` | local | 28 |
| `puStack_20` | local | 48 |
| `pvVar4` | local | 3 |
| `uStack_10` | local | 49 |
| `uStack_18` | local | 49 |
| `uStack_24` | local | 55 |
| `uStack_28` | local | 50 |
| `uStack_c` | local | 49 |
| `uVar1` | local | 1 |
| `uVar3` | local | 28 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000604, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000620, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000638, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7a7d8b, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0xffffffffffffffe0, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a7e55["FUN_007a7e55"]
    operator_new_callee["operator_new"]
    FUN_007a7e55 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a7e55 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a7e55 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007a7e55 -->|"call"| FUN_007854e4_callee
    operator_new_callee["operator_new"]
    FUN_007a7e55 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a7e55 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a7e55 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007a7e55 -->|"call"| FUN_007854e4_callee
    None_callee[""]
    FUN_007a7e55 --->|"indirect"| None_callee
    FUN_007a7d8b_callee["FUN_007a7d8b"]
    FUN_007a7e55 -->|"call"| FUN_007a7d8b_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a7e55 -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a7e55 -->|"call"| FUN_00784bd1_callee
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_007a7e55 -->|"call"| FUN_00784ecf_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a7e55 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a7e55 -->|"call"| FUN_00784f26_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a7e55 -->|"call"| FUN_00784bd1_callee
    operator_new_callee["operator_new"]
    FUN_007a7e55 -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7a8011` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a801d` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a8051` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a8064` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a80c1` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a80cd` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a80f4` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a810b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a815d` | Yes | No |  |
| `FUN_007a7d8b` | `—` | `0x7a7d8b` | `0x7a8169` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a8184` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a81b1` | No | No |  |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x7a81e7` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a81fc` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a8214` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a822c` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a8233` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a823f` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a8267` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a827f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a82d3` | Yes | No |  |
| `FUN_007a7d8b` | `—` | `0x7a7d8b` | `0x7a82dd` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a82fa` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a8313` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a8321` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a8b4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
