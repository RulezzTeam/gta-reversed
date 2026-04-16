# Function: `FUN_00506ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506ec0` |
| **Signature** | `undefined FUN_00506ec0(void)` |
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
    BB0["Block 0\n0x506ec0\n0x506ec6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506ec0 | 0x506ec6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dbdf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506ec0["FUN_00506ec0"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_00506ec0
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_00506ec0
    FUN_0073c073_caller["FUN_0073c073"]
    FUN_0073c073_caller --> FUN_00506ec0
    FUN_0073af18_caller["FUN_0073af18"]
    FUN_0073af18_caller --> FUN_00506ec0
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_00506ec0
    FUN_004dbdf0_callee["FUN_004dbdf0"]
    FUN_00506ec0 -->|"call"| FUN_004dbdf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_0073c073` | `—` | `0x73c073` |
| `FUN_0073af18` | `—` | `0x73af18` |
| `FUN_007360d0` | `—` | `0x7360d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dbdf0` | `—` | `0x4dbdf0` | `0x506ec6` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x740f61` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b944` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c100` | FUN_0073c073 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b143` | FUN_0073af18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b1a5` | FUN_0073af18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736751` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
