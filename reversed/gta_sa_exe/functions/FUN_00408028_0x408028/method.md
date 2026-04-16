# Function: `FUN_00408028`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408028` |
| **Signature** | `undefined FUN_00408028(void)` |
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
    BB0["Block 0\n0x408028\n0x40803b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408028 | 0x40803b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6ce377, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00408028["FUN_00408028"]
    FUN_006ce370_caller["FUN_006ce370"]
    FUN_006ce370_caller --> FUN_00408028
    None_callee[""]
    FUN_00408028 -->|"call"| None_callee
    None_callee[""]
    FUN_00408028 -->|"call"| None_callee
    FUN_006ce377_callee["FUN_006ce377"]
    FUN_00408028 -->|"call"| FUN_006ce377_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ce370` | `—` | `0x6ce370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x408038` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x408038` | No | No |  |
| `FUN_006ce377` | `—` | `0x6ce377` | `0x40803b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ce372` | FUN_006ce370 | — | UNCONDITIONAL_CALL | Yes | Yes |
