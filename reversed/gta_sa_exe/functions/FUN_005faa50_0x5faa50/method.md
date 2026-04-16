# Function: `FUN_005faa50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5faa50` |
| **Signature** | `undefined FUN_005faa50(void)` |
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
    BB0["Block 0\n0x5faa50\n0x5faa52"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5faa50 | 0x5faa52 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401ae9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005faa50["FUN_005faa50"]
    FUN_005fbdf0_caller["FUN_005fbdf0"]
    FUN_005fbdf0_caller --> FUN_005faa50
    FUN_005fc070_caller["FUN_005fc070"]
    FUN_005fc070_caller --> FUN_005faa50
    FUN_005fbf50_caller["FUN_005fbf50"]
    FUN_005fbf50_caller --> FUN_005faa50
    FUN_005fbd10_caller["FUN_005fbd10"]
    FUN_005fbd10_caller --> FUN_005faa50
    FUN_005fbe70_caller["FUN_005fbe70"]
    FUN_005fbe70_caller --> FUN_005faa50
    FUN_005fbb90_caller["FUN_005fbb90"]
    FUN_005fbb90_caller --> FUN_005faa50
    FUN_00401ae9_callee["FUN_00401ae9"]
    FUN_005faa50 -->|"call"| FUN_00401ae9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fbdf0` | `—` | `0x5fbdf0` |
| `FUN_005fc070` | `—` | `0x5fc070` |
| `FUN_005fbf50` | `—` | `0x5fbf50` |
| `FUN_005fbd10` | `—` | `0x5fbd10` |
| `FUN_005fbe70` | `—` | `0x5fbe70` |
| `FUN_005fbb90` | `—` | `0x5fbb90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401ae9` | `—` | `0x401ae9` | `0x5faa52` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fbda9` | FUN_005fbd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbe2a` | FUN_005fbdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc0fe` | FUN_005fc070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc03a` | FUN_005fbf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbc5e` | FUN_005fbb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbf1b` | FUN_005fbe70 | — | UNCONDITIONAL_CALL | Yes | Yes |
