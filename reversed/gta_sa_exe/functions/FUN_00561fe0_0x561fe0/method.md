# Function: `FUN_00561fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561fe0` |
| **Signature** | `undefined FUN_00561fe0(void)` |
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
    BB0["Block 0\n0x561fe0\n0x561fe3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561fe0 | 0x561fe3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x404cd2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00561fe0["FUN_00561fe0"]
    FUN_005afbc0_caller["FUN_005afbc0"]
    FUN_005afbc0_caller --> FUN_00561fe0
    FUN_005b05a0_caller["FUN_005b05a0"]
    FUN_005b05a0_caller --> FUN_00561fe0
    FUN_00404cd2_callee["FUN_00404cd2"]
    FUN_00561fe0 -->|"call"| FUN_00404cd2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005afbc0` | `—` | `0x5afbc0` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00404cd2` | `—` | `0x404cd2` | `0x561fe3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b074f` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afd44` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afd51` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
