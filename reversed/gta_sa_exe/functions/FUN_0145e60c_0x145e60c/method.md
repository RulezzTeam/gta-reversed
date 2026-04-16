# Function: `FUN_0145e60c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145e60c` |
| **Signature** | `undefined FUN_0145e60c(void)` |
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
    BB0["Block 0\n0x145e60c\n0x145e625"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145e60c | 0x145e625 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145e62c, 8) |
| call_arg | callee: (ram, 0x145e45c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145e60c["FUN_0145e60c"]
    FUN_0145f1bc_caller["FUN_0145f1bc"]
    FUN_0145f1bc_caller --> FUN_0145e60c
    FUN_0145910c_caller["FUN_0145910c"]
    FUN_0145910c_caller --> FUN_0145e60c
    FUN_0145e62c_callee["FUN_0145e62c"]
    FUN_0145e60c -->|"call"| FUN_0145e62c_callee
    FUN_0145e45c_callee["FUN_0145e45c"]
    FUN_0145e60c -->|"call"| FUN_0145e45c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145f1bc` | `—` | `0x145f1bc` |
| `FUN_0145910c` | `—` | `0x145910c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145e62c` | `—` | `0x145e62c` | `0x145e613` | No | No |  |
| `FUN_0145e45c` | `—` | `0x145e45c` | `0x145e61c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1459734` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f5b3` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
