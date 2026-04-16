# Function: `FUN_00617e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617e50` |
| **Signature** | `undefined FUN_00617e50(void)` |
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
    BB0["Block 0\n0x617e50\n0x617e57"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617e50 | 0x617e57 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00617e50["FUN_00617e50"]
    FUN_00634370_caller["FUN_00634370"]
    FUN_00634370_caller --> FUN_00617e50
    FUN_00634050_caller["FUN_00634050"]
    FUN_00634050_caller --> FUN_00617e50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00634370` | `—` | `0x634370` |
| `FUN_00634050` | `—` | `0x634050` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63410f` | FUN_00634050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634425` | FUN_00634370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633d64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
