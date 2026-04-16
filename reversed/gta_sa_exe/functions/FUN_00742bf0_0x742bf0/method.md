# Function: `FUN_00742bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742bf0` |
| **Signature** | `undefined FUN_00742bf0(void)` |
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
    BB0["Block 0\n0x742bf0\n0x742bfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742bf0 | 0x742bfc | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401e73, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00742bf0["FUN_00742bf0"]
    FUN_00511b50_caller["FUN_00511b50"]
    FUN_00511b50_caller --> FUN_00742bf0
    FUN_006e0400_caller["FUN_006e0400"]
    FUN_006e0400_caller --> FUN_00742bf0
    FUN_00401e73_callee["FUN_00401e73"]
    FUN_00742bf0 -->|"call"| FUN_00401e73_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00511b50` | `—` | `0x511b50` |
| `FUN_006e0400` | `—` | `0x6e0400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401e73` | `—` | `0x401e73` | `0x742bfc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x512085` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e05ac` | FUN_006e0400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f174` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
