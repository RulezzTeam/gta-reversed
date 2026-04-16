# Function: `FUN_006883d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6883d0` |
| **Signature** | `undefined FUN_006883d0(void)` |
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
    BB0["Block 0\n0x6883d0\n0x6883d2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6883d0 | 0x6883d2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407c05, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006883d0["FUN_006883d0"]
    FUN_00688810_caller["FUN_00688810"]
    FUN_00688810_caller --> FUN_006883d0
    FUN_00635050_caller["FUN_00635050"]
    FUN_00635050_caller --> FUN_006883d0
    FUN_00407c05_callee["FUN_00407c05"]
    FUN_006883d0 -->|"call"| FUN_00407c05_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00688810` | `—` | `0x688810` |
| `FUN_00635050` | `—` | `0x635050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407c05` | `—` | `0x407c05` | `0x6883d2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x634eba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6350aa` | FUN_00635050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6888f6` | FUN_00688810 | — | UNCONDITIONAL_CALL | Yes | Yes |
