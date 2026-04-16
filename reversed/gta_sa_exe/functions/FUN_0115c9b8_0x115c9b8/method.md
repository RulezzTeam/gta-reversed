# Function: `FUN_0115c9b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115c9b8` |
| **Signature** | `undefined FUN_0115c9b8(void)` |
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
    BB0["Block 0\n0x115c9b8\n0x115c9ca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115c9b8 | 0x115c9ca | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c98e, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0115c9b8["FUN_0115c9b8"]
    FUN_00cc3380_caller["FUN_00cc3380"]
    FUN_00cc3380_caller --> FUN_0115c9b8
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> FUN_0115c9b8
    FUN_0107e930_caller["FUN_0107e930"]
    FUN_0107e930_caller --> FUN_0115c9b8
    FUN_00cc3450_caller["FUN_00cc3450"]
    FUN_00cc3450_caller --> FUN_0115c9b8
    __fsopen_callee["__fsopen"]
    FUN_0115c9b8 -->|"call"| __fsopen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc3380` | `—` | `0xcc3380` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |
| `FUN_0107e930` | `—` | `0x107e930` |
| `FUN_00cc3450` | `—` | `0xcc3450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__fsopen` | `—` | `0x115c98e` | `0x115c9c2` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3480` | FUN_00cc3450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc339e` | FUN_00cc3380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116902f` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169045` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e969` | FUN_0107e930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e9ec` | FUN_0107e930 | — | UNCONDITIONAL_CALL | Yes | Yes |
