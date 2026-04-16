# Function: `FUN_00409c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409c70` |
| **Signature** | `undefined FUN_00409c70(void)` |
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
    BB0["Block 0\n0x409c70\n0x409c89"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409c70 | 0x409c89 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409c10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409c70["FUN_00409c70"]
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> FUN_00409c70
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_00409c70
    FUN_006f7900_caller["FUN_006f7900"]
    FUN_006f7900_caller --> FUN_00409c70
    FUN_006119d0_caller["FUN_006119d0"]
    FUN_006119d0_caller --> FUN_00409c70
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_00409c70 -->|"call"| FUN_00409c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_006f7900` | `—` | `0x6f7900` |
| `FUN_006119d0` | `—` | `0x6119d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409c10` | `—` | `0x409c10` | `0x409c89` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x611a2c` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611a45` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6119fe` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611a18` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611a5f` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611a79` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611a93` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611aaa` | FUN_006119d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a15a` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd7ec` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7d49` | FUN_006f7900 | — | UNCONDITIONAL_CALL | Yes | Yes |
