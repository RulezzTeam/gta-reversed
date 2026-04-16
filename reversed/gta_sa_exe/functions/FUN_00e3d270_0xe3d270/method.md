# Function: `FUN_00e3d270`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d270` |
| **Signature** | `undefined FUN_00e3d270(void)` |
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
    BB0["Block 0\n0xe3d270\n0xe3d282"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3d270 | 0xe3d282 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3d4f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3d270["FUN_00e3d270"]
    FUN_00e3da00_caller["FUN_00e3da00"]
    FUN_00e3da00_caller --> FUN_00e3d270
    FUN_00e3cf30_caller["FUN_00e3cf30"]
    FUN_00e3cf30_caller --> FUN_00e3d270
    max_size_callee["max_size"]
    FUN_00e3d270 -->|"call"| max_size_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3da00` | `—` | `0xe3da00` |
| `FUN_00e3cf30` | `—` | `0xe3cf30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `max_size` | `—` | `0xe3d4f0` | `0xe3d27a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3cf8c` | FUN_00e3cf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cfc1` | FUN_00e3cf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3da32` | FUN_00e3da00 | — | UNCONDITIONAL_CALL | Yes | Yes |
