# Function: `FUN_0059aed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59aed0` |
| **Signature** | `undefined FUN_0059aed0(void)` |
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
    BB0["Block 0\n0x59aed0\n0x59aefd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59aed0 | 0x59aefd | 0 | 0 |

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
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059aed0["FUN_0059aed0"]
    FUN_005bc533_caller["FUN_005bc533"]
    FUN_005bc533_caller --> FUN_0059aed0
    FUN_00634740_caller["FUN_00634740"]
    FUN_00634740_caller --> FUN_0059aed0
    FUN_005fffd0_caller["FUN_005fffd0"]
    FUN_005fffd0_caller --> FUN_0059aed0
    FUN_005edfb7_caller["FUN_005edfb7"]
    FUN_005edfb7_caller --> FUN_0059aed0
    FUN_00603570_caller["FUN_00603570"]
    FUN_00603570_caller --> FUN_0059aed0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bc533` | `—` | `0x5bc533` |
| `FUN_00634740` | `—` | `0x634740` |
| `FUN_005fffd0` | `—` | `0x5fffd0` |
| `FUN_005edfb7` | `—` | `0x5edfb7` |
| `FUN_00603570` | `—` | `0x603570` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bc811` | FUN_005bc533 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600129` | FUN_005fffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6036c1` | FUN_00603570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634823` | FUN_00634740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee0bd` | FUN_005edfb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84e2ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
