# Function: `FUN_00406d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406d70` |
| **Signature** | `undefined FUN_00406d70(void)` |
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
    BB0["Block 0\n0x406d70\n0x406d8e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406d70 | 0x406d8e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406d70["FUN_00406d70"]
    FUN_006e0050_caller["FUN_006e0050"]
    FUN_006e0050_caller --> FUN_00406d70
    FUN_006f8170_caller["FUN_006f8170"]
    FUN_006f8170_caller --> FUN_00406d70
    FUN_006dd130_caller["FUN_006dd130"]
    FUN_006dd130_caller --> FUN_00406d70
    FUN_006dfc5d_caller["FUN_006dfc5d"]
    FUN_006dfc5d_caller --> FUN_00406d70
    FUN_005e1b10_caller["FUN_005e1b10"]
    FUN_005e1b10_caller --> FUN_00406d70
    FUN_006a4ec9_caller["FUN_006a4ec9"]
    FUN_006a4ec9_caller --> FUN_00406d70
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> FUN_00406d70
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> FUN_00406d70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e0050` | `—` | `0x6e0050` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_006dd130` | `—` | `0x6dd130` |
| `FUN_006dfc5d` | `—` | `0x6dfc5d` |
| `FUN_005e1b10` | `—` | `0x5e1b10` |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_005f0360` | `—` | `0x5f0360` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f10a5` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1c4e` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5354` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a57f1` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6deca3` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df149` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df368` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd517` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfdec` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfe05` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dff2e` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e02e3` | FUN_006e0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62adf0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b457a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8502` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
