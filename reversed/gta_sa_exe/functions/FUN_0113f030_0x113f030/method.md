# Function: `FUN_0113f030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f030` |
| **Signature** | `undefined FUN_0113f030(void)` |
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
    BB0["Block 0\n0x113f030\n0x113f048"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f030 | 0x113f048 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f030["FUN_0113f030"]
    FUN_0113e430_caller["FUN_0113e430"]
    FUN_0113e430_caller --> FUN_0113f030
    _common_data___caller["~common_data<>"]
    _common_data___caller --> FUN_0113f030
    FUN_00e3ab50_callee["FUN_00e3ab50"]
    FUN_0113f030 -->|"call"| FUN_00e3ab50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e430` | `—` | `0x113e430` |
| `~common_data<>` | `—` | `0x113f910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113f040` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113e4fb` | FUN_0113e430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f91d` | ~common_data<> | — | UNCONDITIONAL_CALL | Yes | Yes |
