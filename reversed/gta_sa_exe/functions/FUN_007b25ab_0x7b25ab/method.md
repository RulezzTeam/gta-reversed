# Function: `FUN_007b25ab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b25ab` |
| **Signature** | `undefined FUN_007b25ab(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b25ab\n0x7b25b7"]
    BB1["Block 1\n0x7b25b9\n0x7b25d0"]
    BB2["Block 2\n0x7b25d2\n0x7b25d3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b25ab | 0x7b25b7 | 0 | 2 |
| 1 | 0x7b25b9 | 0x7b25d0 | 1 | 1 |
| 2 | 0x7b25d2 | 0x7b25d3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7af7a1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b25ab["FUN_007b25ab"]
    FUN_007b3be1_caller["FUN_007b3be1"]
    FUN_007b3be1_caller --> FUN_007b25ab
    FUN_007a65fb_caller["FUN_007a65fb"]
    FUN_007a65fb_caller --> FUN_007b25ab
    FUN_007aba8f_caller["FUN_007aba8f"]
    FUN_007aba8f_caller --> FUN_007b25ab
    FUN_007b32c6_caller["FUN_007b32c6"]
    FUN_007b32c6_caller --> FUN_007b25ab
    FUN_007aa21b_caller["FUN_007aa21b"]
    FUN_007aa21b_caller --> FUN_007b25ab
    FUN_007b3f4b_caller["FUN_007b3f4b"]
    FUN_007b3f4b_caller --> FUN_007b25ab
    FUN_007b3cdc_caller["FUN_007b3cdc"]
    FUN_007b3cdc_caller --> FUN_007b25ab
    FUN_007a9ce7_caller["FUN_007a9ce7"]
    FUN_007a9ce7_caller --> FUN_007b25ab
    FUN_007abaf3_caller["FUN_007abaf3"]
    FUN_007abaf3_caller --> FUN_007b25ab
    FUN_007a3df6_caller["FUN_007a3df6"]
    FUN_007a3df6_caller --> FUN_007b25ab
    FUN_007a67a3_caller["FUN_007a67a3"]
    FUN_007a67a3_caller --> FUN_007b25ab
    FUN_007abda5_caller["FUN_007abda5"]
    FUN_007abda5_caller --> FUN_007b25ab
    FUN_007af7a1_callee["FUN_007af7a1"]
    FUN_007b25ab -->|"call"| FUN_007af7a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b3be1` | `—` | `0x7b3be1` |
| `FUN_007a65fb` | `—` | `0x7a65fb` |
| `FUN_007aba8f` | `—` | `0x7aba8f` |
| `FUN_007b32c6` | `—` | `0x7b32c6` |
| `FUN_007aa21b` | `—` | `0x7aa21b` |
| `FUN_007b3f4b` | `—` | `0x7b3f4b` |
| `FUN_007b3cdc` | `—` | `0x7b3cdc` |
| `FUN_007a9ce7` | `—` | `0x7a9ce7` |
| `FUN_007abaf3` | `—` | `0x7abaf3` |
| `FUN_007a3df6` | `—` | `0x7a3df6` |
| `FUN_007a67a3` | `—` | `0x7a67a3` |
| `FUN_007abda5` | `—` | `0x7abda5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007af7a1` | `—` | `0x7af7a1` | `0x7b25b0` | No | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b3cd0` | FUN_007b3be1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3dfc` | FUN_007a3df6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6601` | FUN_007a65fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6867` | FUN_007a67a3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9cfc` | FUN_007a9ce7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3fbe` | FUN_007b3f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3fcc` | FUN_007b3f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3fda` | FUN_007b3f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3fe8` | FUN_007b3f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abeca` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abf04` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abf1a` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abf34` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abf79` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abf91` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abfa5` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abfca` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abfe4` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abffe` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac052` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac0a4` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac116` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac168` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac1bd` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac1d3` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac20b` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ababb` | FUN_007aba8f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abad0` | FUN_007aba8f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abb0f` | FUN_007abaf3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abb2c` | FUN_007abaf3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3ab1` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa377` | FUN_007aa21b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3ce0` | FUN_007b3cdc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6644` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
