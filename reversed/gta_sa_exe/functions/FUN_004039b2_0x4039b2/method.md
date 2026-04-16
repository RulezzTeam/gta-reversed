# Function: `FUN_004039b2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4039b2` |
| **Signature** | `undefined FUN_004039b2(void)` |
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
    BB0["Block 0\n0x4039b2\n0x4039c5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4039b2 | 0x4039c5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x67a117, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004039b2["FUN_004039b2"]
    FUN_0067a110_caller["FUN_0067a110"]
    FUN_0067a110_caller --> FUN_004039b2
    None_callee[""]
    FUN_004039b2 -->|"call"| None_callee
    None_callee[""]
    FUN_004039b2 -->|"call"| None_callee
    FUN_0067a117_callee["FUN_0067a117"]
    FUN_004039b2 -->|"call"| FUN_0067a117_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067a110` | `—` | `0x67a110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4039c2` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4039c2` | No | No |  |
| `FUN_0067a117` | `—` | `0x67a117` | `0x4039c5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67a112` | FUN_0067a110 | — | UNCONDITIONAL_CALL | Yes | Yes |
