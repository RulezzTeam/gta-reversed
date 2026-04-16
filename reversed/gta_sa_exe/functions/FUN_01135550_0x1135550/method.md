# Function: `FUN_01135550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135550` |
| **Signature** | `undefined FUN_01135550(void)` |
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
    BB0["Block 0\n0x1135550\n0x1135570"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135550 | 0x1135570 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01135550["FUN_01135550"]
    FUN_011355d0_caller["FUN_011355d0"]
    FUN_011355d0_caller --> FUN_01135550
    FUN_01135580_caller["FUN_01135580"]
    FUN_01135580_caller --> FUN_01135550
    _memset_callee["_memset"]
    FUN_01135550 -->|"call"| _memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011355d0` | `—` | `0x11355d0` |
| `FUN_01135580` | `—` | `0x1135580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x1135565` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11355e3` | FUN_011355d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135593` | FUN_01135580 | — | UNCONDITIONAL_CALL | Yes | Yes |
