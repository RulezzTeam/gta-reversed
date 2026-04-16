# Function: `FUN_00718580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718580` |
| **Signature** | `undefined FUN_00718580(void)` |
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
    BB0["Block 0\n0x718580\n0x718587"]
    BB1["Block 1\n0x718589\n0x71858a"]
    BB2["Block 2\n0x718590\n0x718595"]
    BB3["Block 3\n0x718597\n0x718599"]
    BB4["Block 4\n0x71859e\n0x7185aa"]
    BB5["Block 5\n0x7185ad\n0x7185ad"]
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
| 0 | 0x718580 | 0x718587 | 0 | 2 |
| 1 | 0x718589 | 0x71858a | 1 | 1 |
| 2 | 0x718590 | 0x718595 | 2 | 2 |
| 3 | 0x718597 | 0x718599 | 1 | 1 |
| 4 | 0x71859e | 0x7185aa | 2 | 2 |
| 5 | 0x7185ad | 0x7185ad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x717d30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00718580["FUN_00718580"]
    FUN_007185b0_caller["FUN_007185b0"]
    FUN_007185b0_caller --> FUN_00718580
    FUN_00717d30_callee["FUN_00717d30"]
    FUN_00718580 -->|"call"| FUN_00717d30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007185b0` | `—` | `0x7185b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00717d30` | `—` | `0x717d30` | `0x718599` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7185b5` | FUN_007185b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_00718580 | — | READ | Yes | Yes |
