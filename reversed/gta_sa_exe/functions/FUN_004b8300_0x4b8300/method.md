# Function: `FUN_004b8300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b8300` |
| **Signature** | `undefined FUN_004b8300(void)` |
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
    BB0["Block 0\n0x4b8300\n0x4b8309"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b8300 | 0x4b8309 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ac450, 8) |
| call_arg | callee: (ram, 0x4020c5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b8300["FUN_004b8300"]
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_004b8300
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_004b8300
    FUN_004ac450_callee["FUN_004ac450"]
    FUN_004b8300 -->|"call"| FUN_004ac450_callee
    FUN_004020c5_callee["FUN_004020c5"]
    FUN_004b8300 -->|"call"| FUN_004020c5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ac450` | `—` | `0x4ac450` | `0x4b8303` | No | No |  |
| `FUN_004020c5` | `—` | `0x4020c5` | `0x4b8309` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba6a8` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fdc7` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640082` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6420ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
