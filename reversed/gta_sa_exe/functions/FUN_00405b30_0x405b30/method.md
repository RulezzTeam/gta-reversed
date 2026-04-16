# Function: `FUN_00405b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405b30` |
| **Signature** | `undefined FUN_00405b30(void)` |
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
    BB0["Block 0\n0x405b30\n0x405b45"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405b30 | 0x405b45 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ee24c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405b30["FUN_00405b30"]
    FUN_006ee240_caller["FUN_006ee240"]
    FUN_006ee240_caller --> FUN_00405b30
    FUN_006ee24c_callee["FUN_006ee24c"]
    FUN_00405b30 -->|"call"| FUN_006ee24c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ee240` | `—` | `0x6ee240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006ee24c` | `—` | `0x6ee24c` | `0x405b45` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ee247` | FUN_006ee240 | — | UNCONDITIONAL_CALL | Yes | Yes |
