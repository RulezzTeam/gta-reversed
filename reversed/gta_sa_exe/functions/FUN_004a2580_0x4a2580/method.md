# Function: `FUN_004a2580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a2580` |
| **Signature** | `undefined FUN_004a2580(void)` |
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
    BB0["Block 0\n0x4a2580\n0x4a2589"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a2580 | 0x4a2589 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406067, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a2580["FUN_004a2580"]
    FUN_00406067_callee["FUN_00406067"]
    FUN_004a2580 -->|"call"| FUN_00406067_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406067` | `—` | `0x406067` | `0x4a2589` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a3fdf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a417d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4402` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
