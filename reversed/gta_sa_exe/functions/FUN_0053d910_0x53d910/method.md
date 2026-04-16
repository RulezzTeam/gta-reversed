# Function: `FUN_0053d910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d910` |
| **Signature** | `undefined FUN_0053d910(void)` |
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
    BB0["Block 0\n0x53d910\n0x53d91c"]
    BB1["Block 1\n0x53d91e\n0x53d925"]
    BB2["Block 2\n0x53d927\n0x53d933"]
    BB3["Block 3\n0x53d936\n0x53d936"]
    BB4["Block 4\n0x53d93d\n0x53d93d"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d910 | 0x53d91c | 0 | 2 |
| 1 | 0x53d91e | 0x53d925 | 1 | 2 |
| 2 | 0x53d927 | 0x53d933 | 1 | 1 |
| 3 | 0x53d936 | 0x53d936 | 2 | 1 |
| 4 | 0x53d93d | 0x53d93d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53bb80, 8) |
| call_arg | callee: (ram, 0x7f9d50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6195e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053d910["FUN_0053d910"]
    FUN_0053bb80_callee["FUN_0053bb80"]
    FUN_0053d910 -->|"call"| FUN_0053bb80_callee
    FUN_007f9d50_callee["FUN_007f9d50"]
    FUN_0053d910 -->|"call"| FUN_007f9d50_callee
    None_callee[""]
    FUN_0053d910 --->|"indirect"| None_callee
    FUN_006195e0_callee["FUN_006195e0"]
    FUN_0053d910 -->|"call"| FUN_006195e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053bb80` | `—` | `0x53bb80` | `0x53d910` | No | No |  |
| `FUN_007f9d50` | `—` | `0x7f9d50` | `0x53d91e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53d933` | Yes | No |  |
| `FUN_006195e0` | `—` | `0x6195e0` | `0x53d93d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ec88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x53bb80` | FUN_0053bb80 | FUN_0053d910 | — | UNCONDITIONAL_CALL | No | Yes |
