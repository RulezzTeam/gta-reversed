# Function: `FUN_00719750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719750` |
| **Signature** | `undefined FUN_00719750(void)` |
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
    BB0["Block 0\n0x719750\n0x719761"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719750 | 0x719761 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401177, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00719750["FUN_00719750"]
    FUN_0071a220_caller["FUN_0071a220"]
    FUN_0071a220_caller --> FUN_00719750
    FUN_0071a0e6_caller["FUN_0071a0e6"]
    FUN_0071a0e6_caller --> FUN_00719750
    thunk_FUN_00719766_callee["thunk_FUN_00719766"]
    FUN_00719750 -->|"call"| thunk_FUN_00719766_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071a220` | `—` | `0x71a220` |
| `FUN_0071a0e6` | `—` | `0x71a0e6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00719766` | `—` | `0x401177` | `0x719761` | No | Yes | FUN_00719766 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71a38a` | FUN_0071a220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a57d` | FUN_0071a220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a1c7` | FUN_0071a0e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
