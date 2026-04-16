# Function: `FUN_0065fb60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65fb60` |
| **Signature** | `undefined FUN_0065fb60(void)` |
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
    BB0["Block 0\n0x65fb60\n0x65fb62"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65fb60 | 0x65fb62 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4039ee, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065fb60["FUN_0065fb60"]
    FUN_005f9d50_caller["FUN_005f9d50"]
    FUN_005f9d50_caller --> FUN_0065fb60
    Unwind_0083e2e0_caller["Unwind@0083e2e0"]
    Unwind_0083e2e0_caller --> FUN_0065fb60
    FUN_006637a0_caller["FUN_006637a0"]
    FUN_006637a0_caller --> FUN_0065fb60
    FUN_004039ee_callee["FUN_004039ee"]
    FUN_0065fb60 -->|"call"| FUN_004039ee_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f9d50` | `—` | `0x5f9d50` |
| `Unwind@0083e2e0` | `—` | `0x83e2e0` |
| `FUN_006637a0` | `—` | `0x6637a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004039ee` | `—` | `0x4039ee` | `0x65fb62` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e2e3` | Unwind@0083e2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9ecb` | FUN_005f9d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6637a3` | FUN_006637a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
