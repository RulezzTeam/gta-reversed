# Function: `FUN_005efbe3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5efbe3` |
| **Signature** | `undefined FUN_005efbe3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5efbe3\n0x5efbee"]
    BB1["Block 1\n0x5efbf0\n0x5efbf7"]
    BB2["Block 2\n0x5efbfc\n0x5efc10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5efbe3 | 0x5efbee | 0 | 2 |
| 1 | 0x5efbf0 | 0x5efbf7 | 1 | 1 |
| 2 | 0x5efbfc | 0x5efc10 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000030` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ee400, 8) |
| call_arg | callee: (ram, 0x5eee30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005efbe3["FUN_005efbe3"]
    FUN_004018da_caller["FUN_004018da"]
    FUN_004018da_caller --> FUN_005efbe3
    FUN_005ee400_callee["FUN_005ee400"]
    FUN_005efbe3 -->|"call"| FUN_005ee400_callee
    FUN_005eee30_callee["FUN_005eee30"]
    FUN_005efbe3 -->|"call"| FUN_005eee30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004018da` | `—` | `0x4018da` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ee400` | `—` | `0x5ee400` | `0x5efbe3` | No | No |  |
| `FUN_005eee30` | `—` | `0x5eee30` | `0x5efbf7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4018e2` | FUN_004018da | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5ee400` | FUN_005ee400 | FUN_005efbe3 | — | UNCONDITIONAL_CALL | No | Yes |
