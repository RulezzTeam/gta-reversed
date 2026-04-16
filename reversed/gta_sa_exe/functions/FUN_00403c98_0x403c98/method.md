# Function: `FUN_00403c98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403c98` |
| **Signature** | `undefined FUN_00403c98(void)` |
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
    BB0["Block 0\n0x403c98\n0x403caa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403c98 | 0x403caa | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6c4197, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403c98["FUN_00403c98"]
    FUN_006c4190_caller["FUN_006c4190"]
    FUN_006c4190_caller --> FUN_00403c98
    None_callee[""]
    FUN_00403c98 -->|"call"| None_callee
    None_callee[""]
    FUN_00403c98 -->|"call"| None_callee
    FUN_006c4197_callee["FUN_006c4197"]
    FUN_00403c98 -->|"call"| FUN_006c4197_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c4190` | `—` | `0x6c4190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x403ca7` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x403ca7` | No | No |  |
| `FUN_006c4197` | `—` | `0x6c4197` | `0x403caa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c4192` | FUN_006c4190 | — | UNCONDITIONAL_CALL | Yes | Yes |
