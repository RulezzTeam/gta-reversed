# Function: `FUN_014aa84c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa84c` |
| **Signature** | `undefined FUN_014aa84c(void)` |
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
    BB0["Block 0\n0x14aa84c\n0x14aa865"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa84c | 0x14aa865 | 0 | 0 |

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
| call_arg | callee: (ram, 0x14ab2dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa84c["FUN_014aa84c"]
    FUN_014aa48c_caller["FUN_014aa48c"]
    FUN_014aa48c_caller --> FUN_014aa84c
    FUN_014aa46c_caller["FUN_014aa46c"]
    FUN_014aa46c_caller --> FUN_014aa84c
    FUN_014ab2dc_callee["FUN_014ab2dc"]
    FUN_014aa84c -->|"call"| FUN_014ab2dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa48c` | `—` | `0x14aa48c` |
| `FUN_014aa46c` | `—` | `0x14aa46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014ab2dc` | `—` | `0x14ab2dc` | `0x14aa85a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa47d` | FUN_014aa46c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa49d` | FUN_014aa48c | — | UNCONDITIONAL_CALL | Yes | Yes |
