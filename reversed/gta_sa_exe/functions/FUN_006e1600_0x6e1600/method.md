# Function: `FUN_006e1600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e1600` |
| **Signature** | `undefined FUN_006e1600(void)` |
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
    BB0["Block 0\n0x6e1600\n0x6e1717"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e1600 | 0x6e1717 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70c500, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e1600["FUN_006e1600"]
    FUN_006e1720_caller["FUN_006e1720"]
    FUN_006e1720_caller --> FUN_006e1600
    FUN_0070c500_callee["FUN_0070c500"]
    FUN_006e1600 -->|"call"| FUN_0070c500_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e1720` | `—` | `0x6e1720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0070c500` | `—` | `0x70c500` | `0x6e170f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e173c` | FUN_006e1720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1773` | FUN_006e1720 | — | UNCONDITIONAL_CALL | Yes | Yes |
