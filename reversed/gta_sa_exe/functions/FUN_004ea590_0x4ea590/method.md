# Function: `FUN_004ea590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ea590` |
| **Signature** | `undefined FUN_004ea590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4ea590\n0x4ea59b"]
    BB1["Block 1\n0x4ea59d\n0x4ea5a4"]
    BB2["Block 2\n0x4ea5ff\n0x4ea60c"]
    BB3["Block 3\n0x4ea60e\n0x4ea60e"]
    BB4["Block 4\n0x4ea616\n0x4ea616"]
    BB5["Block 5\n0x4ea5a6\n0x4ea5ad"]
    BB6["Block 6\n0x4ea5af\n0x4ea5b4"]
    BB7["Block 7\n0x4ea5b6\n0x4ea5b8"]
    BB8["Block 8\n0x4ea5ba\n0x4ea5bc"]
    BB9["Block 9\n0x4ea5be\n0x4ea5ca"]
    BB10["Block 10\n0x4ea5f1\n0x4ea5fd"]
    BB11["Block 11\n0x4ea61a\n0x4ea634"]
    BB12["Block 12\n0x4ea5cc\n0x4ea5f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ea590 | 0x4ea59b | 0 | 2 |
| 1 | 0x4ea59d | 0x4ea5a4 | 1 | 2 |
| 2 | 0x4ea5ff | 0x4ea60c | 2 | 2 |
| 3 | 0x4ea60e | 0x4ea60e | 1 | 1 |
| 4 | 0x4ea616 | 0x4ea616 | 2 | 1 |
| 5 | 0x4ea5a6 | 0x4ea5ad | 1 | 2 |
| 6 | 0x4ea5af | 0x4ea5b4 | 1 | 2 |
| 7 | 0x4ea5b6 | 0x4ea5b8 | 1 | 2 |
| 8 | 0x4ea5ba | 0x4ea5bc | 1 | 2 |
| 9 | 0x4ea5be | 0x4ea5ca | 2 | 2 |
| 10 | 0x4ea5f1 | 0x4ea5fd | 4 | 1 |
| 11 | 0x4ea61a | 0x4ea634 | 2 | 0 |
| 12 | 0x4ea5cc | 0x4ea5f0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4ed0, 8) |
| call_arg | callee: (ram, 0x507280, 8) |
| call_arg | callee: (ram, 0x4e9820, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d8960, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ea590["FUN_004ea590"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004ea590
    thunk_FUN_00405b0e_callee["thunk_FUN_00405b0e"]
    FUN_004ea590 -->|"call"| thunk_FUN_00405b0e_callee
    FUN_00507280_callee["FUN_00507280"]
    FUN_004ea590 -->|"call"| FUN_00507280_callee
    FUN_004e9820_callee["FUN_004e9820"]
    FUN_004ea590 -->|"call"| FUN_004e9820_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004ea590 -->|"call"| FUN_00506ea0_callee
    FUN_004d8960_callee["FUN_004d8960"]
    FUN_004ea590 -->|"call"| FUN_004d8960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00405b0e` | `—` | `0x4f4ed0` | `0x4ea5a6` | No | Yes | FUN_00405b0e |
| `FUN_00507280` | `—` | `0x507280` | `0x4ea5c3` | No | No |  |
| `FUN_004e9820` | `—` | `0x4e9820` | `0x4ea5d2` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ea5e5` | No | No |  |
| `FUN_004d8960` | `—` | `0x4d8960` | `0x4ea62d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ebe90` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
