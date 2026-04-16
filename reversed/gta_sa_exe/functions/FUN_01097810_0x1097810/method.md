# Function: `FUN_01097810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097810` |
| **Signature** | `undefined FUN_01097810(void)` |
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
    BB0["Block 0\n0x1097810\n0x1097852"]
    BB1["Block 1\n0x1097859\n0x1097870"]
    BB2["Block 2\n0x109787f\n0x109788d"]
    BB3["Block 3\n0x10979f9\n0x1097a08"]
    BB4["Block 4\n0x1097abb\n0x1097b1c"]
    BB5["Block 5\n0x1097a0e\n0x1097ab9"]
    BB6["Block 6\n0x1097893\n0x10978a5"]
    BB7["Block 7\n0x10978b0\n0x10978b8"]
    BB8["Block 8\n0x10978a7\n0x10978ae"]
    BB9["Block 9\n0x10978bb\n0x10978cf"]
    BB10["Block 10\n0x10978d1\n0x10978dc"]
    BB11["Block 11\n0x10978df\n0x1097996"]
    BB12["Block 12\n0x1097998\n0x10979c8"]
    BB13["Block 13\n0x10979cd\n0x10979f4"]
    BB14["Block 14\n0x1097872\n0x109787a"]
    BB15["Block 15\n0x1097b1f\n0x1097b2f"]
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
| 0 | 0x1097810 | 0x1097852 | 0 | 2 |
| 1 | 0x1097859 | 0x1097870 | 1 | 2 |
| 2 | 0x109787f | 0x109788d | 1 | 2 |
| 3 | 0x10979f9 | 0x1097a08 | 1 | 2 |
| 4 | 0x1097abb | 0x1097b1c | 1 | 1 |
| 5 | 0x1097a0e | 0x1097ab9 | 1 | 1 |
| 6 | 0x1097893 | 0x10978a5 | 1 | 2 |
| 7 | 0x10978b0 | 0x10978b8 | 1 | 1 |
| 8 | 0x10978a7 | 0x10978ae | 1 | 1 |
| 9 | 0x10978bb | 0x10978cf | 2 | 2 |
| 10 | 0x10978d1 | 0x10978dc | 1 | 1 |
| 11 | 0x10978df | 0x1097996 | 2 | 2 |
| 12 | 0x1097998 | 0x10979c8 | 1 | 1 |
| 13 | 0x10979cd | 0x10979f4 | 2 | 1 |
| 14 | 0x1097872 | 0x109787a | 1 | 1 |
| 15 | 0x1097b1f | 0x1097b2f | 5 | 0 |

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
| call_arg | callee: (ram, 0x1097b40, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x12a88b0, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x1141540, 8) |
| call_arg | callee: (ram, 0x1097c90, 8) |
| call_arg | callee: (ram, 0x10976e0, 8) |
| call_arg | callee: (ram, 0x1097c90, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x12a88d0, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1097c90, 8) |
| call_arg | callee: (ram, 0x10976e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1097cc0, 8) |
| call_arg | callee: (ram, 0x1097c90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1097cf0, 8) |
| call_arg | callee: (ram, 0x1097cc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01097810["FUN_01097810"]
    FUN_01097570_caller["FUN_01097570"]
    FUN_01097570_caller --> FUN_01097810
    FUN_01140fa0_callee["FUN_01140fa0"]
    FUN_01097810 -->|"call"| FUN_01140fa0_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01097810 -->|"call"| FUN_01137cd0_callee
    FUN_012a88b0_callee["FUN_012a88b0"]
    FUN_01097810 -->|"call"| FUN_012a88b0_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_01097810 -->|"call"| FID_conflict__Xran_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01097810 -->|"call"| FUN_01137cd0_callee
    FUN_012a88b0_callee["FUN_012a88b0"]
    FUN_01097810 -->|"call"| FUN_012a88b0_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01097810 -->|"call"| FUN_01137cd0_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01097810 -->|"call"| FUN_01137cd0_callee
    FUN_01141540_callee["FUN_01141540"]
    FUN_01097810 -->|"call"| FUN_01141540_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_01097810 -->|"call"| DoMessageBox_callee
    FUN_010976e0_callee["FUN_010976e0"]
    FUN_01097810 -->|"call"| FUN_010976e0_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_01097810 -->|"call"| DoMessageBox_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01097810 -->|"call"| FUN_01137cd0_callee
    FUN_012a88d0_callee["FUN_012a88d0"]
    FUN_01097810 -->|"call"| FUN_012a88d0_callee
    deallocate_callee["deallocate"]
    FUN_01097810 -->|"call"| deallocate_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_01097810 -->|"call"| DoMessageBox_callee
    FUN_010976e0_callee["FUN_010976e0"]
    FUN_01097810 -->|"call"| FUN_010976e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01097570` | `—` | `0x1097570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01140fa0` | `—` | `0x1140fa0` | `0x1097846` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x109785c` | No | No |  |
| `FUN_012a88b0` | `—` | `0x12a88b0` | `0x1097866` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x1097b40` | `0x1097875` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x1097882` | No | No |  |
| `FUN_012a88b0` | `—` | `0x12a88b0` | `0x109789b` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x10978c4` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x10978d4` | No | No |  |
| `FUN_01141540` | `—` | `0x1141540` | `0x10978e6` | No | No |  |
| `DoMessageBox` | `—` | `0x1097c90` | `0x109790d` | No | No |  |
| `FUN_010976e0` | `—` | `0x10976e0` | `0x109792a` | No | No |  |
| `DoMessageBox` | `—` | `0x1097c90` | `0x109794a` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x1097984` | No | No |  |
| `FUN_012a88d0` | `—` | `0x12a88d0` | `0x10979a9` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x10979c8` | No | No |  |
| `DoMessageBox` | `—` | `0x1097c90` | `0x1097a26` | No | No |  |
| `FUN_010976e0` | `—` | `0x10976e0` | `0x1097a52` | No | No |  |
| `FUN_01097cc0` | `—` | `0x1097cc0` | `0x1097ab1` | No | No |  |
| `DoMessageBox` | `—` | `0x1097c90` | `0x1097ade` | No | No |  |
| `FUN_01097cf0` | `—` | `0x1097cf0` | `0x1097afd` | No | No |  |
| `FUN_01097cc0` | `—` | `0x1097cc0` | `0x1097b17` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10975b9` | FUN_01097570 | — | UNCONDITIONAL_CALL | Yes | Yes |
