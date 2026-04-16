# Function: `FUN_004011d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4011d8` |
| **Signature** | `undefined FUN_004011d8(void)` |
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
    BB0["Block 0\n0x4011d8\n0x4011ea"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4011d8 | 0x4011ea | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x65dc77, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004011d8["FUN_004011d8"]
    FUN_0065dc70_caller["FUN_0065dc70"]
    FUN_0065dc70_caller --> FUN_004011d8
    None_callee[""]
    FUN_004011d8 -->|"call"| None_callee
    None_callee[""]
    FUN_004011d8 -->|"call"| None_callee
    FUN_0065dc77_callee["FUN_0065dc77"]
    FUN_004011d8 -->|"call"| FUN_0065dc77_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065dc70` | `—` | `0x65dc70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4011e7` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4011e7` | No | No |  |
| `FUN_0065dc77` | `—` | `0x65dc77` | `0x4011ea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65dc72` | FUN_0065dc70 | — | UNCONDITIONAL_CALL | Yes | Yes |
