# Function: `FUN_0108a960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a960` |
| **Signature** | `undefined FUN_0108a960(void)` |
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
    BB0["Block 0\n0x108a960\n0x108a99c"]
    BB1["Block 1\n0x108a9a3\n0x108a9ba"]
    BB2["Block 2\n0x108a9c9\n0x108a9d7"]
    BB3["Block 3\n0x108ab43\n0x108ab52"]
    BB4["Block 4\n0x108ac05\n0x108ac66"]
    BB5["Block 5\n0x108ab58\n0x108ac03"]
    BB6["Block 6\n0x108a9dd\n0x108a9ef"]
    BB7["Block 7\n0x108a9fa\n0x108aa02"]
    BB8["Block 8\n0x108a9f1\n0x108a9f8"]
    BB9["Block 9\n0x108aa05\n0x108aa19"]
    BB10["Block 10\n0x108aa1b\n0x108aa26"]
    BB11["Block 11\n0x108aa29\n0x108aae0"]
    BB12["Block 12\n0x108aae2\n0x108ab12"]
    BB13["Block 13\n0x108ab17\n0x108ab3e"]
    BB14["Block 14\n0x108a9bc\n0x108a9c4"]
    BB15["Block 15\n0x108ac69\n0x108ac79"]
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
| 0 | 0x108a960 | 0x108a99c | 0 | 2 |
| 1 | 0x108a9a3 | 0x108a9ba | 1 | 2 |
| 2 | 0x108a9c9 | 0x108a9d7 | 1 | 2 |
| 3 | 0x108ab43 | 0x108ab52 | 1 | 2 |
| 4 | 0x108ac05 | 0x108ac66 | 1 | 1 |
| 5 | 0x108ab58 | 0x108ac03 | 1 | 1 |
| 6 | 0x108a9dd | 0x108a9ef | 1 | 2 |
| 7 | 0x108a9fa | 0x108aa02 | 1 | 1 |
| 8 | 0x108a9f1 | 0x108a9f8 | 1 | 1 |
| 9 | 0x108aa05 | 0x108aa19 | 2 | 2 |
| 10 | 0x108aa1b | 0x108aa26 | 1 | 1 |
| 11 | 0x108aa29 | 0x108aae0 | 2 | 2 |
| 12 | 0x108aae2 | 0x108ab12 | 1 | 1 |
| 13 | 0x108ab17 | 0x108ab3e | 2 | 1 |
| 14 | 0x108a9bc | 0x108a9c4 | 1 | 1 |
| 15 | 0x108ac69 | 0x108ac79 | 5 | 0 |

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
| call_arg | callee: (ram, 0x108ac80, 8) |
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
    FUN_0108a960["FUN_0108a960"]
    FUN_0108a860_caller["FUN_0108a860"]
    FUN_0108a860_caller --> FUN_0108a960
    FUN_01169770_callee["FUN_01169770"]
    FUN_0108a960 -->|"call"| FUN_01169770_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_0108a960 -->|"call"| FUN_0108a710_callee
    FUN_012a8c30_callee["FUN_012a8c30"]
    FUN_0108a960 -->|"call"| FUN_012a8c30_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_0108a960 -->|"call"| FID_conflict__Xran_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_0108a960 -->|"call"| FUN_0108a710_callee
    FUN_012a8c30_callee["FUN_012a8c30"]
    FUN_0108a960 -->|"call"| FUN_012a8c30_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_0108a960 -->|"call"| FUN_0108a710_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_0108a960 -->|"call"| FUN_0108a710_callee
    FUN_012a44e0_callee["FUN_012a44e0"]
    FUN_0108a960 -->|"call"| FUN_012a44e0_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0108a960 -->|"call"| DoMessageBox_callee
    FUN_012a4190_callee["FUN_012a4190"]
    FUN_0108a960 -->|"call"| FUN_012a4190_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0108a960 -->|"call"| DoMessageBox_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_0108a960 -->|"call"| FUN_0108a710_callee
    FUN_012a8c50_callee["FUN_012a8c50"]
    FUN_0108a960 -->|"call"| FUN_012a8c50_callee
    deallocate_callee["deallocate"]
    FUN_0108a960 -->|"call"| deallocate_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0108a960 -->|"call"| DoMessageBox_callee
    FUN_012a4190_callee["FUN_012a4190"]
    FUN_0108a960 -->|"call"| FUN_012a4190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0108a860` | `—` | `0x108a860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01169770` | `—` | `0x1169770` | `0x108a990` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x108a9a6` | No | No |  |
| `FUN_012a8c30` | `—` | `0x12a8c30` | `0x108a9b0` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x108ac80` | `0x108a9bf` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x108a9cc` | No | No |  |
| `FUN_012a8c30` | `—` | `0x12a8c30` | `0x108a9e5` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x108aa0e` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x108aa1e` | No | No |  |
| `FUN_012a44e0` | `—` | `0x12a44e0` | `0x108aa30` | No | No |  |
| `DoMessageBox` | `—` | `0x1169b50` | `0x108aa57` | No | No |  |
| `FUN_012a4190` | `—` | `0x12a4190` | `0x108aa74` | No | No |  |
| `DoMessageBox` | `—` | `0x1169b50` | `0x108aa94` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x108aace` | No | No |  |
| `FUN_012a8c50` | `—` | `0x12a8c50` | `0x108aaf3` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x108ab12` | No | No |  |
| `DoMessageBox` | `—` | `0x1169b50` | `0x108ab70` | No | No |  |
| `FUN_012a4190` | `—` | `0x12a4190` | `0x108ab9c` | No | No |  |
| `FUN_01169b80` | `—` | `0x1169b80` | `0x108abfb` | No | No |  |
| `DoMessageBox` | `—` | `0x1169b50` | `0x108ac28` | No | No |  |
| `FUN_012a95b0` | `—` | `0x12a95b0` | `0x108ac47` | No | No |  |
| `FUN_01169b80` | `—` | `0x1169b80` | `0x108ac61` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108a8a9` | FUN_0108a860 | — | UNCONDITIONAL_CALL | Yes | Yes |
