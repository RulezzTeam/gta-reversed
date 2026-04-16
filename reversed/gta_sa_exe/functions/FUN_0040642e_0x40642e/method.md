# Function: `FUN_0040642e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40642e` |
| **Signature** | `undefined FUN_0040642e(void)` |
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
    BB0["Block 0\n0x40642e\n0x406441"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40642e | 0x406441 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x446e50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040642e["FUN_0040642e"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_0040642e
    FUN_00446e50_callee["FUN_00446e50"]
    FUN_0040642e -->|"call"| FUN_00446e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00446e50` | `—` | `0x446e50` | `0x406441` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446e4b` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
