# Function: `FUN_004014e2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4014e2` |
| **Signature** | `undefined FUN_004014e2(void)` |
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
    BB0["Block 0\n0x4014e2\n0x4014e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4014e2 | 0x4014e8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x51e566, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004014e2["FUN_004014e2"]
    thunk_FUN_004014e2_caller["thunk_FUN_004014e2"]
    thunk_FUN_004014e2_caller --> FUN_004014e2
    FUN_0051e566_callee["FUN_0051e566"]
    FUN_004014e2 -->|"call"| FUN_0051e566_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_004014e2` | `—` | `0x51e560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0051e566` | `—` | `0x51e566` | `0x4014e8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51e561` | thunk_FUN_004014e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
