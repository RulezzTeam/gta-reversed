# Function: `FUN_0059eeb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59eeb0` |
| **Signature** | `undefined FUN_0059eeb0(void)` |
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
    BB0["Block 0\n0x59eeb0\n0x59eeb2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59eeb0 | 0x59eeb2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407615, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059eeb0["FUN_0059eeb0"]
    FUN_0061af60_caller["FUN_0061af60"]
    FUN_0061af60_caller --> FUN_0059eeb0
    FUN_00407615_callee["FUN_00407615"]
    FUN_0059eeb0 -->|"call"| FUN_00407615_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061af60` | `—` | `0x61af60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407615` | `—` | `0x407615` | `0x59eeb2` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61b044` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b086` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b0fe` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b15b` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b1f5` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b24f` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
