# Function: `FUN_00d53bc2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd53bc2` |
| **Signature** | `undefined FUN_00d53bc2(void)` |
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
    BB0["Block 0\n0xd53bc2\n0xd53c30"]
    BB1["Block 1\n0xd53c34\n0xd53c47"]
    BB2["Block 2\n0xd53c49\n0xd53c66"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd53bc2 | 0xd53c30 | 0 | 1 |
| 1 | 0xd53c34 | 0xd53c47 | 2 | 2 |
| 2 | 0xd53c49 | 0xd53c66 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AC` | local | 1 |
| `in_EAX` | local | 1 |
| `in_EDX` | local | 1 |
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
| call_arg | callee: (ram, 0x17259492, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d53bc2["FUN_00d53bc2"]
    FUN_00d53b90_caller["FUN_00d53b90"]
    FUN_00d53b90_caller --> FUN_00d53bc2
    None_callee[""]
    FUN_00d53bc2 -->|"call"| None_callee
    None_callee[""]
    FUN_00d53bc2 -->|"call"| None_callee
    None_callee[""]
    FUN_00d53bc2 -->|"call"| None_callee
    None_callee[""]
    FUN_00d53bc2 -->|"call"| None_callee
    None_callee[""]
    FUN_00d53bc2 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d53b90` | `—` | `0xd53b90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd53bd6` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd53bd6` | No | No |  |
| `0x17259492` | `—` | `0x17259492` | `0xd53bf0` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd53c5b` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd53c5b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd53bb6` | FUN_00d53b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
