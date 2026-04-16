# Function: `thunk_FUN_00405876`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6de880` |
| **Signature** | `undefined thunk_FUN_00405876(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00405876` @ `0x405876` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6de881\n0x6de881"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6de881 | 0x6de881 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405876, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00405876["thunk_FUN_00405876"]
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> thunk_FUN_00405876
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> thunk_FUN_00405876
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> thunk_FUN_00405876
    FUN_00405876_callee["FUN_00405876"]
    thunk_FUN_00405876 -->|"call"| FUN_00405876_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006c0810` | `—` | `0x6c0810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405876` | `—` | `0x405876` | `0x6de881` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bd38c` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0afd` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab136` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab1fd` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab2b7` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
