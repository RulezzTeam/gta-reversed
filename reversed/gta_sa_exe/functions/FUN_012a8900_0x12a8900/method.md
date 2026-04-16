# Function: `FUN_012a8900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a8900` |
| **Signature** | `undefined FUN_012a8900(void)` |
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
    BB0["Block 0\n0x12a8900\n0x12a8942"]
    BB1["Block 1\n0x12a8949\n0x12a8960"]
    BB2["Block 2\n0x12a896f\n0x12a897d"]
    BB3["Block 3\n0x12a8ae9\n0x12a8af8"]
    BB4["Block 4\n0x12a8bab\n0x12a8c0c"]
    BB5["Block 5\n0x12a8afe\n0x12a8ba9"]
    BB6["Block 6\n0x12a8983\n0x12a8995"]
    BB7["Block 7\n0x12a89a0\n0x12a89a8"]
    BB8["Block 8\n0x12a8997\n0x12a899e"]
    BB9["Block 9\n0x12a89ab\n0x12a89bf"]
    BB10["Block 10\n0x12a89c1\n0x12a89cc"]
    BB11["Block 11\n0x12a89cf\n0x12a8a86"]
    BB12["Block 12\n0x12a8a88\n0x12a8ab8"]
    BB13["Block 13\n0x12a8abd\n0x12a8ae4"]
    BB14["Block 14\n0x12a8962\n0x12a896a"]
    BB15["Block 15\n0x12a8c0f\n0x12a8c1f"]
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
| 0 | 0x12a8900 | 0x12a8942 | 0 | 2 |
| 1 | 0x12a8949 | 0x12a8960 | 1 | 2 |
| 2 | 0x12a896f | 0x12a897d | 1 | 2 |
| 3 | 0x12a8ae9 | 0x12a8af8 | 1 | 2 |
| 4 | 0x12a8bab | 0x12a8c0c | 1 | 1 |
| 5 | 0x12a8afe | 0x12a8ba9 | 1 | 1 |
| 6 | 0x12a8983 | 0x12a8995 | 1 | 2 |
| 7 | 0x12a89a0 | 0x12a89a8 | 1 | 1 |
| 8 | 0x12a8997 | 0x12a899e | 1 | 1 |
| 9 | 0x12a89ab | 0x12a89bf | 2 | 2 |
| 10 | 0x12a89c1 | 0x12a89cc | 1 | 1 |
| 11 | 0x12a89cf | 0x12a8a86 | 2 | 2 |
| 12 | 0x12a8a88 | 0x12a8ab8 | 1 | 1 |
| 13 | 0x12a8abd | 0x12a8ae4 | 2 | 1 |
| 14 | 0x12a8962 | 0x12a896a | 1 | 1 |
| 15 | 0x12a8c0f | 0x12a8c1f | 5 | 0 |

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
| `uStack_20` | local | 3 |
| `uStack_34` | local | 4 |
| `uStack_8` | local | 27 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1140fa0, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x12a88b0, 8) |
| call_arg | callee: (ram, 0x12a8830, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x12a88b0, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x1141540, 8) |
| call_arg | callee: (ram, 0x12a9580, 8) |
| call_arg | callee: (ram, 0x12a7e20, 8) |
| call_arg | callee: (ram, 0x12a9580, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x12a88d0, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a9580, 8) |
| call_arg | callee: (ram, 0x12a7e20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1097cc0, 8) |
| call_arg | callee: (ram, 0x12a9580, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1097cf0, 8) |
| call_arg | callee: (ram, 0x1097cc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a8900["FUN_012a8900"]
    FUN_012a7d20_caller["FUN_012a7d20"]
    FUN_012a7d20_caller --> FUN_012a8900
    FUN_01140fa0_callee["FUN_01140fa0"]
    FUN_012a8900 -->|"call"| FUN_01140fa0_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_012a8900 -->|"call"| FUN_01137cd0_callee
    FUN_012a88b0_callee["FUN_012a88b0"]
    FUN_012a8900 -->|"call"| FUN_012a88b0_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_012a8900 -->|"call"| FID_conflict__Xran_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_012a8900 -->|"call"| FUN_01137cd0_callee
    FUN_012a88b0_callee["FUN_012a88b0"]
    FUN_012a8900 -->|"call"| FUN_012a88b0_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_012a8900 -->|"call"| FUN_01137cd0_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_012a8900 -->|"call"| FUN_01137cd0_callee
    FUN_01141540_callee["FUN_01141540"]
    FUN_012a8900 -->|"call"| FUN_01141540_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_012a8900 -->|"call"| DoMessageBox_callee
    FUN_012a7e20_callee["FUN_012a7e20"]
    FUN_012a8900 -->|"call"| FUN_012a7e20_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_012a8900 -->|"call"| DoMessageBox_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_012a8900 -->|"call"| FUN_01137cd0_callee
    FUN_012a88d0_callee["FUN_012a88d0"]
    FUN_012a8900 -->|"call"| FUN_012a88d0_callee
    deallocate_callee["deallocate"]
    FUN_012a8900 -->|"call"| deallocate_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_012a8900 -->|"call"| DoMessageBox_callee
    FUN_012a7e20_callee["FUN_012a7e20"]
    FUN_012a8900 -->|"call"| FUN_012a7e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7d20` | `—` | `0x12a7d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01140fa0` | `—` | `0x1140fa0` | `0x12a8936` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x12a894c` | No | No |  |
| `FUN_012a88b0` | `—` | `0x12a88b0` | `0x12a8956` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x12a8830` | `0x12a8965` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x12a8972` | No | No |  |
| `FUN_012a88b0` | `—` | `0x12a88b0` | `0x12a898b` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x12a89b4` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x12a89c4` | No | No |  |
| `FUN_01141540` | `—` | `0x1141540` | `0x12a89d6` | No | No |  |
| `DoMessageBox` | `—` | `0x12a9580` | `0x12a89fd` | No | No |  |
| `FUN_012a7e20` | `—` | `0x12a7e20` | `0x12a8a1a` | No | No |  |
| `DoMessageBox` | `—` | `0x12a9580` | `0x12a8a3a` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x12a8a74` | No | No |  |
| `FUN_012a88d0` | `—` | `0x12a88d0` | `0x12a8a99` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x12a8ab8` | No | No |  |
| `DoMessageBox` | `—` | `0x12a9580` | `0x12a8b16` | No | No |  |
| `FUN_012a7e20` | `—` | `0x12a7e20` | `0x12a8b42` | No | No |  |
| `FUN_01097cc0` | `—` | `0x1097cc0` | `0x12a8ba1` | No | No |  |
| `DoMessageBox` | `—` | `0x12a9580` | `0x12a8bce` | No | No |  |
| `FUN_01097cf0` | `—` | `0x1097cf0` | `0x12a8bed` | No | No |  |
| `FUN_01097cc0` | `—` | `0x1097cc0` | `0x12a8c07` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7d69` | FUN_012a7d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
