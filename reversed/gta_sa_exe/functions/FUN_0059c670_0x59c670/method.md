# Function: `FUN_0059c670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59c670` |
| **Signature** | `undefined FUN_0059c670(void)` |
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
    BB0["Block 0\n0x59c670\n0x59c6c7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59c670 | 0x59c6c7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |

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
    FUN_0059c670["FUN_0059c670"]
    FUN_005f1fa6_caller["FUN_005f1fa6"]
    FUN_005f1fa6_caller --> FUN_0059c670
    FUN_00603720_caller["FUN_00603720"]
    FUN_00603720_caller --> FUN_0059c670
    FUN_005ea390_caller["FUN_005ea390"]
    FUN_005ea390_caller --> FUN_0059c670
    FUN_005ea220_caller["FUN_005ea220"]
    FUN_005ea220_caller --> FUN_0059c670
    FUN_005edfb7_caller["FUN_005edfb7"]
    FUN_005edfb7_caller --> FUN_0059c670
    FUN_00651210_caller["FUN_00651210"]
    FUN_00651210_caller --> FUN_0059c670
    FUN_00658020_caller["FUN_00658020"]
    FUN_00658020_caller --> FUN_0059c670
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f1fa6` | `—` | `0x5f1fa6` |
| `FUN_00603720` | `—` | `0x603720` |
| `FUN_005ea390` | `—` | `0x5ea390` |
| `FUN_005ea220` | `—` | `0x5ea220` |
| `FUN_005edfb7` | `—` | `0x5edfb7` |
| `FUN_00651210` | `—` | `0x651210` |
| `FUN_00658020` | `—` | `0x658020` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f20ee` | FUN_005f1fa6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2100` | FUN_005f1fa6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f22ac` | FUN_005f1fa6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f22bb` | FUN_005f1fa6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f24d8` | FUN_005f1fa6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60382a` | FUN_00603720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603838` | FUN_00603720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea238` | FUN_005ea220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea2ba` | FUN_005ea220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea412` | FUN_005ea390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65129d` | FUN_00651210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6512b3` | FUN_00651210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658087` | FUN_00658020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee0cb` | FUN_005edfb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654a6b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
