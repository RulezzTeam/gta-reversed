# Function: `FUN_004075e5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4075e5` |
| **Signature** | `undefined FUN_004075e5(void)` |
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
    BB0["Block 0\n0x4075e5\n0x4075eb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4075e5 | 0x4075eb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x67eb90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004075e5["FUN_004075e5"]
    FUN_0067e7b0_caller["FUN_0067e7b0"]
    FUN_0067e7b0_caller --> FUN_004075e5
    FUN_0067eb90_callee["FUN_0067eb90"]
    FUN_004075e5 -->|"call"| FUN_0067eb90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067e7b0` | `—` | `0x67e7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0067eb90` | `—` | `0x67eb90` | `0x4075eb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67eb8b` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
