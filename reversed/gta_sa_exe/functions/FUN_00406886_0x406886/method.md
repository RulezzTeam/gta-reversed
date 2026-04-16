# Function: `FUN_00406886`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406886` |
| **Signature** | `undefined FUN_00406886(void)` |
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
    BB0["Block 0\n0x406886\n0x40688c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406886 | 0x40688c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6dfc5d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406886["FUN_00406886"]
    FUN_006dfc50_caller["FUN_006dfc50"]
    FUN_006dfc50_caller --> FUN_00406886
    FUN_006dfc5d_callee["FUN_006dfc5d"]
    FUN_00406886 -->|"call"| FUN_006dfc5d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006dfc50` | `—` | `0x6dfc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006dfc5d` | `—` | `0x6dfc5d` | `0x40688c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6dfc58` | FUN_006dfc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
