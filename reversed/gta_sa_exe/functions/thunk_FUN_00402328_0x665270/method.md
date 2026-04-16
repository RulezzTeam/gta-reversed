# Function: `thunk_FUN_00402328`

| Property | Value |
| -------- | ----- |
| **Address** | `0x665270` |
| **Signature** | `undefined thunk_FUN_00402328(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00402328` @ `0x402328` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x665271\n0x665271"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x665271 | 0x665271 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402328, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00402328["thunk_FUN_00402328"]
    FUN_00665760_caller["FUN_00665760"]
    FUN_00665760_caller --> thunk_FUN_00402328
    FUN_00402328_callee["FUN_00402328"]
    thunk_FUN_00402328 -->|"call"| FUN_00402328_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00665760` | `—` | `0x665760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402328` | `—` | `0x402328` | `0x665271` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x665c32` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66524f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665644` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665672` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6656e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665722` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665734` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66574a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
