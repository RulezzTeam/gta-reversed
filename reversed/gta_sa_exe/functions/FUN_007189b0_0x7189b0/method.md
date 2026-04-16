# Function: `FUN_007189b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7189b0` |
| **Signature** | `undefined FUN_007189b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7189b0\n0x7189de"]
    BB1["Block 1\n0x7189e3\n0x7189ee"]
    BB2["Block 2\n0x7189f0\n0x718a05"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7189b0 | 0x7189de | 0 | 1 |
| 1 | 0x7189e3 | 0x7189ee | 2 | 2 |
| 2 | 0x7189f0 | 0x718a05 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727240, 8) |
| call_arg | callee: (ram, 0x727240, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731cd0, 8) |
| call_arg | callee: (ram, 0x727240, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731cd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007189b0["FUN_007189b0"]
    FUN_0053bb80_caller["FUN_0053bb80"]
    FUN_0053bb80_caller --> FUN_007189b0
    FUN_00727240_callee["FUN_00727240"]
    FUN_007189b0 -->|"call"| FUN_00727240_callee
    FUN_00727240_callee["FUN_00727240"]
    FUN_007189b0 -->|"call"| FUN_00727240_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_007189b0 -->|"call"| FUN_00731850_callee
    FUN_00731cd0_callee["FUN_00731cd0"]
    FUN_007189b0 -->|"call"| FUN_00731cd0_callee
    FUN_00727240_callee["FUN_00727240"]
    FUN_007189b0 -->|"call"| FUN_00727240_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_007189b0 -->|"call"| FUN_00731850_callee
    FUN_00731cd0_callee["FUN_00731cd0"]
    FUN_007189b0 -->|"call"| FUN_00731cd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bb80` | `—` | `0x53bb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727240` | `—` | `0x727240` | `0x7189b7` | No | No |  |
| `FUN_00727240` | `—` | `0x727240` | `0x7189c1` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x7189cb` | No | No |  |
| `FUN_00731cd0` | `—` | `0x731cd0` | `0x7189d1` | No | No |  |
| `FUN_00727240` | `—` | `0x727240` | `0x7189e5` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x7189f5` | No | No |  |
| `FUN_00731cd0` | `—` | `0x731cd0` | `0x7189fb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bba7` | FUN_0053bb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
