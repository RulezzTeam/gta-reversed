# Function: `FUN_00558d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x558d70` |
| **Signature** | `undefined FUN_00558d70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x558d70\n0x558d77"]
    BB1["Block 1\n0x558d79\n0x558d7a"]
    BB2["Block 2\n0x558d80\n0x558d88"]
    BB3["Block 3\n0x558d8a\n0x558d8c"]
    BB4["Block 4\n0x558d91\n0x558d9d"]
    BB5["Block 5\n0x558da0\n0x558da0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x558d70 | 0x558d77 | 0 | 2 |
| 1 | 0x558d79 | 0x558d7a | 1 | 1 |
| 2 | 0x558d80 | 0x558d88 | 2 | 2 |
| 3 | 0x558d8a | 0x558d8c | 1 | 1 |
| 4 | 0x558d91 | 0x558d9d | 2 | 2 |
| 5 | 0x558da0 | 0x558da0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x557530, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00558d70["FUN_00558d70"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00558d70
    FUN_00557530_callee["FUN_00557530"]
    FUN_00558d70 -->|"call"| FUN_00557530_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00557530` | `—` | `0x557530` | `0x558d8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c0d0` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_00558d70 | — | READ | Yes | Yes |
