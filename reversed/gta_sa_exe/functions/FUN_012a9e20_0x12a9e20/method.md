# Function: `FUN_012a9e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9e20` |
| **Signature** | `undefined FUN_012a9e20(void)` |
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
    BB0["Block 0\n0x12a9e20\n0x12a9e50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9e20 | 0x12a9e50 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pvVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_3 | void * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115be10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9e20["FUN_012a9e20"]
    FUN_0108ace0_caller["FUN_0108ace0"]
    FUN_0108ace0_caller --> FUN_012a9e20
    FUN_012a9b10_caller["FUN_012a9b10"]
    FUN_012a9b10_caller --> FUN_012a9e20
    _memmove_callee["_memmove"]
    FUN_012a9e20 -->|"call"| _memmove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0108ace0` | `—` | `0x108ace0` |
| `FUN_012a9b10` | `—` | `0x12a9b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memmove` | `—` | `0x115be10` | `0x12a9e3f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a9b3b` | FUN_012a9b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108ad07` | FUN_0108ace0 | — | UNCONDITIONAL_CALL | Yes | Yes |
