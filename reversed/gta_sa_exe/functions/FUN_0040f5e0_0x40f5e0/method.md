# Function: `FUN_0040f5e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40f5e0` |
| **Signature** | `undefined FUN_0040f5e0(void)` |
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
    BB0["Block 0\n0x40f5e0\n0x40f638"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40f5e0 | 0x40f638 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040f5e0["FUN_0040f5e0"]
    FUN_006ddf60_caller["FUN_006ddf60"]
    FUN_006ddf60_caller --> FUN_0040f5e0
    FUN_0070a040_caller["FUN_0070a040"]
    FUN_0070a040_caller --> FUN_0040f5e0
    FUN_007086b0_caller["FUN_007086b0"]
    FUN_007086b0_caller --> FUN_0040f5e0
    FUN_005dc8b0_caller["FUN_005dc8b0"]
    FUN_005dc8b0_caller --> FUN_0040f5e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ddf60` | `—` | `0x6ddf60` |
| `FUN_0070a040` | `—` | `0x70a040` |
| `FUN_007086b0` | `—` | `0x7086b0` |
| `FUN_005dc8b0` | `—` | `0x5dc8b0` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x708c48` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708c59` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708c6a` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddff2` | FUN_006ddf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de023` | FUN_006ddf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de054` | FUN_006ddf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a30b` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a31d` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a32f` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc951` | FUN_005dc8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc965` | FUN_005dc8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc979` | FUN_005dc8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
