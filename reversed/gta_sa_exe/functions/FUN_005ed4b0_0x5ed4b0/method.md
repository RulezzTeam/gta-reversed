# Function: `FUN_005ed4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ed4b0` |
| **Signature** | `undefined FUN_005ed4b0(void)` |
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
    BB0["Block 0\n0x5ed4b0\n0x5ed4b5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ed4b0 | 0x5ed4b5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4019e5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ed4b0["FUN_005ed4b0"]
    FUN_005eeca0_caller["FUN_005eeca0"]
    FUN_005eeca0_caller --> FUN_005ed4b0
    FUN_005ee300_caller["FUN_005ee300"]
    FUN_005ee300_caller --> FUN_005ed4b0
    FUN_004019e5_callee["FUN_004019e5"]
    FUN_005ed4b0 -->|"call"| FUN_004019e5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eeca0` | `—` | `0x5eeca0` |
| `FUN_005ee300` | `—` | `0x5ee300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004019e5` | `—` | `0x4019e5` | `0x5ed4b5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ee35c` | FUN_005ee300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eee12` | FUN_005eeca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
