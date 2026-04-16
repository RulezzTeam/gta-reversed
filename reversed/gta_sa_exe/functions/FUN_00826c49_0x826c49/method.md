# Function: `FUN_00826c49`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826c49` |
| **Signature** | `undefined FUN_00826c49(void)` |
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
    BB0["Block 0\n0x826c49\n0x826cbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826c49 | 0x826cbc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_18` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_8` | local | 4 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x832e1c, 8) |
| call_arg | callee: (ram, 0x832ceb, 8) |
| call_arg | callee: (ram, 0x826b9b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00826c49["FUN_00826c49"]
    __cfltcvt_caller["__cfltcvt"]
    __cfltcvt_caller --> FUN_00826c49
    FUN_00832e1c_callee["FUN_00832e1c"]
    FUN_00826c49 -->|"call"| FUN_00832e1c_callee
    FUN_00832ceb_callee["FUN_00832ceb"]
    FUN_00826c49 -->|"call"| FUN_00832ceb_callee
    __cftoe2_callee["__cftoe2"]
    FUN_00826c49 -->|"call"| __cftoe2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cfltcvt` | `—` | `0x826e61` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00832e1c` | `—` | `0x832e1c` | `0x826c6c` | No | No |  |
| `FUN_00832ceb` | `—` | `0x832ceb` | `0x826c96` | No | No |  |
| `__cftoe2` | `—` | `0x826b9b` | `0x826ca4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x826ea8` | __cfltcvt | — | UNCONDITIONAL_CALL | Yes | Yes |
