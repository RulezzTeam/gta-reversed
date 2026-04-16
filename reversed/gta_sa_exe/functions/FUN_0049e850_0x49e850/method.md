# Function: `FUN_0049e850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49e850` |
| **Signature** | `undefined FUN_0049e850(void)` |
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
    BB0["Block 0\n0x49e850\n0x49e941"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49e850 | 0x49e941 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049e850["FUN_0049e850"]
    FUN_004a1320_caller["FUN_004a1320"]
    FUN_004a1320_caller --> FUN_0049e850
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_0049e850 -->|"call"| FUN_004a9810_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a1320` | `—` | `0x4a1320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e85b` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e869` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e877` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e885` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e893` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e8a1` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e8af` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e8bd` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e8cb` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e8d9` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e8e7` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e8f5` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e903` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e911` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e91f` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e92d` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x49e93b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a132a` | FUN_004a1320 | — | UNCONDITIONAL_CALL | Yes | Yes |
