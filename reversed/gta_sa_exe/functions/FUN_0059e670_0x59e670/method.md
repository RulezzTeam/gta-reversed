# Function: `FUN_0059e670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e670` |
| **Signature** | `undefined FUN_0059e670(void)` |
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
    BB0["Block 0\n0x59e670\n0x59e67e"]
    BB1["Block 1\n0x59e680\n0x59e685"]
    BB2["Block 2\n0x59e687\n0x59e68a"]
    BB3["Block 3\n0x59e68f\n0x59e693"]
    BB4["Block 4\n0x59e695\n0x59e698"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e670 | 0x59e67e | 0 | 1 |
| 1 | 0x59e680 | 0x59e685 | 2 | 2 |
| 2 | 0x59e687 | 0x59e68a | 1 | 1 |
| 3 | 0x59e68f | 0x59e693 | 2 | 2 |
| 4 | 0x59e695 | 0x59e698 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59e220, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059e670["FUN_0059e670"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0059e670
    FUN_0059e220_callee["FUN_0059e220"]
    FUN_0059e670 -->|"call"| FUN_0059e220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059e220` | `—` | `0x59e220` | `0x59e68a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c201` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
