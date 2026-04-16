# Function: `FUN_00727590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727590` |
| **Signature** | `undefined FUN_00727590(void)` |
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
    BB0["Block 0\n0x727590\n0x727703"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727590 | 0x727703 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_9 | undefined1 * |
| parameter | param_10 | undefined1 * |
| parameter | param_11 | undefined1 * |
| parameter | param_12 | undefined1 * |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00727590["FUN_00727590"]
    FUN_00728520_caller["FUN_00728520"]
    FUN_00728520_caller --> FUN_00727590
    FUN_007285b0_caller["FUN_007285b0"]
    FUN_007285b0_caller --> FUN_00727590
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00728520` | `—` | `0x728520` |
| `FUN_007285b0` | `—` | `0x7285b0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x728553` | FUN_00728520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7285e1` | FUN_007285b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc80460` | — | FUN_00727590 | — | READ | Yes | Yes |
