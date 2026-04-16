# Function: `FUN_0071b0d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b0d0` |
| **Signature** | `undefined FUN_0071b0d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71b0d0\n0x71b0d1"]
    BB1["Block 1\n0x71b0d6\n0x71b0db"]
    BB2["Block 2\n0x71b0dd\n0x71b0df"]
    BB3["Block 3\n0x71b0e4\n0x71b0ed"]
    BB4["Block 4\n0x71b0ef\n0x71b0f0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b0d0 | 0x71b0d1 | 0 | 1 |
| 1 | 0x71b0d6 | 0x71b0db | 2 | 2 |
| 2 | 0x71b0dd | 0x71b0df | 1 | 1 |
| 3 | 0x71b0e4 | 0x71b0ed | 2 | 2 |
| 4 | 0x71b0ef | 0x71b0f0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71aa10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071b0d0["FUN_0071b0d0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0071b0d0
    FUN_0071aa10_callee["FUN_0071aa10"]
    FUN_0071b0d0 -->|"call"| FUN_0071aa10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071aa10` | `—` | `0x71aa10` | `0x71b0df` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bff1` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
