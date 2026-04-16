# Function: `FUN_004a1605`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a1605` |
| **Signature** | `undefined FUN_004a1605(void)` |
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
    BB0["Block 0\n0x4a1605\n0x4a1607"]
    BB1["Block 1\n0x4a1609\n0x4a162a"]
    BB2["Block 2\n0x4a162c\n0x4a1636"]
    BB3["Block 3\n0x4a163b\n0x4a164f"]
    BB4["Block 4\n0x4a1659\n0x4a1659"]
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
| 0 | 0x4a1605 | 0x4a1607 | 0 | 2 |
| 1 | 0x4a1609 | 0x4a162a | 1 | 2 |
| 2 | 0x4a162c | 0x4a1636 | 1 | 1 |
| 3 | 0x4a163b | 0x4a164f | 2 | 1 |
| 4 | 0x4a1659 | 0x4a1659 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef6b0, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a1605["FUN_004a1605"]
    FUN_004059d7_caller["FUN_004059d7"]
    FUN_004059d7_caller --> FUN_004a1605
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_004a1605 -->|"call"| FUN_007ef450_callee
    FUN_007ef6b0_callee["FUN_007ef6b0"]
    FUN_004a1605 -->|"call"| FUN_007ef6b0_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_004a1605 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004059d7` | `—` | `0x4059d7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x4a1620` | No | No |  |
| `FUN_007ef6b0` | `—` | `0x7ef6b0` | `0x4a162e` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x4a1636` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4059e7` | FUN_004059d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
