# Function: `FUN_00407c05`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407c05` |
| **Signature** | `undefined FUN_00407c05(void)` |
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
    BB0["Block 0\n0x407c05\n0x407c18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407c05 | 0x407c18 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6883d7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407c05["FUN_00407c05"]
    FUN_006883d0_caller["FUN_006883d0"]
    FUN_006883d0_caller --> FUN_00407c05
    None_callee[""]
    FUN_00407c05 -->|"call"| None_callee
    None_callee[""]
    FUN_00407c05 -->|"call"| None_callee
    FUN_006883d7_callee["FUN_006883d7"]
    FUN_00407c05 -->|"call"| FUN_006883d7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006883d0` | `—` | `0x6883d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x407c15` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x407c15` | No | No |  |
| `FUN_006883d7` | `—` | `0x6883d7` | `0x407c18` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6883d2` | FUN_006883d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
