# Function: `FUN_005cf800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cf800` |
| **Signature** | `undefined FUN_005cf800(void)` |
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
    BB0["Block 0\n0x5cf800\n0x5cf80f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cf800 | 0x5cf80f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f420, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cf800["FUN_005cf800"]
    FUN_005cebcb_caller["FUN_005cebcb"]
    FUN_005cebcb_caller --> FUN_005cf800
    FUN_005cf6d0_caller["FUN_005cf6d0"]
    FUN_005cf6d0_caller --> FUN_005cf800
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_005cf800 -->|"call"| FUN_0072f420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cebcb` | `—` | `0x5cebcb` |
| `FUN_005cf6d0` | `—` | `0x5cf6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f420` | `—` | `0x72f420` | `0x5cf807` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cf6ea` | FUN_005cf6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cec7a` | FUN_005cebcb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cecac` | FUN_005cebcb | — | UNCONDITIONAL_CALL | Yes | Yes |
