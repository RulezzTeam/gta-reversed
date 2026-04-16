# Function: `FUN_00401aa5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401aa5` |
| **Signature** | `undefined FUN_00401aa5(void)` |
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
    BB0["Block 0\n0x401aa5\n0x401aaa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401aa5 | 0x401aaa | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f4928, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401aa5["FUN_00401aa5"]
    FUN_006f4920_caller["FUN_006f4920"]
    FUN_006f4920_caller --> FUN_00401aa5
    FUN_006f4928_callee["FUN_006f4928"]
    FUN_00401aa5 -->|"call"| FUN_006f4928_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f4920` | `—` | `0x6f4920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f4928` | `—` | `0x6f4928` | `0x401aaa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f4923` | FUN_006f4920 | — | UNCONDITIONAL_CALL | Yes | Yes |
