# Function: `FUN_004019e5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4019e5` |
| **Signature** | `undefined FUN_004019e5(void)` |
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
    BB0["Block 0\n0x4019e5\n0x4019f7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4019e5 | 0x4019f7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x5ed4ba, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004019e5["FUN_004019e5"]
    FUN_005ed4b0_caller["FUN_005ed4b0"]
    FUN_005ed4b0_caller --> FUN_004019e5
    None_callee[""]
    FUN_004019e5 -->|"call"| None_callee
    None_callee[""]
    FUN_004019e5 -->|"call"| None_callee
    FUN_005ed4ba_callee["FUN_005ed4ba"]
    FUN_004019e5 -->|"call"| FUN_005ed4ba_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ed4b0` | `—` | `0x5ed4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4019f4` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4019f4` | No | No |  |
| `FUN_005ed4ba` | `—` | `0x5ed4ba` | `0x4019f7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed4b5` | FUN_005ed4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
