# Function: `FUN_00404ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404ca0` |
| **Signature** | `undefined FUN_00404ca0(void)` |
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
    BB0["Block 0\n0x404ca0\n0x404ca7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404ca0 | 0x404ca7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ecf0a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00404ca0["FUN_00404ca0"]
    FUN_006ecf00_caller["FUN_006ecf00"]
    FUN_006ecf00_caller --> FUN_00404ca0
    FUN_006ecf0a_callee["FUN_006ecf0a"]
    FUN_00404ca0 -->|"call"| FUN_006ecf0a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ecf00` | `—` | `0x6ecf00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006ecf0a` | `—` | `0x6ecf0a` | `0x404ca7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ecf05` | FUN_006ecf00 | — | UNCONDITIONAL_CALL | Yes | Yes |
