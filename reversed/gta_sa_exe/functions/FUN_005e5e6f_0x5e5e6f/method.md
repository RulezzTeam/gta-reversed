# Function: `FUN_005e5e6f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e5e6f` |
| **Signature** | `undefined FUN_005e5e6f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5e5e6f\n0x5e5e73"]
    BB1["Block 1\n0x5e5e75\n0x5e5e91"]
    BB2["Block 2\n0x5e5e93\n0x5e5e9c"]
    BB3["Block 3\n0x5e5ea4\n0x5e5ead"]
    BB4["Block 4\n0x5e5eba\n0x5e5eca"]
    BB5["Block 5\n0x5e5eaf\n0x5e5eb1"]
    BB6["Block 6\n0x5e5e9e\n0x5e5ea2"]
    BB7["Block 7\n0x5e5eb3\n0x5e5eb5"]
    BB8["Block 8\n0x5e5eba\n0x5e5eca"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e5e6f | 0x5e5e73 | 0 | 2 |
| 1 | 0x5e5e75 | 0x5e5e91 | 1 | 2 |
| 2 | 0x5e5e93 | 0x5e5e9c | 1 | 2 |
| 3 | 0x5e5ea4 | 0x5e5ead | 1 | 2 |
| 4 | 0x5e5eba | 0x5e5eca | 1 | 0 |
| 5 | 0x5e5eaf | 0x5e5eb1 | 1 | 1 |
| 6 | 0x5e5e9e | 0x5e5ea2 | 1 | 1 |
| 7 | 0x5e5eb3 | 0x5e5eb5 | 2 | 1 |
| 8 | 0x5e5eba | 0x5e5eca | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar3` | local | 1 |
| `in_EAX` | local | 1 |
| `in_stack_00000054` | local | 1 |
| `piVar2` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x678fe0, 8) |
| call_arg | callee: (ram, 0x679010, 8) |
| call_arg | callee: (ram, 0x5e5380, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e5e6f["FUN_005e5e6f"]
    FUN_004072b1_caller["FUN_004072b1"]
    FUN_004072b1_caller --> FUN_005e5e6f
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_005e5e6f -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_005e5e6f --->|"indirect"| None_callee
    FUN_00678fe0_callee["FUN_00678fe0"]
    FUN_005e5e6f -->|"call"| FUN_00678fe0_callee
    FUN_00679010_callee["FUN_00679010"]
    FUN_005e5e6f -->|"call"| FUN_00679010_callee
    FUN_005e5380_callee["FUN_005e5380"]
    FUN_005e5e6f -->|"call"| FUN_005e5380_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004072b1` | `—` | `0x4072b1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x5e5e7e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5e5e89` | Yes | No |  |
| `FUN_00678fe0` | `—` | `0x678fe0` | `0x5e5e95` | No | No |  |
| `FUN_00679010` | `—` | `0x679010` | `0x5e5ea6` | No | No |  |
| `FUN_005e5380` | `—` | `0x5e5380` | `0x5e5eb5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4072b7` | FUN_004072b1 | — | UNCONDITIONAL_CALL | Yes | Yes |
