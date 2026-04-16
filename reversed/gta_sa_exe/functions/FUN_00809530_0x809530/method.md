# Function: `FUN_00809530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809530` |
| **Signature** | `undefined FUN_00809530(void)` |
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
    BB0["Block 0\n0x809530\n0x809536"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809530 | 0x809536 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00809530["FUN_00809530"]
    FUN_007cf490_caller["FUN_007cf490"]
    FUN_007cf490_caller --> FUN_00809530
    FUN_007cf0c0_caller["FUN_007cf0c0"]
    FUN_007cf0c0_caller --> FUN_00809530
    FUN_007cf5b0_caller["FUN_007cf5b0"]
    FUN_007cf5b0_caller --> FUN_00809530
    FUN_007cefe0_caller["FUN_007cefe0"]
    FUN_007cefe0_caller --> FUN_00809530
    FUN_007cef60_caller["FUN_007cef60"]
    FUN_007cef60_caller --> FUN_00809530
    FUN_007cf1f0_caller["FUN_007cf1f0"]
    FUN_007cf1f0_caller --> FUN_00809530
    FUN_007cf060_caller["FUN_007cf060"]
    FUN_007cf060_caller --> FUN_00809530
    FUN_007cf130_caller["FUN_007cf130"]
    FUN_007cf130_caller --> FUN_00809530
    FUN_007cf240_caller["FUN_007cf240"]
    FUN_007cf240_caller --> FUN_00809530
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf490` | `—` | `0x7cf490` |
| `FUN_007cf0c0` | `—` | `0x7cf0c0` |
| `FUN_007cf5b0` | `—` | `0x7cf5b0` |
| `FUN_007cefe0` | `—` | `0x7cefe0` |
| `FUN_007cef60` | `—` | `0x7cef60` |
| `FUN_007cf1f0` | `—` | `0x7cf1f0` |
| `FUN_007cf060` | `—` | `0x7cf060` |
| `FUN_007cf130` | `—` | `0x7cf130` |
| `FUN_007cf240` | `—` | `0x7cf240` |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf14b` | FUN_007cf130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf1a4` | FUN_007cf130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf3de` | FUN_007cf240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf437` | FUN_007cf240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cef76` | FUN_007cef60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf077` | FUN_007cf060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf0d6` | FUN_007cf0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf4ac` | FUN_007cf490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf539` | FUN_007cf490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf57f` | FUN_007cf490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf5c7` | FUN_007cf5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf003` | FUN_007cefe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf20c` | FUN_007cf1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
