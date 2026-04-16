# Function: `FUN_0124bf81`

| Property | Value |
| -------- | ----- |
| **Address** | `0x124bf81` |
| **Signature** | `undefined FUN_0124bf81(void)` |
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
    BB0["Block 0\n0x124bf81\n0x124bfee"]
    BB1["Block 1\n0x124bff1\n0x124c005"]
    BB2["Block 2\n0x124c007\n0x124c020"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x124bf81 | 0x124bfee | 0 | 1 |
| 1 | 0x124bff1 | 0x124c005 | 2 | 2 |
| 2 | 0x124c007 | 0x124c020 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AC` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x17751851, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0124bf81["FUN_0124bf81"]
    FUN_0124bf10_caller["FUN_0124bf10"]
    FUN_0124bf10_caller --> FUN_0124bf81
    None_callee[""]
    FUN_0124bf81 -->|"call"| None_callee
    None_callee[""]
    FUN_0124bf81 -->|"call"| None_callee
    None_callee[""]
    FUN_0124bf81 -->|"call"| None_callee
    None_callee[""]
    FUN_0124bf81 -->|"call"| None_callee
    None_callee[""]
    FUN_0124bf81 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0124bf10` | `—` | `0x124bf10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x124bf95` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x124bf95` | No | No |  |
| `0x17751851` | `—` | `0x17751851` | `0x124bfaf` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x124c015` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x124c015` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x124bf75` | FUN_0124bf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
