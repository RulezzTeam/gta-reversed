# Function: `FUN_014c11b9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c11b9` |
| **Signature** | `undefined FUN_014c11b9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14c11b9\n0x14c11cb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c11b9 | 0x14c11cb | 0 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c11b9["FUN_014c11b9"]
    FUN_014c1147_caller["FUN_014c1147"]
    FUN_014c1147_caller --> FUN_014c11b9
    FUN_014c11cc_caller["FUN_014c11cc"]
    FUN_014c11cc_caller --> FUN_014c11b9
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1147` | `—` | `0x14c1147` |
| `FUN_014c11cc` | `—` | `0x14c11cc` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1180` | FUN_014c1147 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c120b` | FUN_014c11cc | — | UNCONDITIONAL_CALL | Yes | Yes |
