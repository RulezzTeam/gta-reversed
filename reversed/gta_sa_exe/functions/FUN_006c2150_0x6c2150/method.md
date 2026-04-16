# Function: `FUN_006c2150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c2150` |
| **Signature** | `undefined FUN_006c2150(void)` |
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
    BB0["Block 0\n0x6c2150\n0x6c2177"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c2150 | 0x6c2177 | 0 | 0 |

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
| parameter | param_1 | char |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c2150["FUN_006c2150"]
    FUN_006a3670_caller["FUN_006a3670"]
    FUN_006a3670_caller --> FUN_006c2150
    FUN_006adf80_caller["FUN_006adf80"]
    FUN_006adf80_caller --> FUN_006c2150
    FUN_0049b3c0_caller["FUN_0049b3c0"]
    FUN_0049b3c0_caller --> FUN_006c2150
    FUN_006a2530_caller["FUN_006a2530"]
    FUN_006a2530_caller --> FUN_006c2150
    FUN_006a27f0_caller["FUN_006a27f0"]
    FUN_006a27f0_caller --> FUN_006c2150
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3670` | `—` | `0x6a3670` |
| `FUN_006adf80` | `—` | `0x6adf80` |
| `FUN_0049b3c0` | `—` | `0x49b3c0` |
| `FUN_006a2530` | `—` | `0x6a2530` |
| `FUN_006a27f0` | `—` | `0x6a27f0` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a2917` | FUN_006a27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2956` | FUN_006a27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b520` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b544` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3699` | FUN_006a3670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adfc5` | FUN_006adf80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a27b2` | FUN_006a2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
