# Function: `FUN_004082b1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4082b1` |
| **Signature** | `undefined FUN_004082b1(void)` |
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
    BB0["Block 0\n0x4082b1\n0x4082b7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4082b1 | 0x4082b7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464dcf, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004082b1["FUN_004082b1"]
    FUN_00464dc0_caller["FUN_00464dc0"]
    FUN_00464dc0_caller --> FUN_004082b1
    FUN_00464dcf_callee["FUN_00464dcf"]
    FUN_004082b1 -->|"call"| FUN_00464dcf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00464dc0` | `—` | `0x464dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464dcf` | `—` | `0x464dcf` | `0x4082b7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x464dca` | FUN_00464dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
