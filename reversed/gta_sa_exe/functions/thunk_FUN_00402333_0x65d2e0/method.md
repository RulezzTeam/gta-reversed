# Function: `thunk_FUN_00402333`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65d2e0` |
| **Signature** | `undefined thunk_FUN_00402333(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00402333` @ `0x402333` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65d2e1\n0x65d2e1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65d2e1 | 0x65d2e1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402333, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00402333["thunk_FUN_00402333"]
    FUN_0065d540_caller["FUN_0065d540"]
    FUN_0065d540_caller --> thunk_FUN_00402333
    FUN_0065d780_caller["FUN_0065d780"]
    FUN_0065d780_caller --> thunk_FUN_00402333
    FUN_00402333_callee["FUN_00402333"]
    thunk_FUN_00402333 -->|"call"| FUN_00402333_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065d540` | `—` | `0x65d540` |
| `FUN_0065d780` | `—` | `0x65d780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402333` | `—` | `0x402333` | `0x65d2e1` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65da31` | FUN_0065d780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d578` | FUN_0065d540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d5a5` | FUN_0065d540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d5ef` | FUN_0065d540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d60e` | FUN_0065d540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d74f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d764` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d771` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
