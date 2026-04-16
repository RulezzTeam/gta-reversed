# Function: `FUN_004040c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4040c0` |
| **Signature** | `undefined FUN_004040c0(void)` |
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
    BB0["Block 0\n0x4040c0\n0x4040c7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4040c0 | 0x4040c7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4db98b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004040c0["FUN_004040c0"]
    FUN_004db7c0_caller["FUN_004db7c0"]
    FUN_004db7c0_caller --> FUN_004040c0
    FUN_004db98b_callee["FUN_004db98b"]
    FUN_004040c0 -->|"call"| FUN_004db98b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004db7c0` | `—` | `0x4db7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004db98b` | `—` | `0x4db98b` | `0x4040c7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4db986` | FUN_004db7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
