# Function: `FUN_00407a45`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407a45` |
| **Signature** | `undefined FUN_00407a45(void)` |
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
    BB0["Block 0\n0x407a45\n0x407a58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407a45 | 0x407a58 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4b18d7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407a45["FUN_00407a45"]
    FUN_004b18d0_caller["FUN_004b18d0"]
    FUN_004b18d0_caller --> FUN_00407a45
    None_callee[""]
    FUN_00407a45 -->|"call"| None_callee
    None_callee[""]
    FUN_00407a45 -->|"call"| None_callee
    FUN_004b18d7_callee["FUN_004b18d7"]
    FUN_00407a45 -->|"call"| FUN_004b18d7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b18d0` | `—` | `0x4b18d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x407a55` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x407a55` | No | No |  |
| `FUN_004b18d7` | `—` | `0x4b18d7` | `0x407a58` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b18d2` | FUN_004b18d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
