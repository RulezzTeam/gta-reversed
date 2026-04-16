# Function: `FUN_00406ad9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406ad9` |
| **Signature** | `undefined FUN_00406ad9(void)` |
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
    BB0["Block 0\n0x406ad9\n0x406aec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406ad9 | 0x406aec | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x444817, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406ad9["FUN_00406ad9"]
    FUN_00444810_caller["FUN_00444810"]
    FUN_00444810_caller --> FUN_00406ad9
    None_callee[""]
    FUN_00406ad9 -->|"call"| None_callee
    None_callee[""]
    FUN_00406ad9 -->|"call"| None_callee
    FUN_00444817_callee["FUN_00444817"]
    FUN_00406ad9 -->|"call"| FUN_00444817_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00444810` | `—` | `0x444810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x406ae9` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x406ae9` | No | No |  |
| `FUN_00444817` | `—` | `0x444817` | `0x406aec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x444812` | FUN_00444810 | — | UNCONDITIONAL_CALL | Yes | Yes |
