# Function: `FUN_00836d6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836d6c` |
| **Signature** | `undefined FUN_00836d6c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x836d6c\n0x836d74"]
    BB1["Block 1\n0x836d76\n0x836d93"]
    BB2["Block 2\n0x836d95\n0x836d98"]
    BB3["Block 3\n0x836d9f\n0x836da2"]
    BB4["Block 4\n0x836d9a\n0x836d9e"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x836d6c | 0x836d74 | 0 | 2 |
| 1 | 0x836d76 | 0x836d93 | 1 | 2 |
| 2 | 0x836d95 | 0x836d98 | 1 | 2 |
| 3 | 0x836d9f | 0x836da2 | 2 | 0 |
| 4 | 0x836d9a | 0x836d9e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UVar2` | local | 1 |
| `cVar1` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858134, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00836d6c["FUN_00836d6c"]
    FUN_00836da3_caller["FUN_00836da3"]
    FUN_00836da3_caller --> FUN_00836d6c
    None_callee[""]
    FUN_00836d6c -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00836da3` | `—` | `0x836da3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858134` | `—` | `0x858134` | `0x836d8b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x836dc0` | FUN_00836da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
