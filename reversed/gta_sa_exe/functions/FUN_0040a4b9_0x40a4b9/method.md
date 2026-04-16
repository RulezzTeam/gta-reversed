# Function: `FUN_0040a4b9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a4b9` |
| **Signature** | `undefined FUN_0040a4b9(void)` |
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
    BB0["Block 0\n0x40a4b9\n0x40a4cd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a4b9 | 0x40a4cd | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x63ad77, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a4b9["FUN_0040a4b9"]
    FUN_0063ad70_caller["FUN_0063ad70"]
    FUN_0063ad70_caller --> FUN_0040a4b9
    None_callee[""]
    FUN_0040a4b9 -->|"call"| None_callee
    None_callee[""]
    FUN_0040a4b9 -->|"call"| None_callee
    FUN_0063ad77_callee["FUN_0063ad77"]
    FUN_0040a4b9 -->|"call"| FUN_0063ad77_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063ad70` | `—` | `0x63ad70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40a4ca` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40a4ca` | No | No |  |
| `FUN_0063ad77` | `—` | `0x63ad77` | `0x40a4cd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63ad72` | FUN_0063ad70 | — | UNCONDITIONAL_CALL | Yes | Yes |
