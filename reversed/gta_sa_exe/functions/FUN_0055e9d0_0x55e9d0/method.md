# Function: `FUN_0055e9d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e9d0` |
| **Signature** | `undefined FUN_0055e9d0(void)` |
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
    BB0["Block 0\n0x55e9d0\n0x55e9e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e9d0 | 0x55e9e4 | 0 | 0 |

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
    FUN_0055e9d0["FUN_0055e9d0"]
    FUN_005db650_caller["FUN_005db650"]
    FUN_005db650_caller --> FUN_0055e9d0
    FUN_005dc8b0_caller["FUN_005dc8b0"]
    FUN_005dc8b0_caller --> FUN_0055e9d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005db650` | `—` | `0x5db650` |
| `FUN_005dc8b0` | `—` | `0x5dc8b0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5db691` | FUN_005db650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dccad` | FUN_005dc8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
