# Function: `thunk_FUN_00402204`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673070` |
| **Signature** | `undefined thunk_FUN_00402204(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00402204` @ `0x402204` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673071\n0x673071"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673071 | 0x673071 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402204, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00402204["thunk_FUN_00402204"]
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> thunk_FUN_00402204
    FUN_00402204_callee["FUN_00402204"]
    thunk_FUN_00402204 -->|"call"| FUN_00402204_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00673540` | `—` | `0x673540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402204` | `—` | `0x402204` | `0x673071` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x673a12` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67304f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673424` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673452` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6734c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673502` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673514` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67352a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
