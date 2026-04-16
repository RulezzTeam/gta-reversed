# Function: `FUN_00719600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719600` |
| **Signature** | `undefined FUN_00719600(void)` |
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
    BB0["Block 0\n0x719600\n0x719609"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719600 | 0x719609 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00719600["FUN_00719600"]
    FUN_0058c080_caller["FUN_0058c080"]
    FUN_0058c080_caller --> FUN_00719600
    FUN_0058c6a0_caller["FUN_0058c6a0"]
    FUN_0058c6a0_caller --> FUN_00719600
    FUN_004e9e50_caller["FUN_004e9e50"]
    FUN_004e9e50_caller --> FUN_00719600
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_00719600
    FUN_0058b6e0_caller["FUN_0058b6e0"]
    FUN_0058b6e0_caller --> FUN_00719600
    FUN_0058ca50_caller["FUN_0058ca50"]
    FUN_0058ca50_caller --> FUN_00719600
    FUN_00576320_caller["FUN_00576320"]
    FUN_00576320_caller --> FUN_00719600
    FUN_0058cc80_caller["FUN_0058cc80"]
    FUN_0058cc80_caller --> FUN_00719600
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058c080` | `—` | `0x58c080` |
| `FUN_0058c6a0` | `—` | `0x58c6a0` |
| `FUN_004e9e50` | `—` | `0x4e9e50` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_0058ca50` | `—` | `0x58ca50` |
| `FUN_00576320` | `—` | `0x576320` |
| `FUN_0058cc80` | `—` | `0x58cc80` |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba742` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9f03` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576413` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576512` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c0fc` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ccb7` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cdc2` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cebe` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cbde` | FUN_0058ca50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bab7` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bc3a` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c880` | FUN_0058c6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b761` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
