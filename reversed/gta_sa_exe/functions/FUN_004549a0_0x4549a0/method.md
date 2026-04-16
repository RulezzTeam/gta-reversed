# Function: `FUN_004549a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4549a0` |
| **Signature** | `undefined FUN_004549a0(void)` |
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
    BB0["Block 0\n0x4549a0\n0x4549e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4549a0 | 0x4549e4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
    FUN_004549a0["FUN_004549a0"]
    FUN_00454d20_caller["FUN_00454d20"]
    FUN_00454d20_caller --> FUN_004549a0
    FUN_00585bf0_caller["FUN_00585bf0"]
    FUN_00585bf0_caller --> FUN_004549a0
    FUN_004567e0_caller["FUN_004567e0"]
    FUN_004567e0_caller --> FUN_004549a0
    FUN_00587000_caller["FUN_00587000"]
    FUN_00587000_caller --> FUN_004549a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00454d20` | `—` | `0x454d20` |
| `FUN_00585bf0` | `—` | `0x585bf0` |
| `FUN_004567e0` | `—` | `0x4567e0` |
| `FUN_00587000` | `—` | `0x587000` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x456893` | FUN_004567e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454da4` | FUN_00454d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454dff` | FUN_00454d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587124` | FUN_00587000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47acac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49472b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ade2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585f0e` | FUN_00585bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
