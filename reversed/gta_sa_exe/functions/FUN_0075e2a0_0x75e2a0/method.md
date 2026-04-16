# Function: `FUN_0075e2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e2a0` |
| **Signature** | `undefined FUN_0075e2a0(void)` |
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
    BB0["Block 0\n0x75e2a0\n0x75e2a6"]
    BB1["Block 1\n0x75e2bd\n0x75e2cd"]
    BB2["Block 2\n0x75e2a8\n0x75e2bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e2a0 | 0x75e2a6 | 0 | 2 |
| 1 | 0x75e2bd | 0x75e2cd | 1 | 0 |
| 2 | 0x75e2a8 | 0x75e2bc | 1 | 0 |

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
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0075e2a0["FUN_0075e2a0"]
    FUN_0074ec00_caller["FUN_0074ec00"]
    FUN_0074ec00_caller --> FUN_0075e2a0
    FUN_0074eb80_caller["FUN_0074eb80"]
    FUN_0074eb80_caller --> FUN_0075e2a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074ec00` | `—` | `0x74ec00` |
| `FUN_0074eb80` | `—` | `0x74eb80` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74ec5d` | FUN_0074ec00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ebd0` | FUN_0074eb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
