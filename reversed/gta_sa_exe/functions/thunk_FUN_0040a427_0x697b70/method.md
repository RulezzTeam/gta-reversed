# Function: `thunk_FUN_0040a427`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697b70` |
| **Signature** | `undefined thunk_FUN_0040a427(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040a427` @ `0x40a427` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x697b71\n0x697b71"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697b71 | 0x697b71 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a427, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040a427["thunk_FUN_0040a427"]
    FUN_00698550_caller["FUN_00698550"]
    FUN_00698550_caller --> thunk_FUN_0040a427
    FUN_006983c0_caller["FUN_006983c0"]
    FUN_006983c0_caller --> thunk_FUN_0040a427
    FUN_0040a427_callee["FUN_0040a427"]
    thunk_FUN_0040a427 -->|"call"| FUN_0040a427_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00698550` | `—` | `0x698550` |
| `FUN_006983c0` | `—` | `0x6983c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a427` | `—` | `0x40a427` | `0x697b71` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x698400` | FUN_006983c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69842e` | FUN_006983c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69845b` | FUN_006983c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69846f` | FUN_006983c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698487` | FUN_006983c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6984ae` | FUN_006983c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6984c6` | FUN_006983c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6984eb` | FUN_006983c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698515` | FUN_006983c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698564` | FUN_00698550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69853a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
