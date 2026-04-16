# Function: `FUN_0050e490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50e490` |
| **Signature** | `undefined FUN_0050e490(void)` |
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
    BB0["Block 0\n0x50e490\n0x50e499"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50e490 | 0x50e499 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40808c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050e490["FUN_0050e490"]
    FUN_0051520f_caller["FUN_0051520f"]
    FUN_0051520f_caller --> FUN_0050e490
    FUN_005bc533_caller["FUN_005bc533"]
    FUN_005bc533_caller --> FUN_0050e490
    FUN_00517730_caller["FUN_00517730"]
    FUN_00517730_caller --> FUN_0050e490
    FUN_0040808c_callee["FUN_0040808c"]
    FUN_0050e490 -->|"call"| FUN_0040808c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051520f` | `—` | `0x51520f` |
| `FUN_005bc533` | `—` | `0x5bc533` |
| `FUN_00517730` | `—` | `0x517730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040808c` | `—` | `0x40808c` | `0x50e499` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x515649` | FUN_0051520f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc55e` | FUN_005bc533 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc569` | FUN_005bc533 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc574` | FUN_005bc533 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517733` | FUN_00517730 | — | UNCONDITIONAL_CALL | Yes | Yes |
