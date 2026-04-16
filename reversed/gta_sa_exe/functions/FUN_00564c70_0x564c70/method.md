# Function: `FUN_00564c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x564c70` |
| **Signature** | `undefined FUN_00564c70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x564c70\n0x564d1a"]
    BB1["Block 1\n0x564d25\n0x564d2a"]
    BB2["Block 2\n0x564d1c\n0x564d23"]
    BB3["Block 3\n0x564d33\n0x564d44"]
    BB4["Block 4\n0x564d44\n0x564d44"]
    BB5["Block 5\n0x564d52\n0x564d5c"]
    BB6["Block 6\n0x564d62\n0x564d7c"]
    BB7["Block 7\n0x564d82\n0x564d8f"]
    BB8["Block 8\n0x564d91\n0x564d91"]
    BB9["Block 9\n0x564d96\n0x564d9d"]
    BB10["Block 10\n0x564d9f\n0x564d9f"]
    BB11["Block 11\n0x564da4\n0x564dcb"]
    BB12["Block 12\n0x564dcd\n0x564dea"]
    BB13["Block 13\n0x564ded\n0x564df3"]
    BB14["Block 14\n0x564df5\n0x564e12"]
    BB15["Block 15\n0x564e15\n0x564e1b"]
    BB16["Block 16\n0x564e1d\n0x564e3d"]
    BB17["Block 17\n0x564e40\n0x564e46"]
    BB18["Block 18\n0x564e48\n0x564e68"]
    BB19["Block 19\n0x564e6b\n0x564e71"]
    BB20["Block 20\n0x564e73\n0x564e97"]
    BB21["Block 21\n0x564e9a\n0x564ea9"]
    BB22["Block 22\n0x564eb7\n0x564ec2"]
    BB23["Block 23\n0x564ec8\n0x564ecf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB7
    BB22 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x564c70 | 0x564d1a | 0 | 2 |
| 1 | 0x564d25 | 0x564d2a | 1 | 1 |
| 2 | 0x564d1c | 0x564d23 | 1 | 1 |
| 3 | 0x564d33 | 0x564d44 | 2 | 1 |
| 4 | 0x564d44 | 0x564d44 | 2 | 2 |
| 5 | 0x564d52 | 0x564d5c | 1 | 2 |
| 6 | 0x564d62 | 0x564d7c | 1 | 1 |
| 7 | 0x564d82 | 0x564d8f | 2 | 2 |
| 8 | 0x564d91 | 0x564d91 | 1 | 1 |
| 9 | 0x564d96 | 0x564d9d | 2 | 2 |
| 10 | 0x564d9f | 0x564d9f | 1 | 1 |
| 11 | 0x564da4 | 0x564dcb | 2 | 2 |
| 12 | 0x564dcd | 0x564dea | 1 | 1 |
| 13 | 0x564ded | 0x564df3 | 2 | 2 |
| 14 | 0x564df5 | 0x564e12 | 1 | 1 |
| 15 | 0x564e15 | 0x564e1b | 2 | 2 |
| 16 | 0x564e1d | 0x564e3d | 1 | 1 |
| 17 | 0x564e40 | 0x564e46 | 2 | 2 |
| 18 | 0x564e48 | 0x564e68 | 1 | 1 |
| 19 | 0x564e6b | 0x564e71 | 2 | 2 |
| 20 | 0x564e73 | 0x564e97 | 1 | 1 |
| 21 | 0x564e9a | 0x564ea9 | 2 | 2 |
| 22 | 0x564eb7 | 0x564ec2 | 2 | 1 |
| 23 | 0x564ec8 | 0x564ecf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar1` | local | 1 |
| `uVar10` | local | 3 |
| `uVar2` | local | 3 |
| `uVar5` | local | 3 |
| `uVar8` | local | 1 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined2 * |
| parameter | param_8 | char |
| parameter | param_7 | undefined4 |
| parameter | param_2 | float * |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | float |
| parameter | param_10 | char |
| parameter | param_9 | char |
| parameter | param_12 | char |
| parameter | param_11 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x5635c0, 8) |
| call_arg | callee: (ram, 0x5635c0, 8) |
| call_arg | callee: (ram, 0x5635c0, 8) |
| call_arg | callee: (ram, 0x5635c0, 8) |
| call_arg | callee: (ram, 0x5635c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00564c70["FUN_00564c70"]
    FUN_005afad0_caller["FUN_005afad0"]
    FUN_005afad0_caller --> FUN_00564c70
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00564c70 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00564c70 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00564c70 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00564c70 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00564c70 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00564c70 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00564c70 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00564c70 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_00564c70 -->|"call"| thunk_FUN_00408258_callee
    FUN_005635c0_callee["FUN_005635c0"]
    FUN_00564c70 -->|"call"| FUN_005635c0_callee
    FUN_005635c0_callee["FUN_005635c0"]
    FUN_00564c70 -->|"call"| FUN_005635c0_callee
    FUN_005635c0_callee["FUN_005635c0"]
    FUN_00564c70 -->|"call"| FUN_005635c0_callee
    FUN_005635c0_callee["FUN_005635c0"]
    FUN_00564c70 -->|"call"| FUN_005635c0_callee
    FUN_005635c0_callee["FUN_005635c0"]
    FUN_00564c70 -->|"call"| FUN_005635c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005afad0` | `—` | `0x5afad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x564c93` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x564c98` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x564cb9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x564cbe` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x564cda` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x564cdf` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x564cfe` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x564d06` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x564d25` | No | Yes | FUN_00408258 |
| `FUN_005635c0` | `—` | `0x5635c0` | `0x564de5` | No | No |  |
| `FUN_005635c0` | `—` | `0x5635c0` | `0x564e0d` | No | No |  |
| `FUN_005635c0` | `—` | `0x5635c0` | `0x564e38` | No | No |  |
| `FUN_005635c0` | `—` | `0x5635c0` | `0x564e63` | No | No |  |
| `FUN_005635c0` | `—` | `0x5635c0` | `0x564e92` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4848f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471faa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483044` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afb54` | FUN_005afad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
