# Function: `FUN_006ee240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee240` |
| **Signature** | `undefined FUN_006ee240(void)` |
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
    BB0["Block 0\n0x6ee240\n0x6ee247"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee240 | 0x6ee247 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405b30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ee240["FUN_006ee240"]
    FUN_006ef673_caller["FUN_006ef673"]
    FUN_006ef673_caller --> FUN_006ee240
    FUN_006ecf0a_caller["FUN_006ecf0a"]
    FUN_006ecf0a_caller --> FUN_006ee240
    FUN_006ee5a0_caller["FUN_006ee5a0"]
    FUN_006ee5a0_caller --> FUN_006ee240
    FUN_00405b30_callee["FUN_00405b30"]
    FUN_006ee240 -->|"call"| FUN_00405b30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ef673` | `—` | `0x6ef673` |
| `FUN_006ecf0a` | `—` | `0x6ecf0a` |
| `FUN_006ee5a0` | `—` | `0x6ee5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405b30` | `—` | `0x405b30` | `0x6ee247` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6efc9b` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed094` | FUN_006ecf0a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed2d6` | FUN_006ecf0a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed47f` | FUN_006ecf0a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed6b8` | FUN_006ecf0a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee73d` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eeb94` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eeed2` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef323` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef63c` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
