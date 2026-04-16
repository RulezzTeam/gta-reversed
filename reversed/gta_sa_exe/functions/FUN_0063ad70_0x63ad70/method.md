# Function: `FUN_0063ad70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63ad70` |
| **Signature** | `undefined FUN_0063ad70(void)` |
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
    BB0["Block 0\n0x63ad70\n0x63ad72"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63ad70 | 0x63ad72 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a4b9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063ad70["FUN_0063ad70"]
    FUN_0063d780_caller["FUN_0063d780"]
    FUN_0063d780_caller --> FUN_0063ad70
    FUN_0040a4b9_callee["FUN_0040a4b9"]
    FUN_0063ad70 -->|"call"| FUN_0040a4b9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063d780` | `—` | `0x63d780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a4b9` | `—` | `0x40a4b9` | `0x63ad72` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63d7bd` | FUN_0063d780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4904be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49050b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490525` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
