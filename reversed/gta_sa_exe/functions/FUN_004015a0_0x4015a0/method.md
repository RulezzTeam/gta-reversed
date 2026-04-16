# Function: `FUN_004015a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4015a0` |
| **Signature** | `undefined FUN_004015a0(void)` |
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
    BB0["Block 0\n0x4015a0\n0x4015b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4015a0 | 0x4015b4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x73af18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004015a0["FUN_004015a0"]
    FUN_0073af00_caller["FUN_0073af00"]
    FUN_0073af00_caller --> FUN_004015a0
    None_callee[""]
    FUN_004015a0 -->|"call"| None_callee
    None_callee[""]
    FUN_004015a0 -->|"call"| None_callee
    FUN_0073af18_callee["FUN_0073af18"]
    FUN_004015a0 -->|"call"| FUN_0073af18_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073af00` | `—` | `0x73af00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4015b1` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4015b1` | No | No |  |
| `FUN_0073af18` | `—` | `0x73af18` | `0x4015b4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73af13` | FUN_0073af00 | — | UNCONDITIONAL_CALL | Yes | Yes |
