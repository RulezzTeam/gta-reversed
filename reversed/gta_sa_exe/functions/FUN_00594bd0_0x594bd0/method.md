# Function: `FUN_00594bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x594bd0` |
| **Signature** | `undefined FUN_00594bd0(void)` |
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
    BB0["Block 0\n0x594bd0\n0x594bd3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x594bd0 | 0x594bd3 | 0 | 0 |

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
    FUN_00594bd0["FUN_00594bd0"]
    FUN_00593bf0_caller["FUN_00593bf0"]
    FUN_00593bf0_caller --> FUN_00594bd0
    FUN_005914d0_caller["FUN_005914d0"]
    FUN_005914d0_caller --> FUN_00594bd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593bf0` | `—` | `0x593bf0` |
| `FUN_005914d0` | `—` | `0x5914d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593c20` | FUN_00593bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59154f` | FUN_005914d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
