# Function: `FUN_0050ae50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50ae50` |
| **Signature** | `undefined FUN_0050ae50(void)` |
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
    BB0["Block 0\n0x50ae50\n0x50ae56"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50ae50 | 0x50ae56 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0050ae50["FUN_0050ae50"]
    FUN_0072dec0_caller["FUN_0072dec0"]
    FUN_0072dec0_caller --> FUN_0050ae50
    FUN_00441e16_caller["FUN_00441e16"]
    FUN_00441e16_caller --> FUN_0050ae50
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_0050ae50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072dec0` | `—` | `0x72dec0` |
| `FUN_00441e16` | `—` | `0x441e16` |
| `FUN_006daf07` | `—` | `0x6daf07` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5de292` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441ead` | FUN_00441e16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db885` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db915` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72df45` | FUN_0072dec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
