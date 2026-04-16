# Function: `FUN_0070c750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70c750` |
| **Signature** | `undefined FUN_0070c750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x70c750\n0x70c75a"]
    BB1["Block 1\n0x70c949\n0x70c94c"]
    BB2["Block 2\n0x70c763\n0x70c763"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70c750 | 0x70c75a | 0 | 2 |
| 1 | 0x70c949 | 0x70c94c | 1 | 0 |
| 2 | 0x70c763 | 0x70c763 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70f9b0, 8) |
| call_arg | callee: (ram, 0x405b65, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070c750["FUN_0070c750"]
    FUN_00536982_caller["FUN_00536982"]
    FUN_00536982_caller --> FUN_0070c750
    FUN_0070f9b0_callee["FUN_0070f9b0"]
    FUN_0070c750 -->|"call"| FUN_0070f9b0_callee
    thunk_FUN_0070c768_callee["thunk_FUN_0070c768"]
    FUN_0070c750 -->|"call"| thunk_FUN_0070c768_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00536982` | `—` | `0x536982` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0070f9b0` | `—` | `0x70f9b0` | `0x70c753` | No | No |  |
| `thunk_FUN_0070c768` | `—` | `0x405b65` | `0x70c763` | No | Yes | FUN_0070c768 |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5369a5` | FUN_00536982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5369ee` | FUN_00536982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536a28` | FUN_00536982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536a9c` | FUN_00536982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536ad0` | FUN_00536982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536b07` | FUN_00536982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536b3b` | FUN_00536982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536b78` | FUN_00536982 | — | UNCONDITIONAL_CALL | Yes | Yes |
