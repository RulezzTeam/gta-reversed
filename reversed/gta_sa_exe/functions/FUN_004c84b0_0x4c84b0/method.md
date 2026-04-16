# Function: `FUN_004c84b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c84b0` |
| **Signature** | `undefined FUN_004c84b0(void)` |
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
    BB0["Block 0\n0x4c84b0\n0x4c84be"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c84b0 | 0x4c84be | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c84b0["FUN_004c84b0"]
    FUN_0059f180_caller["FUN_0059f180"]
    FUN_0059f180_caller --> FUN_004c84b0
    FUN_006d64f0_caller["FUN_006d64f0"]
    FUN_006d64f0_caller --> FUN_004c84b0
    FUN_00406000_callee["FUN_00406000"]
    FUN_004c84b0 -->|"call"| FUN_00406000_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059f180` | `—` | `0x59f180` |
| `FUN_006d64f0` | `—` | `0x6d64f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406000` | `—` | `0x406000` | `0x4c84be` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f1e5` | FUN_0059f180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6611` | FUN_006d64f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4446` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
