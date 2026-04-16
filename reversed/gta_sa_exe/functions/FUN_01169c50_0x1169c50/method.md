# Function: `FUN_01169c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1169c50` |
| **Signature** | `undefined FUN_01169c50(void)` |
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
    BB0["Block 0\n0x1169c50\n0x1169c8e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1169c50 | 0x1169c8e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115f218, 8) |
| call_arg | callee: (ram, 0x12a46e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01169c50["FUN_01169c50"]
    FUN_01169f00_caller["FUN_01169f00"]
    FUN_01169f00_caller --> FUN_01169c50
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01169c50 -->|"call"| FUN_0115b460_callee
    FUN_0115f218_callee["FUN_0115f218"]
    FUN_01169c50 -->|"call"| FUN_0115f218_callee
    FUN_012a46e0_callee["FUN_012a46e0"]
    FUN_01169c50 -->|"call"| FUN_012a46e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01169f00` | `—` | `0x1169f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1169c5c` | No | No |  |
| `FUN_0115f218` | `—` | `0x115f218` | `0x1169c6f` | No | No |  |
| `FUN_012a46e0` | `—` | `0x12a46e0` | `0x1169c80` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116a134` | FUN_01169f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
