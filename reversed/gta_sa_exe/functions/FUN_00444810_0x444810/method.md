# Function: `FUN_00444810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x444810` |
| **Signature** | `undefined FUN_00444810(void)` |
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
    BB0["Block 0\n0x444810\n0x444812"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x444810 | 0x444812 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406ad9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00444810["FUN_00444810"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_00444810
    FUN_00406ad9_callee["FUN_00406ad9"]
    FUN_00444810 -->|"call"| FUN_00406ad9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406ad9` | `—` | `0x406ad9` | `0x444812` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446710` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4467f4` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4468d3` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
