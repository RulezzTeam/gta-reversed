# Function: `FUN_005da61f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5da61f` |
| **Signature** | `undefined FUN_005da61f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5da61f\n0x5da63f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5da61f | 0x5da63f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74c790, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72fc50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005da61f["FUN_005da61f"]
    FUN_00401b0c_caller["FUN_00401b0c"]
    FUN_00401b0c_caller --> FUN_005da61f
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_005da61f -->|"call"| FUN_0074c790_callee
    FUN_0072fc50_callee["FUN_0072fc50"]
    FUN_005da61f -->|"call"| FUN_0072fc50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401b0c` | `—` | `0x401b0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074c790` | `—` | `0x74c790` | `0x5da620` | No | No |  |
| `FUN_0072fc50` | `—` | `0x72fc50` | `0x5da634` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401b22` | FUN_00401b0c | — | UNCONDITIONAL_CALL | Yes | Yes |
