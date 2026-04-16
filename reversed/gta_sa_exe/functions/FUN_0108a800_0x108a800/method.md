# Function: `FUN_0108a800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a800` |
| **Signature** | `undefined FUN_0108a800(void)` |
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
    BB0["Block 0\n0x108a800\n0x108a857"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108a800 | 0x108a857 | 0 | 0 |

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
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108ace0, 8) |
| call_arg | callee: (ram, 0x12a8c50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108a800["FUN_0108a800"]
    FUN_01089e80_caller["FUN_01089e80"]
    FUN_01089e80_caller --> FUN_0108a800
    FUN_0108ace0_callee["FUN_0108ace0"]
    FUN_0108a800 -->|"call"| FUN_0108ace0_callee
    FUN_012a8c50_callee["FUN_012a8c50"]
    FUN_0108a800 -->|"call"| FUN_012a8c50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089e80` | `—` | `0x1089e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108ace0` | `—` | `0x108ace0` | `0x108a819` | No | No |  |
| `FUN_012a8c50` | `—` | `0x12a8c50` | `0x108a835` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089f43` | FUN_01089e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
