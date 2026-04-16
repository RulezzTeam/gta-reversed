# Function: `FUN_004a1320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a1320` |
| **Signature** | `undefined FUN_004a1320(void)` |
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
    BB0["Block 0\n0x4a1320\n0x4a1335"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a1320 | 0x4a1335 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a12d0, 8) |
| call_arg | callee: (ram, 0x49e850, 8) |
| call_arg | callee: (ram, 0x4a9a10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a1320["FUN_004a1320"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_004a1320
    FUN_004a12d0_callee["FUN_004a12d0"]
    FUN_004a1320 -->|"call"| FUN_004a12d0_callee
    FUN_0049e850_callee["FUN_0049e850"]
    FUN_004a1320 -->|"call"| FUN_0049e850_callee
    FUN_004a9a10_callee["FUN_004a9a10"]
    FUN_004a1320 -->|"call"| FUN_004a9a10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a12d0` | `—` | `0x4a12d0` | `0x4a1323` | No | No |  |
| `FUN_0049e850` | `—` | `0x49e850` | `0x4a132a` | No | No |  |
| `FUN_004a9a10` | `—` | `0x4a9a10` | `0x4a1335` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c9cb` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
