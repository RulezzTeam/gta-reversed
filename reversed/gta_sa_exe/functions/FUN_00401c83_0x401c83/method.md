# Function: `FUN_00401c83`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401c83` |
| **Signature** | `undefined FUN_00401c83(void)` |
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
    BB0["Block 0\n0x401c83\n0x401c89"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401c83 | 0x401c89 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c34e6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401c83["FUN_00401c83"]
    thunk_FUN_00401c83_caller["thunk_FUN_00401c83"]
    thunk_FUN_00401c83_caller --> FUN_00401c83
    FUN_006c34e6_callee["FUN_006c34e6"]
    FUN_00401c83 -->|"call"| FUN_006c34e6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00401c83` | `—` | `0x6c34e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c34e6` | `—` | `0x6c34e6` | `0x401c89` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c34e1` | thunk_FUN_00401c83 | — | UNCONDITIONAL_CALL | Yes | Yes |
