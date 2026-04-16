# Function: `FUN_004d9560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9560` |
| **Signature** | `undefined FUN_004d9560(void)` |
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
    BB0["Block 0\n0x4d9560\n0x4d956a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9560 | 0x4d956a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9560["FUN_004d9560"]
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> FUN_004d9560
    FUN_005078a0_caller["FUN_005078a0"]
    FUN_005078a0_caller --> FUN_004d9560
    FUN_00506e50_caller["FUN_00506e50"]
    FUN_00506e50_caller --> FUN_004d9560
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507759` | `—` | `0x507759` |
| `FUN_005078a0` | `—` | `0x5078a0` |
| `FUN_00506e50` | `—` | `0x506e50` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5078da` | FUN_005078a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506e55` | FUN_00506e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50786b` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
