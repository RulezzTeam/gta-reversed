# Function: `FUN_005072c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5072c0` |
| **Signature** | `undefined FUN_005072c0(void)` |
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
    BB0["Block 0\n0x5072c0\n0x5072c6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5072c0 | 0x5072c6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ebfe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005072c0["FUN_005072c0"]
    FUN_0156d7c0_caller["FUN_0156d7c0"]
    FUN_0156d7c0_caller --> FUN_005072c0
    FUN_004ea010_caller["FUN_004ea010"]
    FUN_004ea010_caller --> FUN_005072c0
    FUN_004ebfe0_callee["FUN_004ebfe0"]
    FUN_005072c0 -->|"call"| FUN_004ebfe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d7c0` | `—` | `0x156d7c0` |
| `FUN_004ea010` | `—` | `0x4ea010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ebfe0` | `—` | `0x4ebfe0` | `0x5072c6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ea0b6` | FUN_004ea010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485240` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d7e3` | FUN_0156d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
