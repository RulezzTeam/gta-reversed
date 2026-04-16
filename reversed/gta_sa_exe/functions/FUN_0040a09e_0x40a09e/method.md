# Function: `FUN_0040a09e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a09e` |
| **Signature** | `undefined FUN_0040a09e(void)` |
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
    BB0["Block 0\n0x40a09e\n0x40a0a3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a09e | 0x40a0a3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d5d1f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a09e["FUN_0040a09e"]
    FUN_004d5d10_caller["FUN_004d5d10"]
    FUN_004d5d10_caller --> FUN_0040a09e
    FUN_004d5d1f_callee["FUN_004d5d1f"]
    FUN_0040a09e -->|"call"| FUN_004d5d1f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d5d10` | `—` | `0x4d5d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d5d1f` | `—` | `0x4d5d1f` | `0x40a0a3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d5d1a` | FUN_004d5d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
