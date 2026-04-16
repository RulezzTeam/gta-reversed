# Function: `FUN_00782b9f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x782b9f` |
| **Signature** | `undefined FUN_00782b9f(void)` |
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
    BB0["Block 0\n0x782b9f\n0x782bd7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x782b9f | 0x782bd7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00782b9f["FUN_00782b9f"]
    FUN_00793567_caller["FUN_00793567"]
    FUN_00793567_caller --> FUN_00782b9f
    FUN_0079897f_caller["FUN_0079897f"]
    FUN_0079897f_caller --> FUN_00782b9f
    FUN_0079665b_caller["FUN_0079665b"]
    FUN_0079665b_caller --> FUN_00782b9f
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_00782b9f
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00793567` | `—` | `0x793567` |
| `FUN_0079897f` | `—` | `0x79897f` |
| `FUN_0079665b` | `—` | `0x79665b` |
| `FUN_007999f2` | `—` | `0x7999f2` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x796d53` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799ae0` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793ac5` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79899b` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782d48` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
