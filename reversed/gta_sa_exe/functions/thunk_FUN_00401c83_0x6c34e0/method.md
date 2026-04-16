# Function: `thunk_FUN_00401c83`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c34e0` |
| **Signature** | `undefined thunk_FUN_00401c83(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401c83` @ `0x401c83` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c34e1\n0x6c34e1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c34e1 | 0x6c34e1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401c83, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401c83["thunk_FUN_00401c83"]
    FUN_006c3b00_caller["FUN_006c3b00"]
    FUN_006c3b00_caller --> thunk_FUN_00401c83
    FUN_006c3ef0_caller["FUN_006c3ef0"]
    FUN_006c3ef0_caller --> thunk_FUN_00401c83
    FUN_00401c83_callee["FUN_00401c83"]
    thunk_FUN_00401c83 -->|"call"| FUN_00401c83_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c3b00` | `—` | `0x6c3b00` |
| `FUN_006c3ef0` | `—` | `0x6c3ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401c83` | `—` | `0x401c83` | `0x6c34e1` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c40ca` | FUN_006c3ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3cc4` | FUN_006c3b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3d6d` | FUN_006c3b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3e27` | FUN_006c3b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3ed0` | FUN_006c3b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
