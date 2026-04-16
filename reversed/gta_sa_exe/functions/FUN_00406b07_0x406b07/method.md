# Function: `FUN_00406b07`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406b07` |
| **Signature** | `undefined FUN_00406b07(void)` |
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
    BB0["Block 0\n0x406b07\n0x406b0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406b07 | 0x406b0c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65188d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406b07["FUN_00406b07"]
    FUN_006513a0_caller["FUN_006513a0"]
    FUN_006513a0_caller --> FUN_00406b07
    FUN_0065188d_callee["FUN_0065188d"]
    FUN_00406b07 -->|"call"| FUN_0065188d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006513a0` | `—` | `0x6513a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0065188d` | `—` | `0x65188d` | `0x406b0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x651888` | FUN_006513a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
