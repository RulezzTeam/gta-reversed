# Function: `FUN_0127f1ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x127f1ec` |
| **Signature** | `undefined FUN_0127f1ec(void)` |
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
    BB0["Block 0\n0x127f1ec\n0x127f259"]
    BB1["Block 1\n0x127f25c\n0x127f270"]
    BB2["Block 2\n0x127f272\n0x127f28e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x127f1ec | 0x127f259 | 0 | 1 |
| 1 | 0x127f25c | 0x127f270 | 2 | 2 |
| 2 | 0x127f272 | 0x127f28e | 1 | 0 |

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
| call_arg | callee: (ram, 0x17784abc, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0127f1ec["FUN_0127f1ec"]
    FUN_0127f1b0_caller["FUN_0127f1b0"]
    FUN_0127f1b0_caller --> FUN_0127f1ec
    None_callee[""]
    FUN_0127f1ec -->|"call"| None_callee
    None_callee[""]
    FUN_0127f1ec -->|"call"| None_callee
    None_callee[""]
    FUN_0127f1ec -->|"call"| None_callee
    None_callee[""]
    FUN_0127f1ec -->|"call"| None_callee
    None_callee[""]
    FUN_0127f1ec -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0127f1b0` | `—` | `0x127f1b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x127f200` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x127f200` | No | No |  |
| `0x17784abc` | `—` | `0x17784abc` | `0x127f21a` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x127f283` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x127f283` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x127f1df` | FUN_0127f1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
