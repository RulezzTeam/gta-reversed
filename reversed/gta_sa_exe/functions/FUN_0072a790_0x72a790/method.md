# Function: `FUN_0072a790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72a790` |
| **Signature** | `undefined FUN_0072a790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x72a790\n0x72a7b8"]
    BB1["Block 1\n0x72a7d4\n0x72a7d9"]
    BB2["Block 2\n0x72a7cd\n0x72a7d2"]
    BB3["Block 3\n0x72a7c6\n0x72a7cb"]
    BB4["Block 4\n0x72a7bf\n0x72a7c4"]
    BB5["Block 5\n0x72a7db\n0x72a7db"]
    BB6["Block 6\n0x72a7e0\n0x72a7fc"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72a790 | 0x72a7b8 | 0 | 5 |
| 1 | 0x72a7d4 | 0x72a7d9 | 1 | 1 |
| 2 | 0x72a7cd | 0x72a7d2 | 1 | 1 |
| 3 | 0x72a7c6 | 0x72a7cb | 1 | 1 |
| 4 | 0x72a7bf | 0x72a7c4 | 1 | 1 |
| 5 | 0x72a7db | 0x72a7db | 1 | 1 |
| 6 | 0x72a7e0 | 0x72a7fc | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pcVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x72a640, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072a790["FUN_0072a790"]
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0072a790 -->|"call"| FUN_0056e010_callee
    FUN_0072a640_callee["FUN_0072a640"]
    FUN_0072a790 -->|"call"| FUN_0072a640_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x72a79a` | No | No |  |
| `FUN_0072a640` | `—` | `0x72a640` | `0x72a7a4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47679f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
