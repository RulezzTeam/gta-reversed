# Function: `FUN_005cf8a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cf8a0` |
| **Signature** | `undefined FUN_005cf8a0(void)` |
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
    BB0["Block 0\n0x5cf8a0\n0x5cf8b7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cf8a0 | 0x5cf8b7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005cf8a0["FUN_005cf8a0"]
    FUN_005cd350_caller["FUN_005cd350"]
    FUN_005cd350_caller --> FUN_005cf8a0
    FUN_005c30d0_caller["FUN_005c30d0"]
    FUN_005c30d0_caller --> FUN_005cf8a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cd350` | `—` | `0x5cd350` |
| `FUN_005c30d0` | `—` | `0x5c30d0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c3122` | FUN_005c30d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c3133` | FUN_005c30d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd4f6` | FUN_005cd350 | — | UNCONDITIONAL_CALL | Yes | Yes |
