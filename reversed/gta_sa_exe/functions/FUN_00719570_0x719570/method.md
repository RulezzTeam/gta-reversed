# Function: `FUN_00719570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719570` |
| **Signature** | `undefined FUN_00719570(void)` |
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
    BB0["Block 0\n0x719570\n0x719585"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719570 | 0x719585 | 0 | 0 |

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
    FUN_00719570["FUN_00719570"]
    FUN_0058c080_caller["FUN_0058c080"]
    FUN_0058c080_caller --> FUN_00719570
    FUN_00580e00_caller["FUN_00580e00"]
    FUN_00580e00_caller --> FUN_00719570
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_00719570
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> FUN_00719570
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_00719570
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_00719570
    FUN_0058b6e0_caller["FUN_0058b6e0"]
    FUN_0058b6e0_caller --> FUN_00719570
    FUN_00576320_caller["FUN_00576320"]
    FUN_00576320_caller --> FUN_00719570
    FUN_0058c250_caller["FUN_0058c250"]
    FUN_0058c250_caller --> FUN_00719570
    FUN_00574010_caller["FUN_00574010"]
    FUN_00574010_caller --> FUN_00719570
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058c080` | `—` | `0x58c080` |
| `FUN_00580e00` | `—` | `0x580e00` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_00578f50` | `—` | `0x578f50` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_00576320` | `—` | `0x576320` |
| `FUN_0058c250` | `—` | `0x58c250` |
| `FUN_00574010` | `—` | `0x574010` |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x574070` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5792c3` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba7b8` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5760cb` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57640c` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580fab` | FUN_00580e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c197` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c2d1` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c307` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c694` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bb38` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bc61` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f587` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b7aa` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
