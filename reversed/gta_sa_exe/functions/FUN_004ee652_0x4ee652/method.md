# Function: `FUN_004ee652`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ee652` |
| **Signature** | `undefined FUN_004ee652(void)` |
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
    BB0["Block 0\n0x4ee652\n0x4ee662"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ee652 | 0x4ee662 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ec550, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ee652["FUN_004ee652"]
    FUN_00405ba1_caller["FUN_00405ba1"]
    FUN_00405ba1_caller --> FUN_004ee652
    FUN_004ec550_callee["FUN_004ec550"]
    FUN_004ee652 -->|"call"| FUN_004ec550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405ba1` | `—` | `0x405ba1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ee656` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405bb4` | FUN_00405ba1 | — | UNCONDITIONAL_CALL | Yes | Yes |
