# Function: `FUN_0108a570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a570` |
| **Signature** | `undefined FUN_0108a570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x108a570\n0x108a58f"]
    BB1["Block 1\n0x108a59b\n0x108a5a9"]
    BB2["Block 2\n0x108a5b9\n0x108a5bf"]
    BB3["Block 3\n0x108a5ab\n0x108a5b7"]
    BB4["Block 4\n0x108a5c2\n0x108a5cd"]
    BB5["Block 5\n0x108a5d9\n0x108a5f8"]
    BB6["Block 6\n0x108a655\n0x108a659"]
    BB7["Block 7\n0x108a65b\n0x108a686"]
    BB8["Block 8\n0x108a688\n0x108a6d4"]
    BB9["Block 9\n0x108a6a3\n0x108a6ac"]
    BB10["Block 10\n0x108a5fa\n0x108a61d"]
    BB11["Block 11\n0x108a61f\n0x108a6d4"]
    BB12["Block 12\n0x108a63d\n0x108a653"]
    BB13["Block 13\n0x108a6ae\n0x108a6c4"]
    BB14["Block 14\n0x108a5cf\n0x108a5d4"]
    BB15["Block 15\n0x108a591\n0x108a596"]
    BB16["Block 16\n0x108a6c7\n0x108a6d4"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108a570 | 0x108a58f | 0 | 2 |
| 1 | 0x108a59b | 0x108a5a9 | 1 | 2 |
| 2 | 0x108a5b9 | 0x108a5bf | 1 | 1 |
| 3 | 0x108a5ab | 0x108a5b7 | 1 | 1 |
| 4 | 0x108a5c2 | 0x108a5cd | 2 | 2 |
| 5 | 0x108a5d9 | 0x108a5f8 | 1 | 2 |
| 6 | 0x108a655 | 0x108a659 | 1 | 2 |
| 7 | 0x108a65b | 0x108a686 | 1 | 2 |
| 8 | 0x108a688 | 0x108a6d4 | 1 | 0 |
| 9 | 0x108a6a3 | 0x108a6ac | 1 | 1 |
| 10 | 0x108a5fa | 0x108a61d | 1 | 2 |
| 11 | 0x108a61f | 0x108a6d4 | 1 | 0 |
| 12 | 0x108a63d | 0x108a653 | 1 | 1 |
| 13 | 0x108a6ae | 0x108a6c4 | 3 | 1 |
| 14 | 0x108a5cf | 0x108a5d4 | 1 | 1 |
| 15 | 0x108a591 | 0x108a596 | 1 | 1 |
| 16 | 0x108a6c7 | 0x108a6d4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puStack_c` | local | 11 |
| `pvStack_10` | local | 12 |
| `uStack_34` | local | 3 |
| `uStack_8` | local | 14 |
| `uVar1` | local | 4 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | DLGTEMPLATE * |
| parameter | param_5 | CWnd * |
| parameter | param_7 | uint * |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_4 | DLGTEMPLATE * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108b520, 8) |
| call_arg | callee: (ram, 0xe3c670, 8) |
| call_arg | callee: (ram, 0x108ada0, 8) |
| call_arg | callee: (ram, 0x108b570, 8) |
| call_arg | callee: (ram, 0x108b690, 8) |
| call_arg | callee: (ram, 0x108b6c0, 8) |
| call_arg | callee: (ram, 0x108ae70, 8) |
| call_arg | callee: (ram, 0x108b570, 8) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x108b570, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108a570["FUN_0108a570"]
    FUN_00d56380_caller["FUN_00d56380"]
    FUN_00d56380_caller --> FUN_0108a570
    FUN_0107df40_caller["FUN_0107df40"]
    FUN_0107df40_caller --> FUN_0108a570
    FUN_01022810_caller["FUN_01022810"]
    FUN_01022810_caller --> FUN_0108a570
    FUN_00d56ba0_caller["FUN_00d56ba0"]
    FUN_00d56ba0_caller --> FUN_0108a570
    FUN_01021a70_caller["FUN_01021a70"]
    FUN_01021a70_caller --> FUN_0108a570
    FUN_0107d130_caller["FUN_0107d130"]
    FUN_0107d130_caller --> FUN_0108a570
    FUN_0107c1e0_caller["FUN_0107c1e0"]
    FUN_0107c1e0_caller --> FUN_0108a570
    FUN_0114d480_caller["FUN_0114d480"]
    FUN_0114d480_caller --> FUN_0108a570
    FUN_0107d7e0_caller["FUN_0107d7e0"]
    FUN_0107d7e0_caller --> FUN_0108a570
    FUN_00d57350_caller["FUN_00d57350"]
    FUN_00d57350_caller --> FUN_0108a570
    FUN_01023820_caller["FUN_01023820"]
    FUN_01023820_caller --> FUN_0108a570
    FUN_00d57b00_caller["FUN_00d57b00"]
    FUN_00d57b00_caller --> FUN_0108a570
    FUN_0108b520_callee["FUN_0108b520"]
    FUN_0108a570 -->|"call"| FUN_0108b520_callee
    FUN_00e3c670_callee["FUN_00e3c670"]
    FUN_0108a570 -->|"call"| FUN_00e3c670_callee
    FUN_0108ada0_callee["FUN_0108ada0"]
    FUN_0108a570 -->|"call"| FUN_0108ada0_callee
    FUN_0108b570_callee["FUN_0108b570"]
    FUN_0108a570 -->|"call"| FUN_0108b570_callee
    CreateIndirect_callee["CreateIndirect"]
    FUN_0108a570 -->|"call"| CreateIndirect_callee
    CreateIndirect_callee["CreateIndirect"]
    FUN_0108a570 -->|"call"| CreateIndirect_callee
    FUN_0108ae70_callee["FUN_0108ae70"]
    FUN_0108a570 -->|"call"| FUN_0108ae70_callee
    FUN_0108b570_callee["FUN_0108b570"]
    FUN_0108a570 -->|"call"| FUN_0108b570_callee
    FUN_0108b570_callee["FUN_0108b570"]
    FUN_0108a570 -->|"call"| FUN_0108b570_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d56380` | `—` | `0xd56380` |
| `FUN_0107df40` | `—` | `0x107df40` |
| `FUN_01022810` | `—` | `0x1022810` |
| `FUN_00d56ba0` | `—` | `0xd56ba0` |
| `FUN_01021a70` | `—` | `0x1021a70` |
| `FUN_0107d130` | `—` | `0x107d130` |
| `FUN_0107c1e0` | `—` | `0x107c1e0` |
| `FUN_0114d480` | `—` | `0x114d480` |
| `FUN_0107d7e0` | `—` | `0x107d7e0` |
| `FUN_00d57350` | `—` | `0xd57350` |
| `FUN_01023820` | `—` | `0x1023820` |
| `FUN_00d57b00` | `—` | `0xd57b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108b520` | `—` | `0x108b520` | `0x108a5dc` | No | No |  |
| `FUN_00e3c670` | `—` | `0xe3c670` | `0x108a5ef` | No | No |  |
| `FUN_0108ada0` | `—` | `0x108ada0` | `0x108a60e` | No | No |  |
| `FUN_0108b570` | `—` | `0x108b570` | `0x108a630` | No | No |  |
| `CreateIndirect` | `CDialog` | `0x108b690` | `0x108a64e` | No | No |  |
| `CreateIndirect` | `CDialog` | `0x108b6c0` | `0x108a66a` | No | No |  |
| `FUN_0108ae70` | `—` | `0x108ae70` | `0x108a677` | No | No |  |
| `FUN_0108b570` | `—` | `0x108b570` | `0x108a699` | No | No |  |
| `FUN_0108b570` | `—` | `0x108b570` | `0x108a6bf` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd5695f` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd569c6` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd571fc` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57264` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd579ac` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57a14` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5815e` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd581c6` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021bf2` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021fe8` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022e52` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022ec3` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023e3f` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023eb0` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c362` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c758` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d2b2` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d6a8` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ddef` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107de57` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e595` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e606` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114da30` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114da97` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
