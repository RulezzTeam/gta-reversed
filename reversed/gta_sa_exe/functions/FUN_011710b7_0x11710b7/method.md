# Function: `FUN_011710b7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11710b7` |
| **Signature** | `undefined FUN_011710b7(void)` |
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
    BB0["Block 0\n0x11710b7\n0x1171124"]
    BB1["Block 1\n0x1171126\n0x117113c"]
    BB2["Block 2\n0x117113e\n0x117115a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11710b7 | 0x1171124 | 0 | 1 |
| 1 | 0x1171126 | 0x117113c | 2 | 2 |
| 2 | 0x117113e | 0x117115a | 1 | 0 |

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
| call_arg | callee: (ram, 0x17676987, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011710b7["FUN_011710b7"]
    FUN_01171079_caller["FUN_01171079"]
    FUN_01171079_caller --> FUN_011710b7
    None_callee[""]
    FUN_011710b7 -->|"call"| None_callee
    None_callee[""]
    FUN_011710b7 -->|"call"| None_callee
    None_callee[""]
    FUN_011710b7 -->|"call"| None_callee
    None_callee[""]
    FUN_011710b7 -->|"call"| None_callee
    None_callee[""]
    FUN_011710b7 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01171079` | `—` | `0x1171079` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x11710cb` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x11710cb` | No | No |  |
| `0x17676987` | `—` | `0x17676987` | `0x11710e5` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x117114f` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x117114f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11710a8` | FUN_01171079 | — | UNCONDITIONAL_CALL | Yes | Yes |
