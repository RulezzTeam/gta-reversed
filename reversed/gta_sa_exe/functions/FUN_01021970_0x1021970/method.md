# Function: `FUN_01021970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1021970` |
| **Signature** | `undefined FUN_01021970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1021970\n0x1021999"]
    BB1["Block 1\n0x102199f\n0x10219aa"]
    BB2["Block 2\n0x10219b6\n0x10219e3"]
    BB3["Block 3\n0x10219ac\n0x10219b4"]
    BB4["Block 4\n0x10219e6\n0x10219e6"]
    BB5["Block 5\n0x102199b\n0x102199d"]
    BB6["Block 6\n0x10219e8\n0x10219eb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1021970 | 0x1021999 | 0 | 2 |
| 1 | 0x102199f | 0x10219aa | 1 | 2 |
| 2 | 0x10219b6 | 0x10219e3 | 1 | 1 |
| 3 | 0x10219ac | 0x10219b4 | 1 | 1 |
| 4 | 0x10219e6 | 0x10219e6 | 2 | 1 |
| 5 | 0x102199b | 0x102199d | 1 | 1 |
| 6 | 0x10219e8 | 0x10219eb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a8c30, 8) |
| call_arg | callee: (ram, 0x1021a10, 8) |
| call_arg | callee: (ram, 0x12a44e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01021970["FUN_01021970"]
    FUN_01021920_caller["FUN_01021920"]
    FUN_01021920_caller --> FUN_01021970
    FUN_012a8c30_callee["FUN_012a8c30"]
    FUN_01021970 -->|"call"| FUN_012a8c30_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_01021970 -->|"call"| FID_conflict__Xran_callee
    FUN_012a44e0_callee["FUN_012a44e0"]
    FUN_01021970 -->|"call"| FUN_012a44e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01021920` | `—` | `0x1021920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a8c30` | `—` | `0x12a8c30` | `0x10219a2` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x1021a10` | `0x10219af` | No | No |  |
| `FUN_012a44e0` | `—` | `0x12a44e0` | `0x10219bd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x102193e` | FUN_01021920 | — | UNCONDITIONAL_CALL | Yes | Yes |
