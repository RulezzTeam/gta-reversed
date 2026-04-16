# Function: `FUN_014a9b9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a9b9c` |
| **Signature** | `undefined FUN_014a9b9c(void)` |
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
    BB0["Block 0\n0x14a9b9c\n0x14a9bae"]
    BB1["Block 1\n0x14a9bc0\n0x14a9bc0"]
    BB2["Block 2\n0x14a9bb0\n0x14a9bbe"]
    BB3["Block 3\n0x14a9bc2\n0x14a9bc5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a9b9c | 0x14a9bae | 0 | 2 |
| 1 | 0x14a9bc0 | 0x14a9bc0 | 1 | 1 |
| 2 | 0x14a9bb0 | 0x14a9bbe | 1 | 1 |
| 3 | 0x14a9bc2 | 0x14a9bc5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar2` | local | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14aa4ac, 8) |
| call_arg | callee: (ram, 0x14aa4ec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a9b9c["FUN_014a9b9c"]
    FUN_014a9ffc_caller["FUN_014a9ffc"]
    FUN_014a9ffc_caller --> FUN_014a9b9c
    FUN_014a9f2c_caller["FUN_014a9f2c"]
    FUN_014a9f2c_caller --> FUN_014a9b9c
    FUN_014aa12c_caller["FUN_014aa12c"]
    FUN_014aa12c_caller --> FUN_014a9b9c
    FUN_014aa0bc_caller["FUN_014aa0bc"]
    FUN_014aa0bc_caller --> FUN_014a9b9c
    FUN_014a9b3c_caller["FUN_014a9b3c"]
    FUN_014a9b3c_caller --> FUN_014a9b9c
    FUN_014aa4ac_callee["FUN_014aa4ac"]
    FUN_014a9b9c -->|"call"| FUN_014aa4ac_callee
    FUN_014aa4ec_callee["FUN_014aa4ec"]
    FUN_014a9b9c -->|"call"| FUN_014aa4ec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a9ffc` | `—` | `0x14a9ffc` |
| `FUN_014a9f2c` | `—` | `0x14a9f2c` |
| `FUN_014aa12c` | `—` | `0x14aa12c` |
| `FUN_014aa0bc` | `—` | `0x14aa0bc` |
| `FUN_014a9b3c` | `—` | `0x14a9b3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014aa4ac` | `—` | `0x14aa4ac` | `0x14a9ba6` | No | No |  |
| `FUN_014aa4ec` | `—` | `0x14aa4ec` | `0x14a9bb7` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a9b70` | FUN_014a9b3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9f51` | FUN_014a9f2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa037` | FUN_014a9ffc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa0de` | FUN_014aa0bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa154` | FUN_014aa12c | — | UNCONDITIONAL_CALL | Yes | Yes |
