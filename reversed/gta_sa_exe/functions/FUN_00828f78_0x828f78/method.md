# Function: `FUN_00828f78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x828f78` |
| **Signature** | `undefined FUN_00828f78(void)` |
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
    BB0["Block 0\n0x828f78\n0x828f86"]
    BB1["Block 1\n0x828f89\n0x828f8d"]
    BB2["Block 2\n0x828f88\n0x828f88"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x828f78 | 0x828f86 | 0 | 2 |
| 1 | 0x828f89 | 0x828f8d | 1 | 0 |
| 2 | 0x828f88 | 0x828f88 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00828f78["FUN_00828f78"]
    FUN_00821e70_caller["FUN_00821e70"]
    FUN_00821e70_caller --> FUN_00828f78
    FUN_00822380_caller["FUN_00822380"]
    FUN_00822380_caller --> FUN_00828f78
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00821e70` | `—` | `0x821e70` |
| `FUN_00822380` | `—` | `0x822380` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x822386` | FUN_00822380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821e76` | FUN_00821e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
