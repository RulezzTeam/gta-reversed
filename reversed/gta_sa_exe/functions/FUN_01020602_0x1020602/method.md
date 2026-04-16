# Function: `FUN_01020602`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1020602` |
| **Signature** | `undefined FUN_01020602(void)` |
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
    BB0["Block 0\n0x1020602\n0x1020670"]
    BB1["Block 1\n0x1020672\n0x1020687"]
    BB2["Block 2\n0x1020689\n0x10206a3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1020602 | 0x1020670 | 0 | 1 |
| 1 | 0x1020672 | 0x1020687 | 2 | 2 |
| 2 | 0x1020689 | 0x10206a3 | 1 | 0 |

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
| call_arg | callee: (ram, 0x17525ed3, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01020602["FUN_01020602"]
    FUN_01020520_caller["FUN_01020520"]
    FUN_01020520_caller --> FUN_01020602
    None_callee[""]
    FUN_01020602 -->|"call"| None_callee
    None_callee[""]
    FUN_01020602 -->|"call"| None_callee
    None_callee[""]
    FUN_01020602 -->|"call"| None_callee
    None_callee[""]
    FUN_01020602 -->|"call"| None_callee
    None_callee[""]
    FUN_01020602 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01020520` | `—` | `0x1020520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1020616` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1020616` | No | No |  |
| `0x17525ed3` | `—` | `0x17525ed3` | `0x1020631` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1020698` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1020698` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10205f4` | FUN_01020520 | — | UNCONDITIONAL_CALL | Yes | Yes |
