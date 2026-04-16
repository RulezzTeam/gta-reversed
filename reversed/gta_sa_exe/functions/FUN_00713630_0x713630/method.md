# Function: `FUN_00713630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x713630` |
| **Signature** | `undefined FUN_00713630(void)` |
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
    BB0["Block 0\n0x713630\n0x713651"]
    BB1["Block 1\n0x713653\n0x713655"]
    BB2["Block 2\n0x713659\n0x71365a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x713630 | 0x713651 | 0 | 2 |
| 1 | 0x713653 | 0x713655 | 1 | 1 |
| 2 | 0x713659 | 0x71365a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00713630["FUN_00713630"]
    FUN_00716380_caller["FUN_00716380"]
    FUN_00716380_caller --> FUN_00713630
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00716380` | `—` | `0x716380` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x716407` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
