# Function: `FUN_00556000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x556000` |
| **Signature** | `undefined FUN_00556000(void)` |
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
    BB0["Block 0\n0x556000\n0x556006"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x556000 | 0x556006 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40602f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00556000["FUN_00556000"]
    FUN_006d3c70_caller["FUN_006d3c70"]
    FUN_006d3c70_caller --> FUN_00556000
    FUN_0059f3c0_caller["FUN_0059f3c0"]
    FUN_0059f3c0_caller --> FUN_00556000
    FUN_006e2b47_caller["FUN_006e2b47"]
    FUN_006e2b47_caller --> FUN_00556000
    FUN_006d3cf0_caller["FUN_006d3cf0"]
    FUN_006d3cf0_caller --> FUN_00556000
    FUN_0059f3a0_caller["FUN_0059f3a0"]
    FUN_0059f3a0_caller --> FUN_00556000
    FUN_006d3cb0_caller["FUN_006d3cb0"]
    FUN_006d3cb0_caller --> FUN_00556000
    FUN_005a29a0_caller["FUN_005a29a0"]
    FUN_005a29a0_caller --> FUN_00556000
    FUN_0059f380_caller["FUN_0059f380"]
    FUN_0059f380_caller --> FUN_00556000
    FUN_006d3b80_caller["FUN_006d3b80"]
    FUN_006d3b80_caller --> FUN_00556000
    FUN_0059f3e0_caller["FUN_0059f3e0"]
    FUN_0059f3e0_caller --> FUN_00556000
    FUN_0040602f_callee["FUN_0040602f"]
    FUN_00556000 -->|"call"| FUN_0040602f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d3c70` | `—` | `0x6d3c70` |
| `FUN_0059f3c0` | `—` | `0x59f3c0` |
| `FUN_006e2b47` | `—` | `0x6e2b47` |
| `FUN_006d3cf0` | `—` | `0x6d3cf0` |
| `FUN_0059f3a0` | `—` | `0x59f3a0` |
| `FUN_006d3cb0` | `—` | `0x6d3cb0` |
| `FUN_005a29a0` | `—` | `0x5a29a0` |
| `FUN_0059f380` | `—` | `0x59f380` |
| `FUN_006d3b80` | `—` | `0x6d3b80` |
| `FUN_0059f3e0` | `—` | `0x59f3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040602f` | `—` | `0x40602f` | `0x556006` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e2cd7` | FUN_006e2b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3c7a` | FUN_006d3c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3cb4` | FUN_006d3cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3cf4` | FUN_006d3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f381` | FUN_0059f380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f3a1` | FUN_0059f3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f3c1` | FUN_0059f3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f3e1` | FUN_0059f3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3bb4` | FUN_006d3b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2a1e` | FUN_005a29a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
