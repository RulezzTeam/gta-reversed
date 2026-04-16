# Function: `FUN_005f1450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f1450` |
| **Signature** | `undefined FUN_005f1450(void)` |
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
    BB0["Block 0\n0x5f1450\n0x5f145c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f1450 | 0x5f145c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4014d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f1450["FUN_005f1450"]
    FUN_005f3dd0_caller["FUN_005f3dd0"]
    FUN_005f3dd0_caller --> FUN_005f1450
    FUN_005f3ac0_caller["FUN_005f3ac0"]
    FUN_005f3ac0_caller --> FUN_005f1450
    FUN_004014d8_callee["FUN_004014d8"]
    FUN_005f1450 -->|"call"| FUN_004014d8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f3dd0` | `—` | `0x5f3dd0` |
| `FUN_005f3ac0` | `—` | `0x5f3ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004014d8` | `—` | `0x4014d8` | `0x5f145c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f3b22` | FUN_005f3ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3fc0` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3fdd` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f58fa` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f59c2` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
