# Function: `FUN_004012a6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4012a6` |
| **Signature** | `undefined FUN_004012a6(void)` |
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
    BB0["Block 0\n0x4012a6\n0x4012ab"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4012a6 | 0x4012ab | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52fe1d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004012a6["FUN_004012a6"]
    FUN_0052fe10_caller["FUN_0052fe10"]
    FUN_0052fe10_caller --> FUN_004012a6
    FUN_0052fe1d_callee["FUN_0052fe1d"]
    FUN_004012a6 -->|"call"| FUN_0052fe1d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052fe10` | `—` | `0x52fe10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052fe1d` | `—` | `0x52fe1d` | `0x4012ab` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52fe18` | FUN_0052fe10 | — | UNCONDITIONAL_CALL | Yes | Yes |
