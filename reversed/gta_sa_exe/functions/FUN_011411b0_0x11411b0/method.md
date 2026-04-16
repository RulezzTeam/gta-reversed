# Function: `FUN_011411b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11411b0` |
| **Signature** | `undefined FUN_011411b0(void)` |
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
    BB0["Block 0\n0x11411b0\n0x11411f7"]
    BB1["Block 1\n0x11411fe\n0x1141215"]
    BB2["Block 2\n0x1141224\n0x1141232"]
    BB3["Block 3\n0x114139b\n0x11413aa"]
    BB4["Block 4\n0x114145a\n0x11414bb"]
    BB5["Block 5\n0x11413b0\n0x1141458"]
    BB6["Block 6\n0x1141238\n0x114124a"]
    BB7["Block 7\n0x1141255\n0x114125d"]
    BB8["Block 8\n0x114124c\n0x1141253"]
    BB9["Block 9\n0x1141260\n0x1141274"]
    BB10["Block 10\n0x1141276\n0x1141281"]
    BB11["Block 11\n0x1141284\n0x1141338"]
    BB12["Block 12\n0x114133a\n0x114136a"]
    BB13["Block 13\n0x114136f\n0x1141396"]
    BB14["Block 14\n0x1141217\n0x114121f"]
    BB15["Block 15\n0x11414be\n0x11414dd"]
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
| 0 | 0x11411b0 | 0x11411f7 | 0 | 2 |
| 1 | 0x11411fe | 0x1141215 | 1 | 2 |
| 2 | 0x1141224 | 0x1141232 | 1 | 2 |
| 3 | 0x114139b | 0x11413aa | 1 | 2 |
| 4 | 0x114145a | 0x11414bb | 1 | 1 |
| 5 | 0x11413b0 | 0x1141458 | 1 | 1 |
| 6 | 0x1141238 | 0x114124a | 1 | 2 |
| 7 | 0x1141255 | 0x114125d | 1 | 1 |
| 8 | 0x114124c | 0x1141253 | 1 | 1 |
| 9 | 0x1141260 | 0x1141274 | 2 | 2 |
| 10 | 0x1141276 | 0x1141281 | 1 | 1 |
| 11 | 0x1141284 | 0x1141338 | 2 | 2 |
| 12 | 0x114133a | 0x114136a | 1 | 1 |
| 13 | 0x114136f | 0x1141396 | 2 | 1 |
| 14 | 0x1141217 | 0x114121f | 1 | 1 |
| 15 | 0x11414be | 0x11414dd | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 27 |
| `pvStack_10` | local | 27 |
| `uStack_20` | local | 3 |
| `uStack_34` | local | 4 |
| `uStack_8` | local | 31 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1140990, 8) |
| call_arg | callee: (ram, 0x1140fa0, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x12a88b0, 8) |
| call_arg | callee: (ram, 0x11414e0, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x12a88b0, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x1141540, 8) |
| call_arg | callee: (ram, 0x11415e0, 8) |
| call_arg | callee: (ram, 0x1141150, 8) |
| call_arg | callee: (ram, 0x11415e0, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x1141180, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x11415e0, 8) |
| call_arg | callee: (ram, 0x1141150, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1141610, 8) |
| call_arg | callee: (ram, 0x11415e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1141640, 8) |
| call_arg | callee: (ram, 0x1141610, 8) |
| call_arg | callee: (ram, 0x11409d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011411b0["FUN_011411b0"]
    FUN_01140fe0_caller["FUN_01140fe0"]
    FUN_01140fe0_caller --> FUN_011411b0
    FUN_01140990_callee["FUN_01140990"]
    FUN_011411b0 -->|"call"| FUN_01140990_callee
    FUN_01140fa0_callee["FUN_01140fa0"]
    FUN_011411b0 -->|"call"| FUN_01140fa0_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_011411b0 -->|"call"| FUN_01137cd0_callee
    FUN_012a88b0_callee["FUN_012a88b0"]
    FUN_011411b0 -->|"call"| FUN_012a88b0_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_011411b0 -->|"call"| FID_conflict__Xran_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_011411b0 -->|"call"| FUN_01137cd0_callee
    FUN_012a88b0_callee["FUN_012a88b0"]
    FUN_011411b0 -->|"call"| FUN_012a88b0_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_011411b0 -->|"call"| FUN_01137cd0_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_011411b0 -->|"call"| FUN_01137cd0_callee
    FUN_01141540_callee["FUN_01141540"]
    FUN_011411b0 -->|"call"| FUN_01141540_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_011411b0 -->|"call"| DoMessageBox_callee
    FUN_01141150_callee["FUN_01141150"]
    FUN_011411b0 -->|"call"| FUN_01141150_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_011411b0 -->|"call"| DoMessageBox_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_011411b0 -->|"call"| FUN_01137cd0_callee
    FUN_01141180_callee["FUN_01141180"]
    FUN_011411b0 -->|"call"| FUN_01141180_callee
    deallocate_callee["deallocate"]
    FUN_011411b0 -->|"call"| deallocate_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_011411b0 -->|"call"| DoMessageBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01140fe0` | `—` | `0x1140fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01140990` | `—` | `0x1140990` | `0x11411dc` | No | No |  |
| `FUN_01140fa0` | `—` | `0x1140fa0` | `0x11411eb` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x1141201` | No | No |  |
| `FUN_012a88b0` | `—` | `0x12a88b0` | `0x114120b` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x11414e0` | `0x114121a` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x1141227` | No | No |  |
| `FUN_012a88b0` | `—` | `0x12a88b0` | `0x1141240` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x1141269` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x1141279` | No | No |  |
| `FUN_01141540` | `—` | `0x1141540` | `0x114128b` | No | No |  |
| `DoMessageBox` | `—` | `0x11415e0` | `0x11412af` | No | No |  |
| `FUN_01141150` | `—` | `0x1141150` | `0x11412cc` | No | No |  |
| `DoMessageBox` | `—` | `0x11415e0` | `0x11412ec` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x1141326` | No | No |  |
| `FUN_01141180` | `—` | `0x1141180` | `0x114134b` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x114136a` | No | No |  |
| `DoMessageBox` | `—` | `0x11415e0` | `0x11413c8` | No | No |  |
| `FUN_01141150` | `—` | `0x1141150` | `0x11413f1` | No | No |  |
| `_Destroy_range<>` | `—` | `0x1141610` | `0x1141450` | No | No |  |
| `DoMessageBox` | `—` | `0x11415e0` | `0x114147d` | No | No |  |
| `FUN_01141640` | `—` | `0x1141640` | `0x114149c` | No | No |  |
| `_Destroy_range<>` | `—` | `0x1141610` | `0x11414b6` | No | No |  |
| `~exception` | `exception` | `0x11409d0` | `0x11414c8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1141029` | FUN_01140fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
