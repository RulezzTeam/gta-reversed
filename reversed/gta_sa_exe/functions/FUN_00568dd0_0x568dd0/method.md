# Function: `FUN_00568dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x568dd0` |
| **Signature** | `undefined FUN_00568dd0(void)` |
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
    BB0["Block 0\n0x568dd0\n0x568e6b"]
    BB1["Block 1\n0x568e76\n0x568e7b"]
    BB2["Block 2\n0x568e6d\n0x568e74"]
    BB3["Block 3\n0x568e84\n0x568e97"]
    BB4["Block 4\n0x568e97\n0x568e97"]
    BB5["Block 5\n0x568ea0\n0x568eae"]
    BB6["Block 6\n0x568eb4\n0x568ece"]
    BB7["Block 7\n0x568ed4\n0x568ee1"]
    BB8["Block 8\n0x568ee3\n0x568ee3"]
    BB9["Block 9\n0x568ee8\n0x568eef"]
    BB10["Block 10\n0x568ef1\n0x568ef1"]
    BB11["Block 11\n0x568ef6\n0x568f1d"]
    BB12["Block 12\n0x568f1f\n0x568f32"]
    BB13["Block 13\n0x568f35\n0x568f3b"]
    BB14["Block 14\n0x568f3d\n0x568f50"]
    BB15["Block 15\n0x568f53\n0x568f59"]
    BB16["Block 16\n0x568f5b\n0x568f71"]
    BB17["Block 17\n0x568f74\n0x568f7a"]
    BB18["Block 18\n0x568f7c\n0x568f92"]
    BB19["Block 19\n0x568f95\n0x568f9b"]
    BB20["Block 20\n0x568f9d\n0x568fb7"]
    BB21["Block 21\n0x568fba\n0x568fc9"]
    BB22["Block 22\n0x568fd3\n0x568fde"]
    BB23["Block 23\n0x568fe4\n0x568feb"]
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
| 0 | 0x568dd0 | 0x568e6b | 0 | 2 |
| 1 | 0x568e76 | 0x568e7b | 1 | 1 |
| 2 | 0x568e6d | 0x568e74 | 1 | 1 |
| 3 | 0x568e84 | 0x568e97 | 2 | 1 |
| 4 | 0x568e97 | 0x568e97 | 2 | 2 |
| 5 | 0x568ea0 | 0x568eae | 1 | 2 |
| 6 | 0x568eb4 | 0x568ece | 1 | 1 |
| 7 | 0x568ed4 | 0x568ee1 | 2 | 2 |
| 8 | 0x568ee3 | 0x568ee3 | 1 | 1 |
| 9 | 0x568ee8 | 0x568eef | 2 | 2 |
| 10 | 0x568ef1 | 0x568ef1 | 1 | 1 |
| 11 | 0x568ef6 | 0x568f1d | 2 | 2 |
| 12 | 0x568f1f | 0x568f32 | 1 | 1 |
| 13 | 0x568f35 | 0x568f3b | 2 | 2 |
| 14 | 0x568f3d | 0x568f50 | 1 | 1 |
| 15 | 0x568f53 | 0x568f59 | 2 | 2 |
| 16 | 0x568f5b | 0x568f71 | 1 | 1 |
| 17 | 0x568f74 | 0x568f7a | 2 | 2 |
| 18 | 0x568f7c | 0x568f92 | 1 | 1 |
| 19 | 0x568f95 | 0x568f9b | 2 | 2 |
| 20 | 0x568f9d | 0x568fb7 | 1 | 1 |
| 21 | 0x568fba | 0x568fc9 | 2 | 2 |
| 22 | 0x568fd3 | 0x568fde | 2 | 1 |
| 23 | 0x568fe4 | 0x568feb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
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
| `uVar5` | local | 1 |
| `uVar6` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined2 * |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_10 | char |
| parameter | param_9 | char |
| parameter | param_8 | char |
| parameter | param_7 | char |
| parameter | param_6 | char |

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
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x5650e0, 8) |
| call_arg | callee: (ram, 0x5650e0, 8) |
| call_arg | callee: (ram, 0x5650e0, 8) |
| call_arg | callee: (ram, 0x5650e0, 8) |
| call_arg | callee: (ram, 0x5650e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00568dd0["FUN_00568dd0"]
    FUN_00461020_caller["FUN_00461020"]
    FUN_00461020_caller --> FUN_00568dd0
    FUN_0044a9c0_caller["FUN_0044a9c0"]
    FUN_0044a9c0_caller --> FUN_00568dd0
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00568dd0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00568dd0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00568dd0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00568dd0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00568dd0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00568dd0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00568dd0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00568dd0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_00568dd0 -->|"call"| thunk_FUN_00408258_callee
    FUN_005650e0_callee["FUN_005650e0"]
    FUN_00568dd0 -->|"call"| FUN_005650e0_callee
    FUN_005650e0_callee["FUN_005650e0"]
    FUN_00568dd0 -->|"call"| FUN_005650e0_callee
    FUN_005650e0_callee["FUN_005650e0"]
    FUN_00568dd0 -->|"call"| FUN_005650e0_callee
    FUN_005650e0_callee["FUN_005650e0"]
    FUN_00568dd0 -->|"call"| FUN_005650e0_callee
    FUN_005650e0_callee["FUN_005650e0"]
    FUN_00568dd0 -->|"call"| FUN_005650e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00461020` | `—` | `0x461020` |
| `FUN_0044a9c0` | `—` | `0x44a9c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x568def` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x568df4` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x568e0f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x568e14` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x568e31` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x568e36` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x568e51` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x568e59` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x568e76` | No | Yes | FUN_00408258 |
| `FUN_005650e0` | `—` | `0x5650e0` | `0x568f2d` | No | No |  |
| `FUN_005650e0` | `—` | `0x5650e0` | `0x568f4b` | No | No |  |
| `FUN_005650e0` | `—` | `0x5650e0` | `0x568f6c` | No | No |  |
| `FUN_005650e0` | `—` | `0x5650e0` | `0x568f8d` | No | No |  |
| `FUN_005650e0` | `—` | `0x5650e0` | `0x568fb2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461043` | FUN_00461020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4819e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44aa11` | FUN_0044a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
