# Function: `thunk_FUN_0040a221`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b6c0` |
| **Signature** | `undefined thunk_FUN_0040a221(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040a221` @ `0x40a221` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63b6c1\n0x63b6c1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b6c1 | 0x63b6c1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a221, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040a221["thunk_FUN_0040a221"]
    FUN_00640e60_caller["FUN_00640e60"]
    FUN_00640e60_caller --> thunk_FUN_0040a221
    FUN_0040a221_callee["FUN_0040a221"]
    thunk_FUN_0040a221 -->|"call"| FUN_0040a221_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00640e60` | `—` | `0x640e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a221` | `—` | `0x40a221` | `0x63b6c1` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x640e84` | FUN_00640e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640e9f` | FUN_00640e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640eae` | FUN_00640e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640ebf` | FUN_00640e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640eef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640efc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
