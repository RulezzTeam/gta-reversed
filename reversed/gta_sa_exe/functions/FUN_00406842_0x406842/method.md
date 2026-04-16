# Function: `FUN_00406842`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406842` |
| **Signature** | `undefined FUN_00406842(void)` |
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
    BB0["Block 0\n0x406842\n0x406855"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406842 | 0x406855 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x61dc17, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406842["FUN_00406842"]
    FUN_0061dc10_caller["FUN_0061dc10"]
    FUN_0061dc10_caller --> FUN_00406842
    None_callee[""]
    FUN_00406842 -->|"call"| None_callee
    None_callee[""]
    FUN_00406842 -->|"call"| None_callee
    FUN_0061dc17_callee["FUN_0061dc17"]
    FUN_00406842 -->|"call"| FUN_0061dc17_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061dc10` | `—` | `0x61dc10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x406852` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x406852` | No | No |  |
| `FUN_0061dc17` | `—` | `0x61dc17` | `0x406855` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61dc12` | FUN_0061dc10 | — | UNCONDITIONAL_CALL | Yes | Yes |
