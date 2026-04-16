# Function: `FUN_00409b1d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409b1d` |
| **Signature** | `undefined FUN_00409b1d(void)` |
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
    BB0["Block 0\n0x409b1d\n0x409b23"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409b1d | 0x409b23 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b1361, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409b1d["FUN_00409b1d"]
    FUN_006b1350_caller["FUN_006b1350"]
    FUN_006b1350_caller --> FUN_00409b1d
    FUN_006b1361_callee["FUN_006b1361"]
    FUN_00409b1d -->|"call"| FUN_006b1361_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1350` | `—` | `0x6b1350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006b1361` | `—` | `0x6b1361` | `0x409b23` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b135c` | FUN_006b1350 | — | UNCONDITIONAL_CALL | Yes | Yes |
