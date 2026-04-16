# Function: `FUN_012a41c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a41c0` |
| **Signature** | `undefined FUN_012a41c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x12a41c0\n0x12a41fc"]
    BB1["Block 1\n0x12a4203\n0x12a421a"]
    BB2["Block 2\n0x12a4229\n0x12a4237"]
    BB3["Block 3\n0x12a43a3\n0x12a43b2"]
    BB4["Block 4\n0x12a4465\n0x12a44c6"]
    BB5["Block 5\n0x12a43b8\n0x12a4463"]
    BB6["Block 6\n0x12a423d\n0x12a424f"]
    BB7["Block 7\n0x12a425a\n0x12a4262"]
    BB8["Block 8\n0x12a4251\n0x12a4258"]
    BB9["Block 9\n0x12a4265\n0x12a4279"]
    BB10["Block 10\n0x12a427b\n0x12a4286"]
    BB11["Block 11\n0x12a4289\n0x12a4340"]
    BB12["Block 12\n0x12a4342\n0x12a4372"]
    BB13["Block 13\n0x12a4377\n0x12a439e"]
    BB14["Block 14\n0x12a421c\n0x12a4224"]
    BB15["Block 15\n0x12a44c9\n0x12a44d9"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB15
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a41c0 | 0x12a41fc | 0 | 2 |
| 1 | 0x12a4203 | 0x12a421a | 1 | 2 |
| 2 | 0x12a4229 | 0x12a4237 | 1 | 2 |
| 3 | 0x12a43a3 | 0x12a43b2 | 1 | 2 |
| 4 | 0x12a4465 | 0x12a44c6 | 1 | 1 |
| 5 | 0x12a43b8 | 0x12a4463 | 1 | 1 |
| 6 | 0x12a423d | 0x12a424f | 1 | 2 |
| 7 | 0x12a425a | 0x12a4262 | 1 | 1 |
| 8 | 0x12a4251 | 0x12a4258 | 1 | 1 |
| 9 | 0x12a4265 | 0x12a4279 | 2 | 2 |
| 10 | 0x12a427b | 0x12a4286 | 1 | 1 |
| 11 | 0x12a4289 | 0x12a4340 | 2 | 2 |
| 12 | 0x12a4342 | 0x12a4372 | 1 | 1 |
| 13 | 0x12a4377 | 0x12a439e | 2 | 1 |
| 14 | 0x12a421c | 0x12a4224 | 1 | 1 |
| 15 | 0x12a44c9 | 0x12a44d9 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 23 |
| `pvStack_10` | local | 25 |
| `uStack_18` | local | 23 |
| `uStack_1c` | local | 3 |
| `uStack_30` | local | 4 |
| `uStack_8` | local | 27 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1169770, 8) |
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x12a8c30, 8) |
| call_arg | callee: (ram, 0x12a4500, 8) |
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x12a8c30, 8) |
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x12a44e0, 8) |
| call_arg | callee: (ram, 0x1169b50, 8) |
| call_arg | callee: (ram, 0x12a4190, 8) |
| call_arg | callee: (ram, 0x1169b50, 8) |
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x12a8c50, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1169b50, 8) |
| call_arg | callee: (ram, 0x12a4190, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1169b80, 8) |
| call_arg | callee: (ram, 0x1169b50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a95b0, 8) |
| call_arg | callee: (ram, 0x1169b80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a41c0["FUN_012a41c0"]
    FUN_012a4090_caller["FUN_012a4090"]
    FUN_012a4090_caller --> FUN_012a41c0
    FUN_01169770_callee["FUN_01169770"]
    FUN_012a41c0 -->|"call"| FUN_01169770_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_012a41c0 -->|"call"| FUN_0108a710_callee
    FUN_012a8c30_callee["FUN_012a8c30"]
    FUN_012a41c0 -->|"call"| FUN_012a8c30_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_012a41c0 -->|"call"| FID_conflict__Xran_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_012a41c0 -->|"call"| FUN_0108a710_callee
    FUN_012a8c30_callee["FUN_012a8c30"]
    FUN_012a41c0 -->|"call"| FUN_012a8c30_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_012a41c0 -->|"call"| FUN_0108a710_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_012a41c0 -->|"call"| FUN_0108a710_callee
    FUN_012a44e0_callee["FUN_012a44e0"]
    FUN_012a41c0 -->|"call"| FUN_012a44e0_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_012a41c0 -->|"call"| DoMessageBox_callee
    FUN_012a4190_callee["FUN_012a4190"]
    FUN_012a41c0 -->|"call"| FUN_012a4190_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_012a41c0 -->|"call"| DoMessageBox_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_012a41c0 -->|"call"| FUN_0108a710_callee
    FUN_012a8c50_callee["FUN_012a8c50"]
    FUN_012a41c0 -->|"call"| FUN_012a8c50_callee
    deallocate_callee["deallocate"]
    FUN_012a41c0 -->|"call"| deallocate_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_012a41c0 -->|"call"| DoMessageBox_callee
    FUN_012a4190_callee["FUN_012a4190"]
    FUN_012a41c0 -->|"call"| FUN_012a4190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a4090` | `—` | `0x12a4090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01169770` | `—` | `0x1169770` | `0x12a41f0` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x12a4206` | No | No |  |
| `FUN_012a8c30` | `—` | `0x12a8c30` | `0x12a4210` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x12a4500` | `0x12a421f` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x12a422c` | No | No |  |
| `FUN_012a8c30` | `—` | `0x12a8c30` | `0x12a4245` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x12a426e` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x12a427e` | No | No |  |
| `FUN_012a44e0` | `—` | `0x12a44e0` | `0x12a4290` | No | No |  |
| `DoMessageBox` | `—` | `0x1169b50` | `0x12a42b7` | No | No |  |
| `FUN_012a4190` | `—` | `0x12a4190` | `0x12a42d4` | No | No |  |
| `DoMessageBox` | `—` | `0x1169b50` | `0x12a42f4` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x12a432e` | No | No |  |
| `FUN_012a8c50` | `—` | `0x12a8c50` | `0x12a4353` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x12a4372` | No | No |  |
| `DoMessageBox` | `—` | `0x1169b50` | `0x12a43d0` | No | No |  |
| `FUN_012a4190` | `—` | `0x12a4190` | `0x12a43fc` | No | No |  |
| `FUN_01169b80` | `—` | `0x1169b80` | `0x12a445b` | No | No |  |
| `DoMessageBox` | `—` | `0x1169b50` | `0x12a4488` | No | No |  |
| `FUN_012a95b0` | `—` | `0x12a95b0` | `0x12a44a7` | No | No |  |
| `FUN_01169b80` | `—` | `0x1169b80` | `0x12a44c1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a40d9` | FUN_012a4090 | — | UNCONDITIONAL_CALL | Yes | Yes |
