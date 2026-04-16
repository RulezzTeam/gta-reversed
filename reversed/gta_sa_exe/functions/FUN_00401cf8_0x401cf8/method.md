# Function: `FUN_00401cf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401cf8` |
| **Signature** | `undefined FUN_00401cf8(void)` |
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
    BB0["Block 0\n0x401cf8\n0x401cfd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401cf8 | 0x401cfd | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x468d5d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401cf8["FUN_00401cf8"]
    FUN_00468d50_caller["FUN_00468d50"]
    FUN_00468d50_caller --> FUN_00401cf8
    FUN_00468d5d_callee["FUN_00468d5d"]
    FUN_00401cf8 -->|"call"| FUN_00468d5d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468d50` | `—` | `0x468d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00468d5d` | `—` | `0x468d5d` | `0x401cfd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468d58` | FUN_00468d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
