# Function: `FUN_0072fc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72fc50` |
| **Signature** | `undefined FUN_0072fc50(void)` |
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
    BB0["Block 0\n0x72fc50\n0x72fc61"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72fc50 | 0x72fc61 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072fc50["FUN_0072fc50"]
    FUN_005da61f_caller["FUN_005da61f"]
    FUN_005da61f_caller --> FUN_0072fc50
    FUN_005d71c0_caller["FUN_005d71c0"]
    FUN_005d71c0_caller --> FUN_0072fc50
    FUN_005d7e50_caller["FUN_005d7e50"]
    FUN_005d7e50_caller --> FUN_0072fc50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005da61f` | `—` | `0x5da61f` |
| `FUN_005d71c0` | `—` | `0x5d71c0` |
| `FUN_005d7e50` | `—` | `0x5d7e50` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d71ec` | FUN_005d71c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7e74` | FUN_005d7e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da634` | FUN_005da61f | — | UNCONDITIONAL_CALL | Yes | Yes |
