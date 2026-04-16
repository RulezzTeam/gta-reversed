# Function: `FUN_00782811`

| Property | Value |
| -------- | ----- |
| **Address** | `0x782811` |
| **Signature** | `undefined FUN_00782811(void)` |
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
    BB0["Block 0\n0x782811\n0x78283b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x782811 | 0x78283b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00782811["FUN_00782811"]
    FUN_00793567_caller["FUN_00793567"]
    FUN_00793567_caller --> FUN_00782811
    FUN_00793eb2_caller["FUN_00793eb2"]
    FUN_00793eb2_caller --> FUN_00782811
    FUN_007828c3_caller["FUN_007828c3"]
    FUN_007828c3_caller --> FUN_00782811
    FUN_00793cee_caller["FUN_00793cee"]
    FUN_00793cee_caller --> FUN_00782811
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00793567` | `—` | `0x793567` |
| `FUN_00793eb2` | `—` | `0x793eb2` |
| `FUN_007828c3` | `—` | `0x7828c3` |
| `FUN_00793cee` | `—` | `0x793cee` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x793d36` | FUN_00793cee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793d3e` | FUN_00793cee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793eeb` | FUN_00793eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793ef3` | FUN_00793eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793634` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79363c` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7938f4` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7828d4` | FUN_007828c3 | — | UNCONDITIONAL_CALL | Yes | Yes |
