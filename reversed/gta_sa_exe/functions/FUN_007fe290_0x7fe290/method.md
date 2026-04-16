# Function: `FUN_007fe290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fe290` |
| **Signature** | `undefined FUN_007fe290(void)` |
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
    BB0["Block 0\n0x7fe290\n0x7fe29b"]
    BB1["Block 1\n0x7fe29d\n0x7fe2b0"]
    BB2["Block 2\n0x7fe2b2\n0x7fe2cd"]
    BB3["Block 3\n0x7fe2d2\n0x7fe2d2"]
    BB4["Block 4\n0x7fe2d8\n0x7fe2dd"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fe290 | 0x7fe29b | 0 | 2 |
| 1 | 0x7fe29d | 0x7fe2b0 | 1 | 2 |
| 2 | 0x7fe2b2 | 0x7fe2cd | 1 | 1 |
| 3 | 0x7fe2d2 | 0x7fe2d2 | 2 | 1 |
| 4 | 0x7fe2d8 | 0x7fe2dd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fe290["FUN_007fe290"]
    FUN_007fe420_caller["FUN_007fe420"]
    FUN_007fe420_caller --> FUN_007fe290
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007fe420` | `—` | `0x7fe420` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fe922` | FUN_007fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
