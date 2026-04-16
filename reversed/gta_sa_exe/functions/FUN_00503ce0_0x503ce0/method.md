# Function: `FUN_00503ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x503ce0` |
| **Signature** | `undefined FUN_00503ce0(void)` |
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
    BB0["Block 0\n0x503ce0\n0x503ceb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x503ce0 | 0x503ceb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405b7e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00503ce0["FUN_00503ce0"]
    FUN_00504f80_caller["FUN_00504f80"]
    FUN_00504f80_caller --> FUN_00503ce0
    FUN_005047c0_caller["FUN_005047c0"]
    FUN_005047c0_caller --> FUN_00503ce0
    FUN_00405b7e_callee["FUN_00405b7e"]
    FUN_00503ce0 -->|"call"| FUN_00405b7e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00504f80` | `—` | `0x504f80` |
| `FUN_005047c0` | `—` | `0x5047c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405b7e` | `—` | `0x405b7e` | `0x503ceb` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x504fc4` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504feb` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505015` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50503c` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505063` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50508a` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5050b1` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5050d8` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5050ff` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505139` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505217` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50493d` | FUN_005047c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
