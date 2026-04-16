# Function: `FUN_0055e710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e710` |
| **Signature** | `undefined FUN_0055e710(void)` |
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
    BB0["Block 0\n0x55e710\n0x55e724"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e710 | 0x55e724 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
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
    FUN_0055e710["FUN_0055e710"]
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_0055e710
    FUN_005a32d0_caller["FUN_005a32d0"]
    FUN_005a32d0_caller --> FUN_0055e710
    FUN_006d2bf0_caller["FUN_006d2bf0"]
    FUN_006d2bf0_caller --> FUN_0055e710
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> FUN_0055e710
    FUN_006aa296_caller["FUN_006aa296"]
    FUN_006aa296_caller --> FUN_0055e710
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_006d2bf0` | `—` | `0x6d2bf0` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_006aa296` | `—` | `0x6aa296` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6de990` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2c02` | FUN_006d2bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a95c3` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa823` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a344b` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
