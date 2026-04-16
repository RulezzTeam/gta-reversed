# Function: `FUN_0050b8f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50b8f0` |
| **Signature** | `undefined FUN_0050b8f0(void)` |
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
    BB0["Block 0\n0x50b8f0\n0x50b8f8"]
    BB1["Block 1\n0x50b8fa\n0x50b92a"]
    BB2["Block 2\n0x50b92d\n0x50b92d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50b8f0 | 0x50b8f8 | 0 | 2 |
| 1 | 0x50b8fa | 0x50b92a | 1 | 1 |
| 2 | 0x50b92d | 0x50b92d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71d700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050b8f0["FUN_0050b8f0"]
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_0050b8f0
    FUN_0071d700_callee["FUN_0071d700"]
    FUN_0050b8f0 -->|"call"| FUN_0071d700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071d700` | `—` | `0x71d700` | `0x50b925` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53eb0d` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
