# Function: `FUN_0113f3e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f3e0` |
| **Signature** | `undefined FUN_0113f3e0(void)` |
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
    BB0["Block 0\n0x113f3e0\n0x113f3f2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f3e0 | 0x113f3f2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12439a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f3e0["FUN_0113f3e0"]
    FUN_0113f140_caller["FUN_0113f140"]
    FUN_0113f140_caller --> FUN_0113f3e0
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_0113f3e0
    FUN_0113f800_caller["FUN_0113f800"]
    FUN_0113f800_caller --> FUN_0113f3e0
    FUN_01241c30_caller["FUN_01241c30"]
    FUN_01241c30_caller --> FUN_0113f3e0
    FUN_012439a0_callee["FUN_012439a0"]
    FUN_0113f3e0 -->|"call"| FUN_012439a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f140` | `—` | `0x113f140` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_0113f800` | `—` | `0x113f800` |
| `FUN_01241c30` | `—` | `0x1241c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012439a0` | `—` | `0x12439a0` | `0x113f3ea` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f14a` | FUN_0113f140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f829` | FUN_0113f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241c87` | FUN_01241c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242554` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
