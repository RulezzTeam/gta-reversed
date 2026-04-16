# Function: `FUN_0074ccb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ccb0` |
| **Signature** | `undefined FUN_0074ccb0(void)` |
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
    BB0["Block 0\n0x74ccb0\n0x74ccb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74ccb0 | 0x74ccb8 | 0 | 0 |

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
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0074ccb0["FUN_0074ccb0"]
    FUN_00749e60_caller["FUN_00749e60"]
    FUN_00749e60_caller --> FUN_0074ccb0
    FUN_00749d40_caller["FUN_00749d40"]
    FUN_00749d40_caller --> FUN_0074ccb0
    FUN_0074b060_caller["FUN_0074b060"]
    FUN_0074b060_caller --> FUN_0074ccb0
    FUN_005a4940_caller["FUN_005a4940"]
    FUN_005a4940_caller --> FUN_0074ccb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00749e60` | `—` | `0x749e60` |
| `FUN_00749d40` | `—` | `0x749d40` |
| `FUN_0074b060` | `—` | `0x74b060` |
| `FUN_005a4940` | `—` | `0x5a4940` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a4ef8` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749d54` | FUN_00749d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749ebc` | FUN_00749e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b137` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b27b` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5587` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
