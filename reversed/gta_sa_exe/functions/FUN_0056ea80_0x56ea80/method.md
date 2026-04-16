# Function: `FUN_0056ea80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ea80` |
| **Signature** | `undefined FUN_0056ea80(void)` |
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
    BB0["Block 0\n0x56ea80\n0x56ea8b"]
    BB1["Block 1\n0x56ea8d\n0x56ea96"]
    BB2["Block 2\n0x56eaa0\n0x56eaa1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ea80 | 0x56ea8b | 0 | 2 |
| 1 | 0x56ea8d | 0x56ea96 | 1 | 1 |
| 2 | 0x56eaa0 | 0x56eaa1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056ea80["FUN_0056ea80"]
    FUN_0053bb80_caller["FUN_0053bb80"]
    FUN_0053bb80_caller --> FUN_0056ea80
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_0056ea80 -->|"call"| FUN_007f3820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bb80` | `—` | `0x53bb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x56ea8e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bbb3` | FUN_0053bb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
