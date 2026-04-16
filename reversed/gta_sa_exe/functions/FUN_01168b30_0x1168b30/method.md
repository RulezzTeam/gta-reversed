# Function: `FUN_01168b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1168b30` |
| **Signature** | `undefined FUN_01168b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1168b30\n0x1168b45"]
    BB1["Block 1\n0x1168b47\n0x1168b50"]
    BB2["Block 2\n0x1168b53\n0x1168b59"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1168b30 | 0x1168b45 | 0 | 2 |
| 1 | 0x1168b47 | 0x1168b50 | 1 | 1 |
| 2 | 0x1168b53 | 0x1168b59 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1168b60, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01168b30["FUN_01168b30"]
    FUN_01168a00_caller["FUN_01168a00"]
    FUN_01168a00_caller --> FUN_01168b30
    FUN_01168b60_callee["FUN_01168b60"]
    FUN_01168b30 -->|"call"| FUN_01168b60_callee
    _free_callee["_free"]
    FUN_01168b30 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168a00` | `—` | `0x1168a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01168b60` | `—` | `0x1168b60` | `0x1168b3a` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x1168b4b` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1168aa4` | FUN_01168a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
