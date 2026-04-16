# Function: `FUN_00751050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751050` |
| **Signature** | `undefined FUN_00751050(void)` |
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
    BB0["Block 0\n0x751050\n0x75105d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751050 | 0x75105d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00751050["FUN_00751050"]
    FUN_007496a0_caller["FUN_007496a0"]
    FUN_007496a0_caller --> FUN_00751050
    FUN_00749dc0_caller["FUN_00749dc0"]
    FUN_00749dc0_caller --> FUN_00751050
    FUN_00749e60_caller["FUN_00749e60"]
    FUN_00749e60_caller --> FUN_00751050
    FUN_0074bcc0_caller["FUN_0074bcc0"]
    FUN_0074bcc0_caller --> FUN_00751050
    FUN_00749d40_caller["FUN_00749d40"]
    FUN_00749d40_caller --> FUN_00751050
    FUN_0074a310_caller["FUN_0074a310"]
    FUN_0074a310_caller --> FUN_00751050
    FUN_0074b060_caller["FUN_0074b060"]
    FUN_0074b060_caller --> FUN_00751050
    FUN_00749520_caller["FUN_00749520"]
    FUN_00749520_caller --> FUN_00751050
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007496a0` | `—` | `0x7496a0` |
| `FUN_00749dc0` | `—` | `0x749dc0` |
| `FUN_00749e60` | `—` | `0x749e60` |
| `FUN_0074bcc0` | `—` | `0x74bcc0` |
| `FUN_00749d40` | `—` | `0x749d40` |
| `FUN_0074a310` | `—` | `0x74a310` |
| `FUN_0074b060` | `—` | `0x74b060` |
| `FUN_00749520` | `—` | `0x749520` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x749e03` | FUN_00749dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a374` | FUN_0074a310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749da2` | FUN_00749d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749f02` | FUN_00749e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b181` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b217` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b2bd` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b38d` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749584` | FUN_00749520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bd03` | FUN_0074bcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7496e3` | FUN_007496a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
