# Function: `FUN_014aa48c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa48c` |
| **Signature** | `undefined FUN_014aa48c(void)` |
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
    BB0["Block 0\n0x14aa48c\n0x14aa4a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa48c | 0x14aa4a8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14aa84c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa48c["FUN_014aa48c"]
    FUN_014aa52c_caller["FUN_014aa52c"]
    FUN_014aa52c_caller --> FUN_014aa48c
    FUN_014a9e4c_caller["FUN_014a9e4c"]
    FUN_014a9e4c_caller --> FUN_014aa48c
    FUN_014aa84c_callee["FUN_014aa84c"]
    FUN_014aa48c -->|"call"| FUN_014aa84c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa52c` | `—` | `0x14aa52c` |
| `FUN_014a9e4c` | `—` | `0x14a9e4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014aa84c` | `—` | `0x14aa84c` | `0x14aa49d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa574` | FUN_014aa52c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9e85` | FUN_014a9e4c | — | UNCONDITIONAL_CALL | Yes | Yes |
