# Function: `FUN_004a90a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a90a0` |
| **Signature** | `undefined FUN_004a90a0(void)` |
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
    BB0["Block 0\n0x4a90a0\n0x4a9108"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a90a0 | 0x4a9108 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 6 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9c20, 8) |
| call_arg | callee: (ram, 0x4a8de0, 8) |
| call_arg | callee: (ram, 0x4a8de0, 8) |
| call_arg | callee: (ram, 0x4a8de0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a90a0["FUN_004a90a0"]
    FUN_004a9c20_callee["FUN_004a9c20"]
    FUN_004a90a0 -->|"call"| FUN_004a9c20_callee
    FUN_004a8de0_callee["FUN_004a8de0"]
    FUN_004a90a0 -->|"call"| FUN_004a8de0_callee
    FUN_004a8de0_callee["FUN_004a8de0"]
    FUN_004a90a0 -->|"call"| FUN_004a8de0_callee
    FUN_004a8de0_callee["FUN_004a8de0"]
    FUN_004a90a0 -->|"call"| FUN_004a8de0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9c20` | `—` | `0x4a9c20` | `0x4a90cb` | No | No |  |
| `FUN_004a8de0` | `—` | `0x4a8de0` | `0x4a90d8` | No | No |  |
| `FUN_004a8de0` | `—` | `0x4a8de0` | `0x4a90e5` | No | No |  |
| `FUN_004a8de0` | `—` | `0x4a8de0` | `0x4a90f4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8561e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
