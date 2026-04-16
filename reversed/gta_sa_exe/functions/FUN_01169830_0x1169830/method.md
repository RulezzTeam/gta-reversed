# Function: `FUN_01169830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1169830` |
| **Signature** | `undefined FUN_01169830(void)` |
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
    BB0["Block 0\n0x1169830\n0x116986c"]
    BB1["Block 1\n0x1169873\n0x116988a"]
    BB2["Block 2\n0x1169899\n0x11698a7"]
    BB3["Block 3\n0x1169a13\n0x1169a22"]
    BB4["Block 4\n0x1169ad5\n0x1169b36"]
    BB5["Block 5\n0x1169a28\n0x1169ad3"]
    BB6["Block 6\n0x11698ad\n0x11698bf"]
    BB7["Block 7\n0x11698ca\n0x11698d2"]
    BB8["Block 8\n0x11698c1\n0x11698c8"]
    BB9["Block 9\n0x11698d5\n0x11698e9"]
    BB10["Block 10\n0x11698eb\n0x11698f6"]
    BB11["Block 11\n0x11698f9\n0x11699b0"]
    BB12["Block 12\n0x11699b2\n0x11699e2"]
    BB13["Block 13\n0x11699e7\n0x1169a0e"]
    BB14["Block 14\n0x116988c\n0x1169894"]
    BB15["Block 15\n0x1169b39\n0x1169b49"]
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
| 0 | 0x1169830 | 0x116986c | 0 | 2 |
| 1 | 0x1169873 | 0x116988a | 1 | 2 |
| 2 | 0x1169899 | 0x11698a7 | 1 | 2 |
| 3 | 0x1169a13 | 0x1169a22 | 1 | 2 |
| 4 | 0x1169ad5 | 0x1169b36 | 1 | 1 |
| 5 | 0x1169a28 | 0x1169ad3 | 1 | 1 |
| 6 | 0x11698ad | 0x11698bf | 1 | 2 |
| 7 | 0x11698ca | 0x11698d2 | 1 | 1 |
| 8 | 0x11698c1 | 0x11698c8 | 1 | 1 |
| 9 | 0x11698d5 | 0x11698e9 | 2 | 2 |
| 10 | 0x11698eb | 0x11698f6 | 1 | 1 |
| 11 | 0x11698f9 | 0x11699b0 | 2 | 2 |
| 12 | 0x11699b2 | 0x11699e2 | 1 | 1 |
| 13 | 0x11699e7 | 0x1169a0e | 2 | 1 |
| 14 | 0x116988c | 0x1169894 | 1 | 1 |
| 15 | 0x1169b39 | 0x1169b49 | 5 | 0 |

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
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1169770, 8) |
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x12a8c30, 8) |
| call_arg | callee: (ram, 0x1021a10, 8) |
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
    FUN_01169830["FUN_01169830"]
    FUN_011697b0_caller["FUN_011697b0"]
    FUN_011697b0_caller --> FUN_01169830
    FUN_01169770_callee["FUN_01169770"]
    FUN_01169830 -->|"call"| FUN_01169770_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_01169830 -->|"call"| FUN_0108a710_callee
    FUN_012a8c30_callee["FUN_012a8c30"]
    FUN_01169830 -->|"call"| FUN_012a8c30_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_01169830 -->|"call"| FID_conflict__Xran_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_01169830 -->|"call"| FUN_0108a710_callee
    FUN_012a8c30_callee["FUN_012a8c30"]
    FUN_01169830 -->|"call"| FUN_012a8c30_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_01169830 -->|"call"| FUN_0108a710_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_01169830 -->|"call"| FUN_0108a710_callee
    FUN_012a44e0_callee["FUN_012a44e0"]
    FUN_01169830 -->|"call"| FUN_012a44e0_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_01169830 -->|"call"| DoMessageBox_callee
    FUN_012a4190_callee["FUN_012a4190"]
    FUN_01169830 -->|"call"| FUN_012a4190_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_01169830 -->|"call"| DoMessageBox_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_01169830 -->|"call"| FUN_0108a710_callee
    FUN_012a8c50_callee["FUN_012a8c50"]
    FUN_01169830 -->|"call"| FUN_012a8c50_callee
    deallocate_callee["deallocate"]
    FUN_01169830 -->|"call"| deallocate_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_01169830 -->|"call"| DoMessageBox_callee
    FUN_012a4190_callee["FUN_012a4190"]
    FUN_01169830 -->|"call"| FUN_012a4190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011697b0` | `—` | `0x11697b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01169770` | `—` | `0x1169770` | `0x1169860` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x1169876` | No | No |  |
| `FUN_012a8c30` | `—` | `0x12a8c30` | `0x1169880` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x1021a10` | `0x116988f` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x116989c` | No | No |  |
| `FUN_012a8c30` | `—` | `0x12a8c30` | `0x11698b5` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x11698de` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x11698ee` | No | No |  |
| `FUN_012a44e0` | `—` | `0x12a44e0` | `0x1169900` | No | No |  |
| `DoMessageBox` | `—` | `0x1169b50` | `0x1169927` | No | No |  |
| `FUN_012a4190` | `—` | `0x12a4190` | `0x1169944` | No | No |  |
| `DoMessageBox` | `—` | `0x1169b50` | `0x1169964` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x116999e` | No | No |  |
| `FUN_012a8c50` | `—` | `0x12a8c50` | `0x11699c3` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x11699e2` | No | No |  |
| `DoMessageBox` | `—` | `0x1169b50` | `0x1169a40` | No | No |  |
| `FUN_012a4190` | `—` | `0x12a4190` | `0x1169a6c` | No | No |  |
| `FUN_01169b80` | `—` | `0x1169b80` | `0x1169acb` | No | No |  |
| `DoMessageBox` | `—` | `0x1169b50` | `0x1169af8` | No | No |  |
| `FUN_012a95b0` | `—` | `0x12a95b0` | `0x1169b17` | No | No |  |
| `FUN_01169b80` | `—` | `0x1169b80` | `0x1169b31` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11697f9` | FUN_011697b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
