# Function: `FUN_00745c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745c70` |
| **Signature** | `undefined FUN_00745c70(void)` |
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
    BB0["Block 0\n0x745c70\n0x745c9f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745c70 | 0x745c9f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f8640, 8) |
| call_arg | callee: (ram, 0x7043d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00745c70["FUN_00745c70"]
    FUN_0057cd50_caller["FUN_0057cd50"]
    FUN_0057cd50_caller --> FUN_00745c70
    FUN_005744d0_caller["FUN_005744d0"]
    FUN_005744d0_caller --> FUN_00745c70
    FUN_007f8640_callee["FUN_007f8640"]
    FUN_00745c70 -->|"call"| FUN_007f8640_callee
    FUN_007043d0_callee["FUN_007043d0"]
    FUN_00745c70 -->|"call"| FUN_007043d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057cd50` | `—` | `0x57cd50` |
| `FUN_005744d0` | `—` | `0x5744d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f8640` | `—` | `0x7f8640` | `0x745c75` | No | No |  |
| `FUN_007043d0` | `—` | `0x7043d0` | `0x745c7d` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x574509` | FUN_005744d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d096` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d16e` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d2b2` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
