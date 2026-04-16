# Function: `FUN_004045b5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4045b5` |
| **Signature** | `undefined FUN_004045b5(void)` |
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
    BB0["Block 0\n0x4045b5\n0x4045c7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4045b5 | 0x4045c7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x5980fd, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004045b5["FUN_004045b5"]
    FUN_005980f0_caller["FUN_005980f0"]
    FUN_005980f0_caller --> FUN_004045b5
    None_callee[""]
    FUN_004045b5 -->|"call"| None_callee
    None_callee[""]
    FUN_004045b5 -->|"call"| None_callee
    FUN_005980fd_callee["FUN_005980fd"]
    FUN_004045b5 -->|"call"| FUN_005980fd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005980f0` | `—` | `0x5980f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4045c4` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4045c4` | No | No |  |
| `FUN_005980fd` | `—` | `0x5980fd` | `0x4045c7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5980f8` | FUN_005980f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
