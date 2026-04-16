# Function: `FUN_0114db30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114db30` |
| **Signature** | `undefined FUN_0114db30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x114db30\n0x114db41"]
    BB1["Block 1\n0x114db4d\n0x114db56"]
    BB2["Block 2\n0x11507e4\n0x1150866"]
    BB3["Block 3\n0x1150886\n0x115088d"]
    BB4["Block 4\n0x1150893\n0x11508f3"]
    BB5["Block 5\n0x1150904\n0x115090b"]
    BB6["Block 6\n0x11508f5\n0x1150961"]
    BB7["Block 7\n0x1150868\n0x1150963"]
    BB8["Block 8\n0x1150968\n0x1153a76"]
    BB9["Block 9\n0x1153a96\n0x1153a9d"]
    BB10["Block 10\n0x1153aa3\n0x1153b00"]
    BB11["Block 11\n0x1153b11\n0x1153b18"]
    BB12["Block 12\n0x1153b02\n0x1153b6e"]
    BB13["Block 13\n0x1153a78\n0x1153b70"]
    BB14["Block 14\n0x114db5c\n0x114dbc6"]
    BB15["Block 15\n0x114dbda\n0x114dbde"]
    BB16["Block 16\n0x114dbe4\n0x114dc29"]
    BB17["Block 17\n0x114dc34\n0x114dc38"]
    BB18["Block 18\n0x114dc2b\n0x114dc70"]
    BB19["Block 19\n0x114dbc8\n0x114dc72"]
    BB20["Block 20\n0x114dc77\n0x11506e0"]
    BB21["Block 21\n0x1150700\n0x1150707"]
    BB22["Block 22\n0x115070d\n0x115076a"]
    BB23["Block 23\n0x115077b\n0x1150782"]
    BB24["Block 24\n0x115076c\n0x11507d8"]
    BB25["Block 25\n0x11506e2\n0x11507da"]
    BB26["Block 26\n0x1153b75\n0x1153b82"]
    BB27["Block 27\n0x114db43\n0x114db48"]
    BB28["Block 28\n0x1153b84\n0x1153b87"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB27
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"fallthrough"| BB9
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"fallthrough"| BB15
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB23
    BB25 -->|"fallthrough"| BB21
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114db30 | 0x114db41 | 0 | 2 |
| 1 | 0x114db4d | 0x114db56 | 1 | 2 |
| 2 | 0x11507e4 | 0x1150866 | 1 | 1 |
| 3 | 0x1150886 | 0x115088d | 2 | 2 |
| 4 | 0x1150893 | 0x11508f3 | 1 | 1 |
| 5 | 0x1150904 | 0x115090b | 2 | 2 |
| 6 | 0x11508f5 | 0x1150961 | 1 | 1 |
| 7 | 0x1150868 | 0x1150963 | 1 | 1 |
| 8 | 0x1150968 | 0x1153a76 | 1 | 1 |
| 9 | 0x1153a96 | 0x1153a9d | 2 | 2 |
| 10 | 0x1153aa3 | 0x1153b00 | 1 | 1 |
| 11 | 0x1153b11 | 0x1153b18 | 2 | 2 |
| 12 | 0x1153b02 | 0x1153b6e | 1 | 1 |
| 13 | 0x1153a78 | 0x1153b70 | 1 | 1 |
| 14 | 0x114db5c | 0x114dbc6 | 1 | 1 |
| 15 | 0x114dbda | 0x114dbde | 2 | 2 |
| 16 | 0x114dbe4 | 0x114dc29 | 1 | 1 |
| 17 | 0x114dc34 | 0x114dc38 | 2 | 2 |
| 18 | 0x114dc2b | 0x114dc70 | 1 | 1 |
| 19 | 0x114dbc8 | 0x114dc72 | 1 | 1 |
| 20 | 0x114dc77 | 0x11506e0 | 1 | 1 |
| 21 | 0x1150700 | 0x1150707 | 2 | 2 |
| 22 | 0x115070d | 0x115076a | 1 | 1 |
| 23 | 0x115077b | 0x1150782 | 2 | 2 |
| 24 | 0x115076c | 0x11507d8 | 1 | 1 |
| 25 | 0x11506e2 | 0x11507da | 1 | 1 |
| 26 | 0x1153b75 | 0x1153b82 | 2 | 1 |
| 27 | 0x114db43 | 0x114db48 | 1 | 1 |
| 28 | 0x1153b84 | 0x1153b87 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `iStack_11c` | local | 11 |
| `iStack_124` | local | 10 |
| `iStack_144` | local | 3 |
| `iStack_14c` | local | 3 |
| `iStack_20` | local | 11 |
| `iStack_240` | local | 3 |
| `iStack_248` | local | 3 |
| `iStack_28` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 2 |
| `param_5` | param | 1 |
| `pbStack_114` | local | 11 |
| `pbStack_118` | local | 11 |
| `pbStack_120` | local | 11 |
| `pbStack_128` | local | 10 |
| `pbStack_13c` | local | 3 |
| `pbStack_140` | local | 3 |
| `pbStack_150` | local | 3 |
| `pbStack_18` | local | 11 |
| `pbStack_1c` | local | 11 |
| `pbStack_238` | local | 3 |
| `pbStack_23c` | local | 3 |
| `pbStack_244` | local | 3 |
| `pbStack_24c` | local | 3 |
| `pbStack_2c` | local | 10 |
| `puStack_108` | local | 8 |
| `puStack_110` | local | 8 |
| `puStack_148` | local | 3 |
| `puStack_24` | local | 11 |
| `puStack_38` | local | 8 |
| `puStack_40` | local | 8 |
| `uStack_10` | local | 12 |
| `uStack_101` | local | 8 |
| `uStack_109` | local | 8 |
| `uStack_12c` | local | 27 |
| `uStack_130` | local | 18 |
| `uStack_134` | local | 9 |
| `uStack_138` | local | 9 |
| `uStack_14` | local | 12 |
| `uStack_30` | local | 15 |
| `uStack_31` | local | 8 |
| `uStack_39` | local | 8 |
| `uStack_44` | local | 8 |
| `uStack_4c` | local | 8 |
| `uStack_50` | local | 8 |
| `uStack_54` | local | 8 |
| `uStack_5c` | local | 8 |
| `uStack_64` | local | 8 |
| `uStack_68` | local | 8 |
| `uStack_6c` | local | 8 |
| `uStack_74` | local | 8 |
| `uStack_7c` | local | 8 |
| `uStack_8` | local | 32 |
| `uStack_80` | local | 8 |
| `uStack_84` | local | 8 |
| `uStack_8c` | local | 8 |
| `uStack_94` | local | 8 |
| `uStack_98` | local | 8 |
| `uStack_9c` | local | 8 |
| `uStack_a4` | local | 8 |
| `uStack_ac` | local | 8 |
| `uStack_b0` | local | 8 |
| `uStack_b4` | local | 8 |
| `uStack_bc` | local | 8 |
| `uStack_c` | local | 21 |
| `uStack_c4` | local | 8 |
| `uStack_c8` | local | 8 |
| `uStack_cc` | local | 8 |
| `uStack_d4` | local | 8 |
| `uStack_dc` | local | 8 |
| `uStack_e0` | local | 8 |
| `uStack_e4` | local | 8 |
| `uStack_ec` | local | 8 |
| `uStack_f4` | local | 8 |
| `uStack_f8` | local | 8 |
| `uStack_fc` | local | 8 |
| `uVar1` | local | 12 |
| `uVar3` | local | 3 |
| `uVar4` | local | 3 |
| `uVar5` | local | 60 |
| `uVar6` | local | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_4 | byte * |
| parameter | param_5 | uint * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11356d0, 8) |
| global_write | addr: (unique, 0x10000d26, 4) |
| global_write | addr: (unique, 0x10000d2a, 4) |
| global_write | addr: (unique, 0x10000d32, 4) |
| global_write | addr: (unique, 0x1000095a, 4) |
| global_write | addr: (unique, 0x1000095e, 4) |
| global_write | addr: (unique, 0x10000962, 4) |
| global_write | addr: (unique, 0x10000966, 4) |
| global_write | addr: (unique, 0x1000096a, 4) |
| global_write | addr: (unique, 0x1000096e, 4) |
| global_write | addr: (unique, 0x10000972, 4) |
| global_write | addr: (unique, 0x10000976, 4) |
| global_write | addr: (stack, 0xfffffffffffffee0, 4) |
| global_write | addr: (unique, 0x10000b06, 4) |
| global_write | addr: (unique, 0x10000b0a, 4) |
| global_write | addr: (unique, 0x10000b12, 4) |
| global_write | addr: (unique, 0x100009b2, 4) |
| global_write | addr: (unique, 0x100009b6, 4) |
| global_write | addr: (unique, 0x100009ba, 4) |
| global_write | addr: (unique, 0x100009be, 4) |
| global_write | addr: (unique, 0x100009c2, 4) |
| global_write | addr: (unique, 0x100009c6, 4) |
| global_write | addr: (unique, 0x100009ca, 4) |
| global_write | addr: (unique, 0x100009ce, 4) |
| global_write | addr: (stack, 0xfffffffffffffdbc, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x1169bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114db30["FUN_0114db30"]
    FUN_0114d480_caller["FUN_0114d480"]
    FUN_0114d480_caller --> FUN_0114db30
    FUN_011356d0_callee["FUN_011356d0"]
    FUN_0114db30 -->|"call"| FUN_011356d0_callee
    FUN_01169bb0_callee["FUN_01169bb0"]
    FUN_0114db30 -->|"call"| FUN_01169bb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114d480` | `—` | `0x114d480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011356d0` | `—` | `0x11356d0` | `0x114db4d` | No | No |  |
| `FUN_01169bb0` | `—` | `0x1169bb0` | `0x1153b7d` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114d5ef` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d677` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d859` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d926` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d951` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d59e` | FUN_0114d480 | — | DATA | No | Yes |
| `0x114d626` | FUN_0114d480 | — | DATA | No | Yes |
| `0x114d808` | FUN_0114d480 | — | DATA | No | Yes |
