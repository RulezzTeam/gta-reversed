# Function: `FUN_00599210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x599210` |
| **Signature** | `undefined FUN_00599210(void)` |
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
    BB0["Block 0\n0x599210\n0x59921e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x599210 | 0x59921e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x405bef, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00599210["FUN_00599210"]
    FUN_00599770_caller["FUN_00599770"]
    FUN_00599770_caller --> FUN_00599210
    _rand_callee["_rand"]
    FUN_00599210 -->|"call"| _rand_callee
    FUN_00405bef_callee["FUN_00405bef"]
    FUN_00599210 -->|"call"| FUN_00405bef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00599770` | `—` | `0x599770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x599219` | No | No |  |
| `FUN_00405bef` | `—` | `0x405bef` | `0x59921e` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5998ef` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59990d` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59992d` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59994b` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
