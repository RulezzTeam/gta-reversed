# Function: `FUN_00405fb1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405fb1` |
| **Signature** | `undefined FUN_00405fb1(void)` |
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
    BB0["Block 0\n0x405fb1\n0x405fc5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405fb1 | 0x405fc5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x5b6d0d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405fb1["FUN_00405fb1"]
    FUN_005b6890_caller["FUN_005b6890"]
    FUN_005b6890_caller --> FUN_00405fb1
    None_callee[""]
    FUN_00405fb1 -->|"call"| None_callee
    None_callee[""]
    FUN_00405fb1 -->|"call"| None_callee
    FUN_005b6d0d_callee["FUN_005b6d0d"]
    FUN_00405fb1 -->|"call"| FUN_005b6d0d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b6890` | `—` | `0x5b6890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x405fc2` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x405fc2` | No | No |  |
| `FUN_005b6d0d` | `—` | `0x5b6d0d` | `0x405fc5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b6d08` | FUN_005b6890 | — | UNCONDITIONAL_CALL | Yes | Yes |
