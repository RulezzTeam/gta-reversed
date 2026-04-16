# Function: `FUN_00407465`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407465` |
| **Signature** | `undefined FUN_00407465(void)` |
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
    BB0["Block 0\n0x407465\n0x407477"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407465 | 0x407477 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4619c7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407465["FUN_00407465"]
    FUN_004619c0_caller["FUN_004619c0"]
    FUN_004619c0_caller --> FUN_00407465
    None_callee[""]
    FUN_00407465 -->|"call"| None_callee
    None_callee[""]
    FUN_00407465 -->|"call"| None_callee
    FUN_004619c7_callee["FUN_004619c7"]
    FUN_00407465 -->|"call"| FUN_004619c7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004619c0` | `—` | `0x4619c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x407474` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x407474` | No | No |  |
| `FUN_004619c7` | `—` | `0x4619c7` | `0x407477` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4619c2` | FUN_004619c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
