# Function: `FUN_004c53c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c53c0` |
| **Signature** | `undefined FUN_004c53c0(void)` |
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
    BB0["Block 0\n0x4c53c0\n0x4c53f1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c53c0 | 0x4c53f1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c53c0["FUN_004c53c0"]
    FUN_006dfa20_caller["FUN_006dfa20"]
    FUN_006dfa20_caller --> FUN_004c53c0
    FUN_006d39e0_caller["FUN_006d39e0"]
    FUN_006d39e0_caller --> FUN_004c53c0
    FUN_006d30b0_caller["FUN_006d30b0"]
    FUN_006d30b0_caller --> FUN_004c53c0
    FUN_006d3a50_caller["FUN_006d3a50"]
    FUN_006d3a50_caller --> FUN_004c53c0
    FUN_004c7dd0_caller["FUN_004c7dd0"]
    FUN_004c7dd0_caller --> FUN_004c53c0
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_004c53c0
    FUN_004c7d20_caller["FUN_004c7d20"]
    FUN_004c7d20_caller --> FUN_004c53c0
    FUN_006d3830_caller["FUN_006d3830"]
    FUN_006d3830_caller --> FUN_004c53c0
    FUN_006d3080_caller["FUN_006d3080"]
    FUN_006d3080_caller --> FUN_004c53c0
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_004c53c0 -->|"call"| FUN_007f0dc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006dfa20` | `—` | `0x6dfa20` |
| `FUN_006d39e0` | `—` | `0x6d39e0` |
| `FUN_006d30b0` | `—` | `0x6d30b0` |
| `FUN_006d3a50` | `—` | `0x6d3a50` |
| `FUN_004c7dd0` | `—` | `0x4c7dd0` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_004c7d20` | `—` | `0x4c7d20` |
| `FUN_006d3830` | `—` | `0x6d3830` |
| `FUN_006d3080` | `—` | `0x6d3080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x4c53e5` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c7d34` | FUN_004c7d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3842` | FUN_006d3830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3a5d` | FUN_006d3a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfa5c` | FUN_006dfa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d39ee` | FUN_006d39e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3a2d` | FUN_006d39e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d308a` | FUN_006d3080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d30ba` | FUN_006d30b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7dd9` | FUN_004c7dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac73b` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c96b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
