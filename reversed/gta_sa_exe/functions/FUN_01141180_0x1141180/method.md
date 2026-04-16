# Function: `FUN_01141180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1141180` |
| **Signature** | `undefined FUN_01141180(void)` |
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
    BB0["Block 0\n0x1141180\n0x114119e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1141180 | 0x114119e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11415a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01141180["FUN_01141180"]
    FUN_011410e0_caller["FUN_011410e0"]
    FUN_011410e0_caller --> FUN_01141180
    FUN_011411b0_caller["FUN_011411b0"]
    FUN_011411b0_caller --> FUN_01141180
    FUN_011415a0_callee["FUN_011415a0"]
    FUN_01141180 -->|"call"| FUN_011415a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011410e0` | `—` | `0x11410e0` |
| `FUN_011411b0` | `—` | `0x11411b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011415a0` | `—` | `0x11415a0` | `0x1141193` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1141101` | FUN_011410e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114134b` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
