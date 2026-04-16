# Function: `thunk_FUN_0156ae30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463540` |
| **Signature** | `undefined thunk_FUN_0156ae30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ae30` @ `0x156ae30` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x463540\n0x156ae41"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463540 | 0x156ae41 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156ae30["thunk_FUN_0156ae30"]
    FUN_00625e76_caller["FUN_00625e76"]
    FUN_00625e76_caller --> thunk_FUN_0156ae30
    FUN_00669090_caller["FUN_00669090"]
    FUN_00669090_caller --> thunk_FUN_0156ae30
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> thunk_FUN_0156ae30
    FUN_006560e6_caller["FUN_006560e6"]
    FUN_006560e6_caller --> thunk_FUN_0156ae30
    FUN_00626260_caller["FUN_00626260"]
    FUN_00626260_caller --> thunk_FUN_0156ae30
    FUN_0061a390_callee["FUN_0061a390"]
    thunk_FUN_0156ae30 -->|"call"| FUN_0061a390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00625e76` | `—` | `0x625e76` |
| `FUN_00669090` | `—` | `0x669090` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_006560e6` | `—` | `0x6560e6` |
| `FUN_00626260` | `—` | `0x626260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x156ae33` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x625f7f` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e0f8` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6561f0` | FUN_006560e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66916c` | FUN_00669090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62642a` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ae30` | FUN_0156ae30 | thunk_FUN_0156ae30 | — | UNCONDITIONAL_JUMP | No | Yes |
