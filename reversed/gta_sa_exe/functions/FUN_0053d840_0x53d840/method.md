# Function: `FUN_0053d840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d840` |
| **Signature** | `undefined FUN_0053d840(void)` |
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
    BB0["Block 0\n0x53d840\n0x53d84a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d840 | 0x53d84a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x532260, 8) |
| call_arg | callee: (ram, 0x734640, 8) |
| call_arg | callee: (ram, 0x4037cb, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053d840["FUN_0053d840"]
    FUN_0057d731_caller["FUN_0057d731"]
    FUN_0057d731_caller --> FUN_0053d840
    FUN_0057c5e0_caller["FUN_0057c5e0"]
    FUN_0057c5e0_caller --> FUN_0053d840
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_0053d840
    FUN_00532260_callee["FUN_00532260"]
    FUN_0053d840 -->|"call"| FUN_00532260_callee
    FUN_00734640_callee["FUN_00734640"]
    FUN_0053d840 -->|"call"| FUN_00734640_callee
    FUN_004037cb_callee["FUN_004037cb"]
    FUN_0053d840 -->|"call"| FUN_004037cb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057d731` | `—` | `0x57d731` |
| `FUN_0057c5e0` | `—` | `0x57c5e0` |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00532260` | `—` | `0x532260` | `0x53d840` | No | No |  |
| `FUN_00734640` | `—` | `0x734640` | `0x53d845` | No | No |  |
| `FUN_004037cb` | `—` | `0x4037cb` | `0x53d84a` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57d7f0` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576e23` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576e38` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576f0a` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576f22` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c621` | FUN_0057c5e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x532260` | FUN_00532260 | FUN_0053d840 | — | UNCONDITIONAL_CALL | No | Yes |
