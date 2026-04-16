# Function: `FUN_01134c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1134c90` |
| **Signature** | `undefined FUN_01134c90(void)` |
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
    BB0["Block 0\n0x1134c90\n0x1134ca4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1134c90 | 0x1134ca4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1134bb0, 8) |
| call_arg | callee: (ram, 0x115d5b8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01134c90["FUN_01134c90"]
    FUN_00e3c580_caller["FUN_00e3c580"]
    FUN_00e3c580_caller --> FUN_01134c90
    FUN_01134bb0_callee["FUN_01134bb0"]
    FUN_01134c90 -->|"call"| FUN_01134bb0_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01134c90 -->|"call"| FUN_0115d5b8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3c580` | `—` | `0xe3c580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01134bb0` | `—` | `0x1134bb0` | `0x1134c93` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x1134c9e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3c5cf` | FUN_00e3c580 | — | UNCONDITIONAL_CALL | Yes | Yes |
