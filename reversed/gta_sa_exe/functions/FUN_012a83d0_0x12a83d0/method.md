# Function: `FUN_012a83d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a83d0` |
| **Signature** | `undefined FUN_012a83d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x12a83d0\n0x12a8403"]
    BB1["Block 1\n0x12a8409\n0x12a8409"]
    BB2["Block 2\n0x12a8409\n0x12a8409"]
    BB3["Block 3\n0x12a840b\n0x12a8420"]
    BB4["Block 4\n0x12a8427\n0x12a8444"]
    BB5["Block 5\n0x12a8456\n0x12a846a"]
    BB6["Block 6\n0x12a8688\n0x12a869f"]
    BB7["Block 7\n0x12a878d\n0x12a8815"]
    BB8["Block 8\n0x12a86a5\n0x12a8788"]
    BB9["Block 9\n0x12a8470\n0x12a848b"]
    BB10["Block 10\n0x12a8499\n0x12a84a7"]
    BB11["Block 11\n0x12a848d\n0x12a8497"]
    BB12["Block 12\n0x12a84ad\n0x12a84cd"]
    BB13["Block 13\n0x12a84cf\n0x12a84dd"]
    BB14["Block 14\n0x12a84e3\n0x12a85ee"]
    BB15["Block 15\n0x12a85f0\n0x12a863c"]
    BB16["Block 16\n0x12a8641\n0x12a8683"]
    BB17["Block 17\n0x12a8446\n0x12a8451"]
    BB18["Block 18\n0x12a8818\n0x12a8828"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a83d0 | 0x12a8403 | 0 | 1 |
| 1 | 0x12a8409 | 0x12a8409 | 2 | 2 |
| 2 | 0x12a8409 | 0x12a8409 | 1 | 1 |
| 3 | 0x12a840b | 0x12a8420 | 1 | 2 |
| 4 | 0x12a8427 | 0x12a8444 | 1 | 2 |
| 5 | 0x12a8456 | 0x12a846a | 1 | 2 |
| 6 | 0x12a8688 | 0x12a869f | 1 | 2 |
| 7 | 0x12a878d | 0x12a8815 | 1 | 1 |
| 8 | 0x12a86a5 | 0x12a8788 | 1 | 1 |
| 9 | 0x12a8470 | 0x12a848b | 1 | 2 |
| 10 | 0x12a8499 | 0x12a84a7 | 1 | 1 |
| 11 | 0x12a848d | 0x12a8497 | 1 | 1 |
| 12 | 0x12a84ad | 0x12a84cd | 2 | 2 |
| 13 | 0x12a84cf | 0x12a84dd | 1 | 1 |
| 14 | 0x12a84e3 | 0x12a85ee | 2 | 2 |
| 15 | 0x12a85f0 | 0x12a863c | 1 | 1 |
| 16 | 0x12a8641 | 0x12a8683 | 2 | 1 |
| 17 | 0x12a8446 | 0x12a8451 | 1 | 1 |
| 18 | 0x12a8818 | 0x12a8828 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `puStack_c` | local | 25 |
| `puVar4` | local | 3 |
| `pvStack_10` | local | 27 |
| `uStack_120` | local | 3 |
| `uStack_134` | local | 4 |
| `uStack_8` | local | 29 |
| `uVar2` | local | 3 |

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
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x12a7b20, 8) |
| call_arg | callee: (ram, 0x12a7670, 8) |
| call_arg | callee: (ram, 0x12a8380, 8) |
| call_arg | callee: (ram, 0x12a8830, 8) |
| call_arg | callee: (ram, 0x12a7670, 8) |
| call_arg | callee: (ram, 0x12a8380, 8) |
| call_arg | callee: (ram, 0x12a7670, 8) |
| call_arg | callee: (ram, 0x12a7670, 8) |
| call_arg | callee: (ram, 0x12a8890, 8) |
| call_arg | callee: (ram, 0x12a94c0, 8) |
| call_arg | callee: (ram, 0x12a7ce0, 8) |
| call_arg | callee: (ram, 0x12a94c0, 8) |
| call_arg | callee: (ram, 0x12a7670, 8) |
| call_arg | callee: (ram, 0x12a83a0, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a94c0, 8) |
| call_arg | callee: (ram, 0x12a7ce0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a94f0, 8) |
| call_arg | callee: (ram, 0x12a94c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a9520, 8) |
| call_arg | callee: (ram, 0x12a94f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a83d0["FUN_012a83d0"]
    FUN_012a7b60_caller["FUN_012a7b60"]
    FUN_012a7b60_caller --> FUN_012a83d0
    FUN_012a7b20_callee["FUN_012a7b20"]
    FUN_012a83d0 -->|"call"| FUN_012a7b20_callee
    FUN_012a7670_callee["FUN_012a7670"]
    FUN_012a83d0 -->|"call"| FUN_012a7670_callee
    FUN_012a8380_callee["FUN_012a8380"]
    FUN_012a83d0 -->|"call"| FUN_012a8380_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_012a83d0 -->|"call"| FID_conflict__Xran_callee
    FUN_012a7670_callee["FUN_012a7670"]
    FUN_012a83d0 -->|"call"| FUN_012a7670_callee
    FUN_012a8380_callee["FUN_012a8380"]
    FUN_012a83d0 -->|"call"| FUN_012a8380_callee
    FUN_012a7670_callee["FUN_012a7670"]
    FUN_012a83d0 -->|"call"| FUN_012a7670_callee
    FUN_012a7670_callee["FUN_012a7670"]
    FUN_012a83d0 -->|"call"| FUN_012a7670_callee
    FUN_012a8890_callee["FUN_012a8890"]
    FUN_012a83d0 -->|"call"| FUN_012a8890_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_012a83d0 -->|"call"| DoMessageBox_callee
    FUN_012a7ce0_callee["FUN_012a7ce0"]
    FUN_012a83d0 -->|"call"| FUN_012a7ce0_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_012a83d0 -->|"call"| DoMessageBox_callee
    FUN_012a7670_callee["FUN_012a7670"]
    FUN_012a83d0 -->|"call"| FUN_012a7670_callee
    FUN_012a83a0_callee["FUN_012a83a0"]
    FUN_012a83d0 -->|"call"| FUN_012a83a0_callee
    deallocate_callee["deallocate"]
    FUN_012a83d0 -->|"call"| deallocate_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_012a83d0 -->|"call"| DoMessageBox_callee
    FUN_012a7ce0_callee["FUN_012a7ce0"]
    FUN_012a83d0 -->|"call"| FUN_012a7ce0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7b60` | `—` | `0x12a7b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7b20` | `—` | `0x12a7b20` | `0x12a8411` | No | No |  |
| `FUN_012a7670` | `—` | `0x12a7670` | `0x12a842d` | No | No |  |
| `FUN_012a8380` | `—` | `0x12a8380` | `0x12a843a` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x12a8830` | `0x12a844c` | No | No |  |
| `FUN_012a7670` | `—` | `0x12a7670` | `0x12a845c` | No | No |  |
| `FUN_012a8380` | `—` | `0x12a8380` | `0x12a847e` | No | No |  |
| `FUN_012a7670` | `—` | `0x12a7670` | `0x12a84bf` | No | No |  |
| `FUN_012a7670` | `—` | `0x12a7670` | `0x12a84d5` | No | No |  |
| `FUN_012a8890` | `—` | `0x12a8890` | `0x12a84f0` | No | No |  |
| `DoMessageBox` | `—` | `0x12a94c0` | `0x12a8529` | No | No |  |
| `FUN_012a7ce0` | `—` | `0x12a7ce0` | `0x12a8558` | No | No |  |
| `DoMessageBox` | `—` | `0x12a94c0` | `0x12a858a` | No | No |  |
| `FUN_012a7670` | `—` | `0x12a7670` | `0x12a85d9` | No | No |  |
| `FUN_012a83a0` | `—` | `0x12a83a0` | `0x12a860a` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x12a863c` | No | No |  |
| `DoMessageBox` | `—` | `0x12a94c0` | `0x12a86c6` | No | No |  |
| `FUN_012a7ce0` | `—` | `0x12a7ce0` | `0x12a8703` | No | No |  |
| `FUN_012a94f0` | `—` | `0x12a94f0` | `0x12a8780` | No | No |  |
| `DoMessageBox` | `—` | `0x12a94c0` | `0x12a87c5` | No | No |  |
| `FUN_012a9520` | `—` | `0x12a9520` | `0x12a87f0` | No | No |  |
| `FUN_012a94f0` | `—` | `0x12a94f0` | `0x12a8810` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7ba9` | FUN_012a7b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
