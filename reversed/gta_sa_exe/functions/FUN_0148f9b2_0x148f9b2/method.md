# Function: `FUN_0148f9b2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f9b2` |
| **Signature** | `undefined FUN_0148f9b2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x148f9b2\n0x148f9c5"]
    BB1["Block 1\n0x148f9c7\n0x148f9d6"]
    BB2["Block 2\n0x148f9da\n0x148f9da"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f9b2 | 0x148f9c5 | 0 | 2 |
| 1 | 0x148f9c7 | 0x148f9d6 | 1 | 1 |
| 2 | 0x148f9da | 0x148f9da | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10014988, 4) |
| call_arg | callee: (ram, 0x14928b9, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148f9b2["FUN_0148f9b2"]
    FUN_01491275_caller["FUN_01491275"]
    FUN_01491275_caller --> FUN_0148f9b2
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> FUN_0148f9b2
    FUN_0148f9df_caller["FUN_0148f9df"]
    FUN_0148f9df_caller --> FUN_0148f9b2
    None_callee[""]
    FUN_0148f9b2 --->|"indirect"| None_callee
    _abort_callee["_abort"]
    FUN_0148f9b2 -->|"call"| _abort_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01491275` | `—` | `0x1491275` |
| `FindHandler` | `—` | `0x1490382` |
| `FUN_0148f9df` | `—` | `0x148f9df` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10014988, 4)` | `—` | `(ram, 0x10014988, 4)` | `0x148f9cb` | Yes | No |  |
| `_abort` | `—` | `0x14928b9` | `0x148f9da` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x149129b` | FUN_01491275 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148fa07` | FUN_0148f9df | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149056f` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
