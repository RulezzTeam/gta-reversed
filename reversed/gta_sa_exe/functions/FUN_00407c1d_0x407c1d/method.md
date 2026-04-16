# Function: `FUN_00407c1d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407c1d` |
| **Signature** | `undefined FUN_00407c1d(void)` |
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
    BB0["Block 0\n0x407c1d\n0x407c32"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407c1d | 0x407c32 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x682cb7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407c1d["FUN_00407c1d"]
    FUN_00682cb0_caller["FUN_00682cb0"]
    FUN_00682cb0_caller --> FUN_00407c1d
    None_callee[""]
    FUN_00407c1d -->|"call"| None_callee
    None_callee[""]
    FUN_00407c1d -->|"call"| None_callee
    FUN_00682cb7_callee["FUN_00682cb7"]
    FUN_00407c1d -->|"call"| FUN_00682cb7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00682cb0` | `—` | `0x682cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x407c2f` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x407c2f` | No | No |  |
| `FUN_00682cb7` | `—` | `0x682cb7` | `0x407c32` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x682cb2` | FUN_00682cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
