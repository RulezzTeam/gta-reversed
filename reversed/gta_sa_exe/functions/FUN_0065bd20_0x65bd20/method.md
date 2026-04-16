# Function: `FUN_0065bd20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65bd20` |
| **Signature** | `undefined FUN_0065bd20(void)` |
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
    BB0["Block 0\n0x65bd20\n0x65bd2d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65bd20 | 0x65bd2d | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| call_arg | callee: (ram, 0x4016ef, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065bd20["FUN_0065bd20"]
    FUN_0065c537_caller["FUN_0065c537"]
    FUN_0065c537_caller --> FUN_0065bd20
    FUN_0063c0a0_caller["FUN_0063c0a0"]
    FUN_0063c0a0_caller --> FUN_0065bd20
    FUN_004bbcd0_caller["FUN_004bbcd0"]
    FUN_004bbcd0_caller --> FUN_0065bd20
    FUN_0065ced0_caller["FUN_0065ced0"]
    FUN_0065ced0_caller --> FUN_0065bd20
    FUN_004bb800_caller["FUN_004bb800"]
    FUN_004bb800_caller --> FUN_0065bd20
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0065bd20 -->|"call"| FUN_0061a3b0_callee
    FUN_004016ef_callee["FUN_004016ef"]
    FUN_0065bd20 -->|"call"| FUN_004016ef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065c537` | `—` | `0x65c537` |
| `FUN_0063c0a0` | `—` | `0x63c0a0` |
| `FUN_004bbcd0` | `—` | `0x4bbcd0` |
| `FUN_0065ced0` | `—` | `0x65ced0` |
| `FUN_004bb800` | `—` | `0x4bb800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x65bd23` | No | No |  |
| `FUN_004016ef` | `—` | `0x4016ef` | `0x65bd2d` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bbaa6` | FUN_004bb800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbdfe` | FUN_004bbcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c5e5` | FUN_0065c537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cf17` | FUN_0065ced0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c1c1` | FUN_0063c0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c206` | FUN_0063c0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490e59` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
