# Function: `FUN_004015c3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4015c3` |
| **Signature** | `undefined FUN_004015c3(void)` |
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
    BB0["Block 0\n0x4015c3\n0x4015d5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4015c3 | 0x4015d5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6949a7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004015c3["FUN_004015c3"]
    FUN_006949a0_caller["FUN_006949a0"]
    FUN_006949a0_caller --> FUN_004015c3
    None_callee[""]
    FUN_004015c3 -->|"call"| None_callee
    None_callee[""]
    FUN_004015c3 -->|"call"| None_callee
    FUN_006949a7_callee["FUN_006949a7"]
    FUN_004015c3 -->|"call"| FUN_006949a7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006949a0` | `—` | `0x6949a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4015d2` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4015d2` | No | No |  |
| `FUN_006949a7` | `—` | `0x6949a7` | `0x4015d5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6949a2` | FUN_006949a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
