# Function: `FUN_006aab50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aab50` |
| **Signature** | `undefined FUN_006aab50(void)` |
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
    BB0["Block 0\n0x6aab50\n0x6aab53"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aab50 | 0x6aab53 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x408c8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006aab50["FUN_006aab50"]
    FUN_006cfac0_caller["FUN_006cfac0"]
    FUN_006cfac0_caller --> FUN_006aab50
    FUN_006cead0_caller["FUN_006cead0"]
    FUN_006cead0_caller --> FUN_006aab50
    FUN_00408c8c_callee["FUN_00408c8c"]
    FUN_006aab50 -->|"call"| FUN_00408c8c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cfac0` | `—` | `0x6cfac0` |
| `FUN_006cead0` | `—` | `0x6cead0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00408c8c` | `—` | `0x408c8c` | `0x6aab53` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ceaec` | FUN_006cead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfadc` | FUN_006cfac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x871164` | — | — | DATA | No | Yes |
| `0x6c7e7a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
