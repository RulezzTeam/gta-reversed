# Function: `FUN_01472a5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1472a5c` |
| **Signature** | `undefined FUN_01472a5c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1472a5c\n0x1472a5d"]
    BB1["Block 1\n0x1472a5f\n0x1472a65"]
    BB2["Block 2\n0x1472a87\n0x1472a8b"]
    BB3["Block 3\n0x1472a67\n0x1472a85"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1472a5c | 0x1472a5d | 0 | 1 |
| 1 | 0x1472a5f | 0x1472a65 | 2 | 2 |
| 2 | 0x1472a87 | 0x1472a8b | 1 | 0 |
| 3 | 0x1472a67 | 0x1472a85 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x147292c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01472a5c["FUN_01472a5c"]
    FUN_014728cc_caller["FUN_014728cc"]
    FUN_014728cc_caller --> FUN_01472a5c
    FUN_0147292c_callee["FUN_0147292c"]
    FUN_01472a5c -->|"call"| FUN_0147292c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014728cc` | `—` | `0x14728cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0147292c` | `—` | `0x147292c` | `0x1472a80` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14728f3` | FUN_014728cc | — | UNCONDITIONAL_CALL | Yes | Yes |
