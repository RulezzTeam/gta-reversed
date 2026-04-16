# Function: `FUN_005344b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5344b0` |
| **Signature** | `undefined FUN_005344b0(void)` |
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
    BB0["Block 0\n0x5344b0\n0x5344bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5344b0 | 0x5344bc | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40122a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005344b0["FUN_005344b0"]
    FUN_006123a0_caller["FUN_006123a0"]
    FUN_006123a0_caller --> FUN_005344b0
    FUN_0054ba60_caller["FUN_0054ba60"]
    FUN_0054ba60_caller --> FUN_005344b0
    FUN_0054cff0_caller["FUN_0054cff0"]
    FUN_0054cff0_caller --> FUN_005344b0
    FUN_00546670_caller["FUN_00546670"]
    FUN_00546670_caller --> FUN_005344b0
    FUN_0040122a_callee["FUN_0040122a"]
    FUN_005344b0 -->|"call"| FUN_0040122a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006123a0` | `—` | `0x6123a0` |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_0054cff0` | `—` | `0x54cff0` |
| `FUN_00546670` | `—` | `0x546670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040122a` | `—` | `0x40122a` | `0x5344bc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x612643` | FUN_006123a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bbd2` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d0f6` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546828` | FUN_00546670 | — | UNCONDITIONAL_CALL | Yes | Yes |
