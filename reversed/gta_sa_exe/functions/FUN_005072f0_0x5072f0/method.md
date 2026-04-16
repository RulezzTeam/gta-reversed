# Function: `FUN_005072f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5072f0` |
| **Signature** | `undefined FUN_005072f0(void)` |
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
    BB0["Block 0\n0x5072f0\n0x5072f6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5072f0 | 0x5072f6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ec040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005072f0["FUN_005072f0"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_005072f0
    FUN_004ec040_callee["FUN_004ec040"]
    FUN_005072f0 -->|"call"| FUN_004ec040_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ec040` | `—` | `0x4ec040` | `0x5072f6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468726` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4898e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
