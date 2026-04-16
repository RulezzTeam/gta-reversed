# Function: `FUN_01569a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1569a30` |
| **Signature** | `undefined FUN_01569a30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x1569a30\n0x1569a56"]
    BB1["Block 1\n0x1569a5c\n0x1569a70"]
    BB2["Block 2\n0x1569a78\n0x1569a9c"]
    BB3["Block 3\n0x1569abf\n0x1569abf"]
    BB4["Block 4\n0x1569a9e\n0x1569abd"]
    BB5["Block 5\n0x1569ac1\n0x1569adc"]
    BB6["Block 6\n0x1569a72\n0x1569a76"]
    BB7["Block 7\n0x1569ae1\n0x1569ae9"]
    BB8["Block 8\n0x1569aef\n0x1569aef"]
    BB9["Block 9\n0x1569af6\n0x1569afa"]
    BB10["Block 10\n0x1569afc\n0x1569b10"]
    BB11["Block 11\n0x1569b18\n0x1569b30"]
    BB12["Block 12\n0x1569b44\n0x1569b44"]
    BB13["Block 13\n0x1569b32\n0x1569b42"]
    BB14["Block 14\n0x1569b46\n0x1569b63"]
    BB15["Block 15\n0x1569b12\n0x1569b16"]
    BB16["Block 16\n0x1569b68\n0x1569b75"]
    BB17["Block 17\n0x1569b7b\n0x1569b8c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1569a30 | 0x1569a56 | 0 | 2 |
| 1 | 0x1569a5c | 0x1569a70 | 1 | 2 |
| 2 | 0x1569a78 | 0x1569a9c | 1 | 2 |
| 3 | 0x1569abf | 0x1569abf | 1 | 1 |
| 4 | 0x1569a9e | 0x1569abd | 1 | 1 |
| 5 | 0x1569ac1 | 0x1569adc | 2 | 1 |
| 6 | 0x1569a72 | 0x1569a76 | 1 | 1 |
| 7 | 0x1569ae1 | 0x1569ae9 | 3 | 2 |
| 8 | 0x1569aef | 0x1569aef | 1 | 1 |
| 9 | 0x1569af6 | 0x1569afa | 2 | 2 |
| 10 | 0x1569afc | 0x1569b10 | 1 | 2 |
| 11 | 0x1569b18 | 0x1569b30 | 1 | 2 |
| 12 | 0x1569b44 | 0x1569b44 | 1 | 1 |
| 13 | 0x1569b32 | 0x1569b42 | 1 | 1 |
| 14 | 0x1569b46 | 0x1569b63 | 2 | 1 |
| 15 | 0x1569b12 | 0x1569b16 | 1 | 1 |
| 16 | 0x1569b68 | 0x1569b75 | 3 | 2 |
| 17 | 0x1569b7b | 0x1569b8c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 2 |
| `bVar11` | local | 2 |
| `bVar4` | local | 2 |
| `bVar5` | local | 2 |
| `bVar6` | local | 2 |
| `bVar7` | local | 2 |
| `bVar8` | local | 2 |
| `bVar9` | local | 2 |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_AC` | local | 2 |
| `in_AF` | local | 2 |
| `in_ID` | local | 2 |
| `in_IF` | local | 2 |
| `in_NT` | local | 2 |
| `in_TF` | local | 2 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |
| `puStack_8` | local | 16 |
| `pvStack_c` | local | 17 |
| `uStack_20` | local | 19 |
| `uStack_24` | local | 22 |
| `uStack_4` | local | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600ee0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01569a30["FUN_01569a30"]
    thunk_FUN_01569a30_caller["thunk_FUN_01569a30"]
    thunk_FUN_01569a30_caller --> FUN_01569a30
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_01569a30 -->|"call"| FUN_00600ee0_callee
    None_callee[""]
    FUN_01569a30 -->|"call"| None_callee
    None_callee[""]
    FUN_01569a30 -->|"call"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_01569a30 -->|"call"| FUN_0061a5a0_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    FUN_01569a30 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    FUN_01569a30 -->|"call"| None_callee
    None_callee[""]
    FUN_01569a30 -->|"call"| None_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_01569a30 -->|"call"| FUN_0063b8c0_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_01569a30 -->|"call"| FUN_00681af0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_01569a30 -->|"call"| FUN_00600ee0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_01569a30 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_01569a30 -->|"call"| FUN_0063b8c0_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_01569a30 -->|"call"| FUN_00681af0_callee
    _rand_callee["_rand"]
    FUN_01569a30 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_01569a30` | `—` | `0x41c760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x1569a69` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1569a87` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1569a87` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x1569a8a` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x1569aac` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1569ab0` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1569ab0` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x1569ab8` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x1569adc` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x1569b09` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x1569b1a` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x1569b3d` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x1569b5e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x1569b63` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41c760` | thunk_FUN_01569a30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_01569a30 | — | READ | Yes | Yes |
