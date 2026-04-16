# Function: `FUN_0114cb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114cb70` |
| **Signature** | `undefined FUN_0114cb70(void)` |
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
    BB0["Block 0\n0x114cb70\n0x114cb8a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114cb70 | 0x114cb8a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x114cc40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0114cb70["FUN_0114cb70"]
    FUN_0114cb90_caller["FUN_0114cb90"]
    FUN_0114cb90_caller --> FUN_0114cb70
    FUN_0114ca40_caller["FUN_0114ca40"]
    FUN_0114ca40_caller --> FUN_0114cb70
    FUN_0114cc40_callee["FUN_0114cc40"]
    FUN_0114cb70 -->|"call"| FUN_0114cc40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114cb90` | `—` | `0x114cb90` |
| `FUN_0114ca40` | `—` | `0x114ca40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0114cc40` | `—` | `0x114cc40` | `0x114cb7f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114ca95` | FUN_0114ca40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114cbea` | FUN_0114cb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
