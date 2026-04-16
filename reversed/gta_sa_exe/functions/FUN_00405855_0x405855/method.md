# Function: `FUN_00405855`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405855` |
| **Signature** | `undefined FUN_00405855(void)` |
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
    BB0["Block 0\n0x405855\n0x405867"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405855 | 0x405867 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x668797, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405855["FUN_00405855"]
    FUN_00668790_caller["FUN_00668790"]
    FUN_00668790_caller --> FUN_00405855
    None_callee[""]
    FUN_00405855 -->|"call"| None_callee
    None_callee[""]
    FUN_00405855 -->|"call"| None_callee
    FUN_00668797_callee["FUN_00668797"]
    FUN_00405855 -->|"call"| FUN_00668797_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00668790` | `—` | `0x668790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x405864` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x405864` | No | No |  |
| `FUN_00668797` | `—` | `0x668797` | `0x405867` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x668792` | FUN_00668790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459806` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
