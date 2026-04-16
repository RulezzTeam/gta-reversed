# Function: `thunk_FUN_00541dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541e50` |
| **Signature** | `undefined thunk_FUN_00541dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00541dd0` @ `0x541dd0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x541dd0\n0x541e50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541dd0 | 0x541e50 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40380d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00541dd0["thunk_FUN_00541dd0"]
    FUN_005d15b0_caller["FUN_005d15b0"]
    FUN_005d15b0_caller --> thunk_FUN_00541dd0
    FUN_0040380d_callee["FUN_0040380d"]
    thunk_FUN_00541dd0 -->|"call"| FUN_0040380d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d15b0` | `—` | `0x5d15b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040380d` | `—` | `0x40380d` | `0x541dd2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d171f` | FUN_005d15b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x541dd0` | FUN_00541dd0 | thunk_FUN_00541dd0 | — | UNCONDITIONAL_JUMP | No | Yes |
