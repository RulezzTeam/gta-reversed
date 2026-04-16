# Function: `FUN_00538a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538a50` |
| **Signature** | `undefined FUN_00538a50(void)` |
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
    BB0["Block 0\n0x538a50\n0x538a5a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538a50 | 0x538a5a | 0 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00538a50["FUN_00538a50"]
    FUN_005d10b0_caller["FUN_005d10b0"]
    FUN_005d10b0_caller --> FUN_00538a50
    FUN_005d0f80_caller["FUN_005d0f80"]
    FUN_005d0f80_caller --> FUN_00538a50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d10b0` | `—` | `0x5d10b0` |
| `FUN_005d0f80` | `—` | `0x5d0f80` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1103` | FUN_005d10b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1022` | FUN_005d0f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
