# Function: `FUN_004dd3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dd3c0` |
| **Signature** | `undefined FUN_004dd3c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4dd3c0\n0x4dd3c9"]
    BB1["Block 1\n0x4dd3ee\n0x4dd3f6"]
    BB2["Block 2\n0x4dd3f8\n0x4dd3fd"]
    BB3["Block 3\n0x4dd3ff\n0x4dd407"]
    BB4["Block 4\n0x4dd409\n0x4dd411"]
    BB5["Block 5\n0x4dd3cb\n0x4dd3cb"]
    BB6["Block 6\n0x4dd3cd\n0x4dd3d2"]
    BB7["Block 7\n0x4dd3d4\n0x4dd3dc"]
    BB8["Block 8\n0x4dd3de\n0x4dd3e3"]
    BB9["Block 9\n0x4dd416\n0x4dd416"]
    BB10["Block 10\n0x4dd3e5\n0x4dd3e9"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dd3c0 | 0x4dd3c9 | 0 | 2 |
| 1 | 0x4dd3ee | 0x4dd3f6 | 1 | 2 |
| 2 | 0x4dd3f8 | 0x4dd3fd | 1 | 2 |
| 3 | 0x4dd3ff | 0x4dd407 | 1 | 2 |
| 4 | 0x4dd409 | 0x4dd411 | 1 | 0 |
| 5 | 0x4dd3cb | 0x4dd3cb | 1 | 2 |
| 6 | 0x4dd3cd | 0x4dd3d2 | 1 | 2 |
| 7 | 0x4dd3d4 | 0x4dd3dc | 2 | 2 |
| 8 | 0x4dd3de | 0x4dd3e3 | 1 | 2 |
| 9 | 0x4dd416 | 0x4dd416 | 6 | 0 |
| 10 | 0x4dd3e5 | 0x4dd3e9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dd0d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4dd270, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dd3c0["FUN_004dd3c0"]
    FUN_004aac90_caller["FUN_004aac90"]
    FUN_004aac90_caller --> FUN_004dd3c0
    FUN_004dd0d0_callee["FUN_004dd0d0"]
    FUN_004dd3c0 -->|"call"| FUN_004dd0d0_callee
    FUN_004dd270_callee["FUN_004dd270"]
    FUN_004dd3c0 -->|"call"| FUN_004dd270_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004aac90` | `—` | `0x4aac90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dd0d0` | `—` | `0x4dd0d0` | `0x4dd3e9` | No | No |  |
| `FUN_004dd270` | `—` | `0x4dd270` | `0x4dd411` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aad63` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad7d` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad97` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aadb5` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aadd3` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aadf1` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aae0f` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aae2d` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aae4b` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aae69` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aae87` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aaea5` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aaec3` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
