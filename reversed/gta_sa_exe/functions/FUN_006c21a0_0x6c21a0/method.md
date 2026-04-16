# Function: `FUN_006c21a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c21a0` |
| **Signature** | `undefined FUN_006c21a0(void)` |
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
    BB0["Block 0\n0x6c21a0\n0x6c21ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c21a0 | 0x6c21ac | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c21a0["FUN_006c21a0"]
    FUN_0049b3c0_caller["FUN_0049b3c0"]
    FUN_0049b3c0_caller --> FUN_006c21a0
    FUN_004222a0_caller["FUN_004222a0"]
    FUN_004222a0_caller --> FUN_006c21a0
    FUN_006ce2b0_caller["FUN_006ce2b0"]
    FUN_006ce2b0_caller --> FUN_006c21a0
    FUN_006a358d_caller["FUN_006a358d"]
    FUN_006a358d_caller --> FUN_006c21a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049b3c0` | `—` | `0x49b3c0` |
| `FUN_004222a0` | `—` | `0x4222a0` |
| `FUN_006ce2b0` | `—` | `0x6ce2b0` |
| `FUN_006a358d` | `—` | `0x6a358d` |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ce315` | FUN_006ce2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce320` | FUN_006ce2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce32b` | FUN_006ce2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce336` | FUN_006ce2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b4a0` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b4c0` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b4e0` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b500` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a358d` | FUN_006a358d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3321` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a352f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a353a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3545` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3550` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9305` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfa34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfa97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfaa4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422315` | FUN_004222a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
