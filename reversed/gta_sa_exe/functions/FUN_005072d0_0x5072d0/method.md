# Function: `FUN_005072d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5072d0` |
| **Signature** | `undefined FUN_005072d0(void)` |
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
    BB0["Block 0\n0x5072d0\n0x5072d6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5072d0 | 0x5072d6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ec020, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005072d0["FUN_005072d0"]
    FUN_004ea010_caller["FUN_004ea010"]
    FUN_004ea010_caller --> FUN_005072d0
    FUN_004ec020_callee["FUN_004ec020"]
    FUN_005072d0 -->|"call"| FUN_004ec020_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ea010` | `—` | `0x4ea010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ec020` | `—` | `0x4ec020` | `0x5072d6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ea0c5` | FUN_004ea010 | — | UNCONDITIONAL_CALL | Yes | Yes |
