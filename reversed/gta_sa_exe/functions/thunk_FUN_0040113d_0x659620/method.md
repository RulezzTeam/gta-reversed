# Function: `thunk_FUN_0040113d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659620` |
| **Signature** | `undefined thunk_FUN_0040113d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040113d` @ `0x40113d` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x659621\n0x659621"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659621 | 0x659621 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40113d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040113d["thunk_FUN_0040113d"]
    FUN_0065a3e0_caller["FUN_0065a3e0"]
    FUN_0065a3e0_caller --> thunk_FUN_0040113d
    FUN_0040113d_callee["FUN_0040113d"]
    thunk_FUN_0040113d -->|"call"| FUN_0040113d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065a3e0` | `—` | `0x65a3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040113d` | `—` | `0x40113d` | `0x659621` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65a40d` | FUN_0065a3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a423` | FUN_0065a3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a44a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a60b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
