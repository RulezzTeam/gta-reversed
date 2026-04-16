# Function: `thunk_FUN_00402274`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632190` |
| **Signature** | `undefined thunk_FUN_00402274(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00402274` @ `0x402274` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x632192\n0x632192"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x632192 | 0x632192 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402274, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00402274["thunk_FUN_00402274"]
    FUN_00638296_caller["FUN_00638296"]
    FUN_00638296_caller --> thunk_FUN_00402274
    FUN_00639cb0_caller["FUN_00639cb0"]
    FUN_00639cb0_caller --> thunk_FUN_00402274
    FUN_006381a0_caller["FUN_006381a0"]
    FUN_006381a0_caller --> thunk_FUN_00402274
    FUN_00402274_callee["FUN_00402274"]
    thunk_FUN_00402274 -->|"call"| FUN_00402274_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00638296` | `—` | `0x638296` |
| `FUN_00639cb0` | `—` | `0x639cb0` |
| `FUN_006381a0` | `—` | `0x6381a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402274` | `—` | `0x402274` | `0x632192` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6381f0` | FUN_006381a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639d64` | FUN_00639cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638404` | FUN_00638296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639a47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
