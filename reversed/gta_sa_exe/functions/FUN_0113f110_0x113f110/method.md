# Function: `FUN_0113f110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f110` |
| **Signature** | `undefined FUN_0113f110(void)` |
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
    BB0["Block 0\n0x113f110\n0x113f13c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f110 | 0x113f13c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f1d0, 8) |
| call_arg | callee: (ram, 0x113f400, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f110["FUN_0113f110"]
    FUN_0113e430_caller["FUN_0113e430"]
    FUN_0113e430_caller --> FUN_0113f110
    FUN_0113f1d0_callee["FUN_0113f1d0"]
    FUN_0113f110 -->|"call"| FUN_0113f1d0_callee
    FUN_0113f400_callee["FUN_0113f400"]
    FUN_0113f110 -->|"call"| FUN_0113f400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e430` | `—` | `0x113e430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f1d0` | `—` | `0x113f1d0` | `0x113f122` | No | No |  |
| `FUN_0113f400` | `—` | `0x113f400` | `0x113f12a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113e4e9` | FUN_0113e430 | — | UNCONDITIONAL_CALL | Yes | Yes |
