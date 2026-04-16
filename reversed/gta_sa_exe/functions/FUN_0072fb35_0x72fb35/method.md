# Function: `FUN_0072fb35`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72fb35` |
| **Signature** | `undefined FUN_0072fb35(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72fb35\n0x72fb37"]
    BB1["Block 1\n0x72fb40\n0x72fb42"]
    BB2["Block 2\n0x72fb39\n0x72fb3f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72fb35 | 0x72fb37 | 0 | 2 |
| 1 | 0x72fb40 | 0x72fb42 | 1 | 0 |
| 2 | 0x72fb39 | 0x72fb3f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072fb35["FUN_0072fb35"]
    FUN_00405ac5_caller["FUN_00405ac5"]
    FUN_00405ac5_caller --> FUN_0072fb35
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405ac5` | `—` | `0x405ac5` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405ad8` | FUN_00405ac5 | — | UNCONDITIONAL_CALL | Yes | Yes |
