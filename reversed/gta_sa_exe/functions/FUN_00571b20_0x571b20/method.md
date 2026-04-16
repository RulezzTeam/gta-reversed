# Function: `FUN_00571b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x571b20` |
| **Signature** | `undefined FUN_00571b20(void)` |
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
    BB0["Block 0\n0x571b20\n0x571b61"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x571b20 | 0x571b61 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5fb9c0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5fc7e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00571b20["FUN_00571b20"]
    FUN_00403768_caller["FUN_00403768"]
    FUN_00403768_caller --> FUN_00571b20
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00571b20 -->|"call"| FUN_0056e210_callee
    FUN_005fb9c0_callee["FUN_005fb9c0"]
    FUN_00571b20 -->|"call"| FUN_005fb9c0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00571b20 -->|"call"| FUN_0056e210_callee
    FUN_005fc7e0_callee["FUN_005fc7e0"]
    FUN_00571b20 -->|"call"| FUN_005fc7e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403768` | `—` | `0x403768` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x571b31` | No | No |  |
| `FUN_005fb9c0` | `—` | `0x5fb9c0` | `0x571b3c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x571b43` | No | No |  |
| `FUN_005fc7e0` | `—` | `0x5fc7e0` | `0x571b61` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40376e` | FUN_00403768 | — | UNCONDITIONAL_CALL | Yes | Yes |
