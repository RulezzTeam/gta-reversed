# Function: `FUN_00445b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x445b30` |
| **Signature** | `undefined FUN_00445b30(void)` |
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
    BB0["Block 0\n0x445b30\n0x445b35"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x445b30 | 0x445b35 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401dcb, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00445b30["FUN_00445b30"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_00445b30
    FUN_00401dcb_callee["FUN_00401dcb"]
    FUN_00445b30 -->|"call"| FUN_00401dcb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401dcb` | `—` | `0x401dcb` | `0x445b35` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446b12` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446739` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44681f` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4468f5` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
