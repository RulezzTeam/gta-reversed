# Function: `FUN_004573d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4573d0` |
| **Signature** | `undefined FUN_004573d0(void)` |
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
    BB0["Block 0\n0x4573d0\n0x4573d7"]
    BB1["Block 1\n0x4573d9\n0x4573ef"]
    BB2["Block 2\n0x4573f1\n0x4573f4"]
    BB3["Block 3\n0x457401\n0x457401"]
    BB4["Block 4\n0x4573f6\n0x4573fc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4573d0 | 0x4573d7 | 0 | 2 |
| 1 | 0x4573d9 | 0x4573ef | 1 | 2 |
| 2 | 0x4573f1 | 0x4573f4 | 1 | 2 |
| 3 | 0x457401 | 0x457401 | 3 | 0 |
| 4 | 0x4573f6 | 0x4573fc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4556c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004573d0["FUN_004573d0"]
    FUN_004556c0_callee["FUN_004556c0"]
    FUN_004573d0 -->|"call"| FUN_004556c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004556c0` | `—` | `0x4556c0` | `0x4573fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47e6bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
