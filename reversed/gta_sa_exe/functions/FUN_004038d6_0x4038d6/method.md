# Function: `FUN_004038d6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4038d6` |
| **Signature** | `undefined FUN_004038d6(void)` |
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
    BB0["Block 0\n0x4038d6\n0x4038db"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4038d6 | 0x4038db | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x537f00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004038d6["FUN_004038d6"]
    FUN_00537ee0_caller["FUN_00537ee0"]
    FUN_00537ee0_caller --> FUN_004038d6
    FUN_00537f00_callee["FUN_00537f00"]
    FUN_004038d6 -->|"call"| FUN_00537f00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00537ee0` | `—` | `0x537ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00537f00` | `—` | `0x537f00` | `0x4038db` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537efb` | FUN_00537ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
