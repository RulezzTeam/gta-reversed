# Function: `FUN_00719420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719420` |
| **Signature** | `undefined FUN_00719420(void)` |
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
    BB0["Block 0\n0x719420\n0x719429"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719420 | 0x719429 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00719420["FUN_00719420"]
    FUN_0058aa50_caller["FUN_0058aa50"]
    FUN_0058aa50_caller --> FUN_00719420
    FUN_0058aea0_caller["FUN_0058aea0"]
    FUN_0058aea0_caller --> FUN_00719420
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_00719420
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058aa50` | `—` | `0x58aa50` |
| `FUN_0058aea0` | `—` | `0x58aea0` |
| `FUN_005ba690` | `—` | `0x5ba690` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba70f` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ae63` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b15f` | FUN_0058aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
