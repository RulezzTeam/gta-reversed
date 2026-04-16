# Function: `FUN_00401b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401b00` |
| **Signature** | `undefined FUN_00401b00(void)` |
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
    BB0["Block 0\n0x401b00\n0x401b07"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401b00 | 0x401b07 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f9e9b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401b00["FUN_00401b00"]
    FUN_004f9e90_caller["FUN_004f9e90"]
    FUN_004f9e90_caller --> FUN_00401b00
    FUN_004f9e9b_callee["FUN_004f9e9b"]
    FUN_00401b00 -->|"call"| FUN_004f9e9b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f9e90` | `—` | `0x4f9e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f9e9b` | `—` | `0x4f9e9b` | `0x401b07` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f9e96` | FUN_004f9e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
