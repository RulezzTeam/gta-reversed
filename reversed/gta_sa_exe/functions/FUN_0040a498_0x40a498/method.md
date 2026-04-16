# Function: `FUN_0040a498`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a498` |
| **Signature** | `undefined FUN_0040a498(void)` |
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
    BB0["Block 0\n0x40a498\n0x40a49e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a498 | 0x40a49e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a358d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a498["FUN_0040a498"]
    FUN_006a3580_caller["FUN_006a3580"]
    FUN_006a3580_caller --> FUN_0040a498
    FUN_006a358d_callee["FUN_006a358d"]
    FUN_0040a498 -->|"call"| FUN_006a358d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3580` | `—` | `0x6a3580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a358d` | `—` | `0x6a358d` | `0x40a49e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a3588` | FUN_006a3580 | — | UNCONDITIONAL_CALL | Yes | Yes |
