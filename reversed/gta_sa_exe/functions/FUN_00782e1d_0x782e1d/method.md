# Function: `FUN_00782e1d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x782e1d` |
| **Signature** | `undefined FUN_00782e1d(void)` |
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
    BB0["Block 0\n0x782e1d\n0x782e46"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x782e1d | 0x782e46 | 0 | 0 |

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
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00782e1d["FUN_00782e1d"]
    FUN_00797d66_caller["FUN_00797d66"]
    FUN_00797d66_caller --> FUN_00782e1d
    FUN_0079992c_caller["FUN_0079992c"]
    FUN_0079992c_caller --> FUN_00782e1d
    FUN_0079329e_caller["FUN_0079329e"]
    FUN_0079329e_caller --> FUN_00782e1d
    FUN_00793237_caller["FUN_00793237"]
    FUN_00793237_caller --> FUN_00782e1d
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00797d66` | `—` | `0x797d66` |
| `FUN_0079992c` | `—` | `0x79992c` |
| `FUN_0079329e` | `—` | `0x79329e` |
| `FUN_00793237` | `—` | `0x793237` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7932f1` | FUN_0079329e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793246` | FUN_00793237 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79994d` | FUN_0079992c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797df9` | FUN_00797d66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782f5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
