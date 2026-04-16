# Function: `FUN_006c2180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c2180` |
| **Signature** | `undefined FUN_006c2180(void)` |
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
    BB0["Block 0\n0x6c2180\n0x6c2193"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c2180 | 0x6c2193 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c2180["FUN_006c2180"]
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_006c2180
    FUN_006adf80_caller["FUN_006adf80"]
    FUN_006adf80_caller --> FUN_006c2180
    FUN_006e1793_caller["FUN_006e1793"]
    FUN_006e1793_caller --> FUN_006c2180
    FUN_006b1480_caller["FUN_006b1480"]
    FUN_006b1480_caller --> FUN_006c2180
    FUN_006a2530_caller["FUN_006a2530"]
    FUN_006a2530_caller --> FUN_006c2180
    FUN_0073f486_caller["FUN_0073f486"]
    FUN_0073f486_caller --> FUN_006c2180
    FUN_006a27f0_caller["FUN_006a27f0"]
    FUN_006a27f0_caller --> FUN_006c2180
    FUN_006b1361_caller["FUN_006b1361"]
    FUN_006b1361_caller --> FUN_006c2180
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_006adf80` | `—` | `0x6adf80` |
| `FUN_006e1793` | `—` | `0x6e1793` |
| `FUN_006b1480` | `—` | `0x6b1480` |
| `FUN_006a2530` | `—` | `0x6a2530` |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_006a27f0` | `—` | `0x6a27f0` |
| `FUN_006b1361` | `—` | `0x6b1361` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73f890` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1491` | FUN_006b1480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2929` | FUN_006a27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1361` | FUN_006b1361 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e17a3` | FUN_006e1793 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7d46` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7d84` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7f21` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adf92` | FUN_006adf80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2781` | FUN_006a2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b336` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b347` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
