# Function: `FUN_0113f140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f140` |
| **Signature** | `undefined FUN_0113f140(void)` |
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
    BB0["Block 0\n0x113f140\n0x113f152"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f140 | 0x113f152 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f3e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f140["FUN_0113f140"]
    FUN_0113efb0_caller["FUN_0113efb0"]
    FUN_0113efb0_caller --> FUN_0113f140
    FUN_0113e780_caller["FUN_0113e780"]
    FUN_0113e780_caller --> FUN_0113f140
    FUN_0113f3e0_callee["FUN_0113f3e0"]
    FUN_0113f140 -->|"call"| FUN_0113f3e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113efb0` | `—` | `0x113efb0` |
| `FUN_0113e780` | `—` | `0x113e780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f3e0` | `—` | `0x113f3e0` | `0x113f14a` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113e7a7` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e7b5` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e840` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e871` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e934` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ea2d` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ea9c` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ead4` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eb44` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ec20` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f006` | FUN_0113efb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
