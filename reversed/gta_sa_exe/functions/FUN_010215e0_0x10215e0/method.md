# Function: `FUN_010215e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10215e0` |
| **Signature** | `undefined FUN_010215e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x10215e0\n0x10215f0"]
    BB1["Block 1\n0x10215fb\n0x10215ff"]
    BB2["Block 2\n0x102160f\n0x1021612"]
    BB3["Block 3\n0x10215f2\n0x102160d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10215e0 | 0x10215f0 | 0 | 1 |
| 1 | 0x10215fb | 0x10215ff | 2 | 2 |
| 2 | 0x102160f | 0x1021612 | 1 | 0 |
| 3 | 0x10215f2 | 0x102160d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1021620, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_010215e0["FUN_010215e0"]
    FUN_01021580_caller["FUN_01021580"]
    FUN_01021580_caller --> FUN_010215e0
    FUN_01021620_callee["FUN_01021620"]
    FUN_010215e0 -->|"call"| FUN_01021620_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01021580` | `—` | `0x1021580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01021620` | `—` | `0x1021620` | `0x1021608` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10215a6` | FUN_01021580 | — | UNCONDITIONAL_CALL | Yes | Yes |
