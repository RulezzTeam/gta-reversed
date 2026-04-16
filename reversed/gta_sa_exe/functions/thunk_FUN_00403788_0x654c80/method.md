# Function: `thunk_FUN_00403788`

| Property | Value |
| -------- | ----- |
| **Address** | `0x654c80` |
| **Signature** | `undefined thunk_FUN_00403788(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00403788` @ `0x403788` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x654c81\n0x654c81"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x654c81 | 0x654c81 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403788, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00403788["thunk_FUN_00403788"]
    FUN_00656e70_caller["FUN_00656e70"]
    FUN_00656e70_caller --> thunk_FUN_00403788
    FUN_00658020_caller["FUN_00658020"]
    FUN_00658020_caller --> thunk_FUN_00403788
    FUN_00403788_callee["FUN_00403788"]
    thunk_FUN_00403788 -->|"call"| FUN_00403788_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00656e70` | `—` | `0x656e70` |
| `FUN_00658020` | `—` | `0x658020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403788` | `—` | `0x403788` | `0x654c81` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x656e83` | FUN_00656e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656eda` | FUN_00656e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656efa` | FUN_00656e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656f18` | FUN_00656e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656f50` | FUN_00656e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656f65` | FUN_00656e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658054` | FUN_00658020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6580d6` | FUN_00658020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65813f` | FUN_00658020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65817f` | FUN_00658020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658196` | FUN_00658020 | — | UNCONDITIONAL_CALL | Yes | Yes |
