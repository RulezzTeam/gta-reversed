# Function: `FUN_00409be9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409be9` |
| **Signature** | `undefined FUN_00409be9(void)` |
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
    BB0["Block 0\n0x409be9\n0x409bef"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409be9 | 0x409bef | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62b4b6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409be9["FUN_00409be9"]
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> FUN_00409be9
    FUN_0062b4b6_callee["FUN_0062b4b6"]
    FUN_00409be9 -->|"call"| FUN_0062b4b6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062b490` | `—` | `0x62b490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0062b4b6` | `—` | `0x62b4b6` | `0x409bef` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62b4b1` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
