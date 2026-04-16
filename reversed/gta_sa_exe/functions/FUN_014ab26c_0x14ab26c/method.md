# Function: `FUN_014ab26c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14ab26c` |
| **Signature** | `undefined FUN_014ab26c(void)` |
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
    BB0["Block 0\n0x14ab26c\n0x14ab284"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14ab26c | 0x14ab284 | 0 | 0 |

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
| call_arg | callee: (ram, 0x14ab88c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014ab26c["FUN_014ab26c"]
    FUN_014aa75c_caller["FUN_014aa75c"]
    FUN_014aa75c_caller --> FUN_014ab26c
    FUN_014aa92c_caller["FUN_014aa92c"]
    FUN_014aa92c_caller --> FUN_014ab26c
    FUN_014ab88c_callee["FUN_014ab88c"]
    FUN_014ab26c -->|"call"| FUN_014ab88c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa75c` | `—` | `0x14aa75c` |
| `FUN_014aa92c` | `—` | `0x14aa92c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014ab88c` | `—` | `0x14ab88c` | `0x14ab279` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa7a9` | FUN_014aa75c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa9fc` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
