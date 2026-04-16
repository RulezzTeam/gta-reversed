# Function: `FUN_005b98a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b98a0` |
| **Signature** | `undefined FUN_005b98a0(void)` |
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
    BB0["Block 0\n0x5b98a0\n0x5b98bf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b98a0 | 0x5b98bf | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b98a0["FUN_005b98a0"]
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> FUN_005b98a0
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_005b98a0 -->|"call"| FUN_004d88a0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_005b98a0 -->|"call"| FUN_004d88a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9c60` | `—` | `0x5b9c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x5b98a9` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x5b98ba` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9dcb` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
