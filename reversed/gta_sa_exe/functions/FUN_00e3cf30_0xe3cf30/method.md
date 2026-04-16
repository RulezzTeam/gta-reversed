# Function: `FUN_00e3cf30`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3cf30` |
| **Signature** | `undefined FUN_00e3cf30(void)` |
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
    BB0["Block 0\n0xe3cf30\n0xe3cf78"]
    BB1["Block 1\n0xe3cf7f\n0xe3cf96"]
    BB2["Block 2\n0xe3cfa5\n0xe3cfb3"]
    BB3["Block 3\n0xe3d124\n0xe3d138"]
    BB4["Block 4\n0xe3d1f0\n0xe3d251"]
    BB5["Block 5\n0xe3d13e\n0xe3d1ee"]
    BB6["Block 6\n0xe3cfb9\n0xe3cfcb"]
    BB7["Block 7\n0xe3cfd6\n0xe3cfde"]
    BB8["Block 8\n0xe3cfcd\n0xe3cfd4"]
    BB9["Block 9\n0xe3cfe1\n0xe3cff5"]
    BB10["Block 10\n0xe3cff7\n0xe3d002"]
    BB11["Block 11\n0xe3d005\n0xe3d0bc"]
    BB12["Block 12\n0xe3d0be\n0xe3d0f3"]
    BB13["Block 13\n0xe3d0f8\n0xe3d11f"]
    BB14["Block 14\n0xe3cf98\n0xe3cfa0"]
    BB15["Block 15\n0xe3d254\n0xe3d264"]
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
| 0 | 0xe3cf30 | 0xe3cf78 | 0 | 2 |
| 1 | 0xe3cf7f | 0xe3cf96 | 1 | 2 |
| 2 | 0xe3cfa5 | 0xe3cfb3 | 1 | 2 |
| 3 | 0xe3d124 | 0xe3d138 | 1 | 2 |
| 4 | 0xe3d1f0 | 0xe3d251 | 1 | 1 |
| 5 | 0xe3d13e | 0xe3d1ee | 1 | 1 |
| 6 | 0xe3cfb9 | 0xe3cfcb | 1 | 2 |
| 7 | 0xe3cfd6 | 0xe3cfde | 1 | 1 |
| 8 | 0xe3cfcd | 0xe3cfd4 | 1 | 1 |
| 9 | 0xe3cfe1 | 0xe3cff5 | 2 | 2 |
| 10 | 0xe3cff7 | 0xe3d002 | 1 | 1 |
| 11 | 0xe3d005 | 0xe3d0bc | 2 | 2 |
| 12 | 0xe3d0be | 0xe3d0f3 | 1 | 1 |
| 13 | 0xe3d0f8 | 0xe3d11f | 2 | 1 |
| 14 | 0xe3cf98 | 0xe3cfa0 | 1 | 1 |
| 15 | 0xe3d254 | 0xe3d264 | 5 | 0 |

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
| `uStack_1c` | local | 23 |
| `uStack_20` | local | 23 |
| `uStack_24` | local | 3 |
| `uStack_38` | local | 4 |
| `uStack_8` | local | 27 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3ca60, 8) |
| call_arg | callee: (ram, 0xe3caa0, 8) |
| call_arg | callee: (ram, 0xe3d270, 8) |
| call_arg | callee: (ram, 0xe3d2c0, 8) |
| call_arg | callee: (ram, 0xe3caa0, 8) |
| call_arg | callee: (ram, 0xe3d270, 8) |
| call_arg | callee: (ram, 0xe3caa0, 8) |
| call_arg | callee: (ram, 0xe3caa0, 8) |
| call_arg | callee: (ram, 0xe3d320, 8) |
| call_arg | callee: (ram, 0xe3d680, 8) |
| call_arg | callee: (ram, 0xe3cb60, 8) |
| call_arg | callee: (ram, 0xe3d680, 8) |
| call_arg | callee: (ram, 0xe3caa0, 8) |
| call_arg | callee: (ram, 0xe3d290, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0xe3d680, 8) |
| call_arg | callee: (ram, 0xe3cb60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0xe3d6b0, 8) |
| call_arg | callee: (ram, 0xe3d680, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0xe3d6e0, 8) |
| call_arg | callee: (ram, 0xe3d6b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3cf30["FUN_00e3cf30"]
    FUN_00e3cae0_caller["FUN_00e3cae0"]
    FUN_00e3cae0_caller --> FUN_00e3cf30
    FUN_00e3ca60_callee["FUN_00e3ca60"]
    FUN_00e3cf30 -->|"call"| FUN_00e3ca60_callee
    FUN_00e3caa0_callee["FUN_00e3caa0"]
    FUN_00e3cf30 -->|"call"| FUN_00e3caa0_callee
    FUN_00e3d270_callee["FUN_00e3d270"]
    FUN_00e3cf30 -->|"call"| FUN_00e3d270_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_00e3cf30 -->|"call"| FID_conflict__Xran_callee
    FUN_00e3caa0_callee["FUN_00e3caa0"]
    FUN_00e3cf30 -->|"call"| FUN_00e3caa0_callee
    FUN_00e3d270_callee["FUN_00e3d270"]
    FUN_00e3cf30 -->|"call"| FUN_00e3d270_callee
    FUN_00e3caa0_callee["FUN_00e3caa0"]
    FUN_00e3cf30 -->|"call"| FUN_00e3caa0_callee
    FUN_00e3caa0_callee["FUN_00e3caa0"]
    FUN_00e3cf30 -->|"call"| FUN_00e3caa0_callee
    FUN_00e3d320_callee["FUN_00e3d320"]
    FUN_00e3cf30 -->|"call"| FUN_00e3d320_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_00e3cf30 -->|"call"| DoMessageBox_callee
    FUN_00e3cb60_callee["FUN_00e3cb60"]
    FUN_00e3cf30 -->|"call"| FUN_00e3cb60_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_00e3cf30 -->|"call"| DoMessageBox_callee
    FUN_00e3caa0_callee["FUN_00e3caa0"]
    FUN_00e3cf30 -->|"call"| FUN_00e3caa0_callee
    FUN_00e3d290_callee["FUN_00e3d290"]
    FUN_00e3cf30 -->|"call"| FUN_00e3d290_callee
    deallocate_callee["deallocate"]
    FUN_00e3cf30 -->|"call"| deallocate_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_00e3cf30 -->|"call"| DoMessageBox_callee
    FUN_00e3cb60_callee["FUN_00e3cb60"]
    FUN_00e3cf30 -->|"call"| FUN_00e3cb60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3cae0` | `—` | `0xe3cae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3ca60` | `—` | `0xe3ca60` | `0xe3cf6c` | No | No |  |
| `FUN_00e3caa0` | `—` | `0xe3caa0` | `0xe3cf82` | No | No |  |
| `FUN_00e3d270` | `—` | `0xe3d270` | `0xe3cf8c` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0xe3d2c0` | `0xe3cf9b` | No | No |  |
| `FUN_00e3caa0` | `—` | `0xe3caa0` | `0xe3cfa8` | No | No |  |
| `FUN_00e3d270` | `—` | `0xe3d270` | `0xe3cfc1` | No | No |  |
| `FUN_00e3caa0` | `—` | `0xe3caa0` | `0xe3cfea` | No | No |  |
| `FUN_00e3caa0` | `—` | `0xe3caa0` | `0xe3cffa` | No | No |  |
| `FUN_00e3d320` | `—` | `0xe3d320` | `0xe3d00c` | No | No |  |
| `DoMessageBox` | `—` | `0xe3d680` | `0xe3d033` | No | No |  |
| `FUN_00e3cb60` | `—` | `0xe3cb60` | `0xe3d050` | No | No |  |
| `DoMessageBox` | `—` | `0xe3d680` | `0xe3d070` | No | No |  |
| `FUN_00e3caa0` | `—` | `0xe3caa0` | `0xe3d0aa` | No | No |  |
| `FUN_00e3d290` | `—` | `0xe3d290` | `0xe3d0cf` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0xe3d0f3` | No | No |  |
| `DoMessageBox` | `—` | `0xe3d680` | `0xe3d156` | No | No |  |
| `FUN_00e3cb60` | `—` | `0xe3cb60` | `0xe3d187` | No | No |  |
| `FUN_00e3d6b0` | `—` | `0xe3d6b0` | `0xe3d1e6` | No | No |  |
| `DoMessageBox` | `—` | `0xe3d680` | `0xe3d213` | No | No |  |
| `FUN_00e3d6e0` | `—` | `0xe3d6e0` | `0xe3d232` | No | No |  |
| `FUN_00e3d6b0` | `—` | `0xe3d6b0` | `0xe3d24c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3cb29` | FUN_00e3cae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
