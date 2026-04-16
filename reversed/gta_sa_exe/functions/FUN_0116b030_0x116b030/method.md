# Function: `FUN_0116b030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116b030` |
| **Signature** | `undefined FUN_0116b030(void)` |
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
    BB0["Block 0\n0x116b030\n0x116b04a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116b030 | 0x116b04a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x116b290, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0116b030["FUN_0116b030"]
    FUN_0116b070_caller["FUN_0116b070"]
    FUN_0116b070_caller --> FUN_0116b030
    FUN_0116b290_callee["FUN_0116b290"]
    FUN_0116b030 -->|"call"| FUN_0116b290_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0116b070` | `—` | `0x116b070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0116b290` | `—` | `0x116b290` | `0x116b042` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116b1c9` | FUN_0116b070 | — | UNCONDITIONAL_CALL | Yes | Yes |
