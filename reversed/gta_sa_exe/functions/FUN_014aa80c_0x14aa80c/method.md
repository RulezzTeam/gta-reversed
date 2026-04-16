# Function: `FUN_014aa80c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa80c` |
| **Signature** | `undefined FUN_014aa80c(void)` |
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
    BB0["Block 0\n0x14aa80c\n0x14aa837"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa80c | 0x14aa837 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14ab7ac, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa80c["FUN_014aa80c"]
    FUN_014aa52c_caller["FUN_014aa52c"]
    FUN_014aa52c_caller --> FUN_014aa80c
    FUN_014aa92c_caller["FUN_014aa92c"]
    FUN_014aa92c_caller --> FUN_014aa80c
    FUN_014ab7ac_callee["FUN_014ab7ac"]
    FUN_014aa80c -->|"call"| FUN_014ab7ac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa52c` | `—` | `0x14aa52c` |
| `FUN_014aa92c` | `—` | `0x14aa92c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014ab7ac` | `—` | `0x14ab7ac` | `0x14aa823` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa55c` | FUN_014aa52c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aaa40` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aab68` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
