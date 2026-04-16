# Function: `FUN_00401b46`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401b46` |
| **Signature** | `undefined FUN_00401b46(void)` |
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
    BB0["Block 0\n0x401b46\n0x401b5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401b46 | 0x401b5c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4f39ca, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401b46["FUN_00401b46"]
    FUN_004f39c0_caller["FUN_004f39c0"]
    FUN_004f39c0_caller --> FUN_00401b46
    None_callee[""]
    FUN_00401b46 -->|"call"| None_callee
    None_callee[""]
    FUN_00401b46 -->|"call"| None_callee
    FUN_004f39ca_callee["FUN_004f39ca"]
    FUN_00401b46 -->|"call"| FUN_004f39ca_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f39c0` | `—` | `0x4f39c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401b59` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401b59` | No | No |  |
| `FUN_004f39ca` | `—` | `0x4f39ca` | `0x401b5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f39c5` | FUN_004f39c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
