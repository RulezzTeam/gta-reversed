# Function: `FUN_00406f6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406f6c` |
| **Signature** | `undefined FUN_00406f6c(void)` |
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
    BB0["Block 0\n0x406f6c\n0x406f7e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406f6c | 0x406f7e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6464f7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406f6c["FUN_00406f6c"]
    FUN_006464f0_caller["FUN_006464f0"]
    FUN_006464f0_caller --> FUN_00406f6c
    None_callee[""]
    FUN_00406f6c -->|"call"| None_callee
    None_callee[""]
    FUN_00406f6c -->|"call"| None_callee
    FUN_006464f7_callee["FUN_006464f7"]
    FUN_00406f6c -->|"call"| FUN_006464f7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006464f0` | `—` | `0x6464f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x406f7b` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x406f7b` | No | No |  |
| `FUN_006464f7` | `—` | `0x6464f7` | `0x406f7e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6464f2` | FUN_006464f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
