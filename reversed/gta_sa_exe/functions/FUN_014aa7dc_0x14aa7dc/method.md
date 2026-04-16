# Function: `FUN_014aa7dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa7dc` |
| **Signature** | `undefined FUN_014aa7dc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14aa7dc\n0x14aa7fa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa7dc | 0x14aa7fa | 0 | 0 |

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
| call_arg | callee: (ram, 0x14ab76c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa7dc["FUN_014aa7dc"]
    FUN_014aa92c_caller["FUN_014aa92c"]
    FUN_014aa92c_caller --> FUN_014aa7dc
    FUN_014aa59c_caller["FUN_014aa59c"]
    FUN_014aa59c_caller --> FUN_014aa7dc
    FUN_014ab76c_callee["FUN_014ab76c"]
    FUN_014aa7dc -->|"call"| FUN_014ab76c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa92c` | `—` | `0x14aa92c` |
| `FUN_014aa59c` | `—` | `0x14aa59c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014ab76c` | `—` | `0x14ab76c` | `0x14aa7ef` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aaabf` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa5d1` | FUN_014aa59c | — | UNCONDITIONAL_CALL | Yes | Yes |
