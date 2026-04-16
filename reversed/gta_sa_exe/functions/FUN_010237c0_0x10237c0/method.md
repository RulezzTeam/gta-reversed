# Function: `FUN_010237c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10237c0` |
| **Signature** | `undefined FUN_010237c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x10237c0\n0x10237dd"]
    BB1["Block 1\n0x10237e6\n0x10237ec"]
    BB2["Block 2\n0x10237f5\n0x102380d"]
    BB3["Block 3\n0x10237ee\n0x10237f3"]
    BB4["Block 4\n0x10237df\n0x10237e4"]
    BB5["Block 5\n0x1023812\n0x1023815"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10237c0 | 0x10237dd | 0 | 2 |
| 1 | 0x10237e6 | 0x10237ec | 1 | 2 |
| 2 | 0x10237f5 | 0x102380d | 1 | 1 |
| 3 | 0x10237ee | 0x10237f3 | 1 | 1 |
| 4 | 0x10237df | 0x10237e4 | 1 | 1 |
| 5 | 0x1023812 | 0x1023815 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `uStack_3e` | local | 2 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1023820, 8) |
| call_arg | callee: (ram, 0x1134dd0, 8) |
| call_arg | callee: (ram, 0x11352b0, 8) |
| call_arg | callee: (ram, 0x11350d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010237c0["FUN_010237c0"]
    FUN_010220e0_caller["FUN_010220e0"]
    FUN_010220e0_caller --> FUN_010237c0
    FUN_01023820_callee["FUN_01023820"]
    FUN_010237c0 -->|"call"| FUN_01023820_callee
    FUN_01134dd0_callee["FUN_01134dd0"]
    FUN_010237c0 -->|"call"| FUN_01134dd0_callee
    FUN_011352b0_callee["FUN_011352b0"]
    FUN_010237c0 -->|"call"| FUN_011352b0_callee
    FUN_011350d0_callee["FUN_011350d0"]
    FUN_010237c0 -->|"call"| FUN_011350d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010220e0` | `—` | `0x10220e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01023820` | `—` | `0x1023820` | `0x10237d0` | No | No |  |
| `FUN_01134dd0` | `—` | `0x1134dd0` | `0x10237f5` | No | No |  |
| `FUN_011352b0` | `—` | `0x11352b0` | `0x10237fc` | No | No |  |
| `FUN_011350d0` | `—` | `0x11350d0` | `0x1023805` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1022279` | FUN_010220e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
