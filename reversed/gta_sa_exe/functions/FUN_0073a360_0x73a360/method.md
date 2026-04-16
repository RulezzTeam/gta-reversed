# Function: `FUN_0073a360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a360` |
| **Signature** | `undefined FUN_0073a360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73a360\n0x73a36f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a360 | 0x73a36f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x739e60, 8) |
| call_arg | callee: (ram, 0x737620, 8) |
| call_arg | callee: (ram, 0x738b20, 8) |
| call_arg | callee: (ram, 0x7360d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073a360["FUN_0073a360"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0073a360
    FUN_00739e60_callee["FUN_00739e60"]
    FUN_0073a360 -->|"call"| FUN_00739e60_callee
    FUN_00737620_callee["FUN_00737620"]
    FUN_0073a360 -->|"call"| FUN_00737620_callee
    FUN_00738b20_callee["FUN_00738b20"]
    FUN_0073a360 -->|"call"| FUN_00738b20_callee
    FUN_007360d0_callee["FUN_007360d0"]
    FUN_0073a360 -->|"call"| FUN_007360d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00739e60` | `—` | `0x739e60` | `0x73a360` | No | No |  |
| `FUN_00737620` | `—` | `0x737620` | `0x73a365` | No | No |  |
| `FUN_00738b20` | `—` | `0x738b20` | `0x73a36a` | No | No |  |
| `FUN_007360d0` | `—` | `0x7360d0` | `0x73a36f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c05c` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x739e60` | FUN_00739e60 | FUN_0073a360 | — | UNCONDITIONAL_CALL | No | Yes |
