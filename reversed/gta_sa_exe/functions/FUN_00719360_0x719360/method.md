# Function: `FUN_00719360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719360` |
| **Signature** | `undefined FUN_00719360(void)` |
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
    BB0["Block 0\n0x719360\n0x719366"]
    BB1["Block 1\n0x719368\n0x71936b"]
    BB2["Block 2\n0x719372\n0x719372"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719360 | 0x719366 | 0 | 2 |
| 1 | 0x719368 | 0x71936b | 1 | 1 |
| 2 | 0x719372 | 0x719372 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00719360["FUN_00719360"]
    FUN_0052fe1d_caller["FUN_0052fe1d"]
    FUN_0052fe1d_caller --> FUN_00719360
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052fe1d` | `—` | `0x52fe1d` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52fede` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fef1` | FUN_0052fe1d | — | UNCONDITIONAL_CALL | Yes | Yes |
