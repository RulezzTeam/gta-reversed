# Function: `FUN_0050bec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50bec0` |
| **Signature** | `undefined FUN_0050bec0(void)` |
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
    BB0["Block 0\n0x50bec0\n0x50bec8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50bec0 | 0x50bec8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401d1c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050bec0["FUN_0050bec0"]
    FUN_0052869c_caller["FUN_0052869c"]
    FUN_0052869c_caller --> FUN_0050bec0
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_0050bec0
    FUN_0049c490_caller["FUN_0049c490"]
    FUN_0049c490_caller --> FUN_0050bec0
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_0050bec0
    FUN_0043ffd0_caller["FUN_0043ffd0"]
    FUN_0043ffd0_caller --> FUN_0050bec0
    FUN_00401d1c_callee["FUN_00401d1c"]
    FUN_0050bec0 -->|"call"| FUN_00401d1c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052869c` | `—` | `0x52869c` |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_0049c490` | `—` | `0x49c490` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401d1c` | `—` | `0x401d1c` | `0x50bec8` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x528a57` | FUN_0052869c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529903` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529b95` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529fef` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e8fa` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eb74` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ecd2` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eea7` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c589` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4403bb` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c8b4` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
