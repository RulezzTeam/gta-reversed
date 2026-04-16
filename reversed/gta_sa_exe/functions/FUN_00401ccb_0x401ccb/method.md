# Function: `FUN_00401ccb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401ccb` |
| **Signature** | `undefined FUN_00401ccb(void)` |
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
    BB0["Block 0\n0x401ccb\n0x401cd1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401ccb | 0x401cd1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a3eb3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401ccb["FUN_00401ccb"]
    FUN_006a3ea0_caller["FUN_006a3ea0"]
    FUN_006a3ea0_caller --> FUN_00401ccb
    FUN_006a3eb3_callee["FUN_006a3eb3"]
    FUN_00401ccb -->|"call"| FUN_006a3eb3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3ea0` | `—` | `0x6a3ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a3eb3` | `—` | `0x6a3eb3` | `0x401cd1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a3eae` | FUN_006a3ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
