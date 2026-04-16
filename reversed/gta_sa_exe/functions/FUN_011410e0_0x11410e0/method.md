# Function: `FUN_011410e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11410e0` |
| **Signature** | `undefined FUN_011410e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x11410e0\n0x11410ee"]
    BB1["Block 1\n0x11410f0\n0x1141120"]
    BB2["Block 2\n0x1141125\n0x1141146"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11410e0 | 0x11410ee | 0 | 2 |
| 1 | 0x11410f0 | 0x1141120 | 1 | 1 |
| 2 | 0x1141125 | 0x1141146 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1141180, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011410e0["FUN_011410e0"]
    FUN_01140f80_caller["FUN_01140f80"]
    FUN_01140f80_caller --> FUN_011410e0
    FUN_01141180_callee["FUN_01141180"]
    FUN_011410e0 -->|"call"| FUN_01141180_callee
    deallocate_callee["deallocate"]
    FUN_011410e0 -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01140f80` | `—` | `0x1140f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01141180` | `—` | `0x1141180` | `0x1141101` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x1141120` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1140f8a` | FUN_01140f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
