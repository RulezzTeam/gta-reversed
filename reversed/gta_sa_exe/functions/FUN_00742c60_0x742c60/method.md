# Function: `FUN_00742c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742c60` |
| **Signature** | `undefined FUN_00742c60(void)` |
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
    BB0["Block 0\n0x742c60\n0x742c77"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742c60 | 0x742c77 | 0 | 0 |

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
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00742c60["FUN_00742c60"]
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00742c60
    FUN_00609c89_caller["FUN_00609c89"]
    FUN_00609c89_caller --> FUN_00742c60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_00609c89` | `—` | `0x609c89` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x609cc0` | FUN_00609c89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685a31` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68597b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
