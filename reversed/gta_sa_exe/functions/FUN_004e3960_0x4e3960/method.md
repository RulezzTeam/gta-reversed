# Function: `FUN_004e3960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3960` |
| **Signature** | `undefined FUN_004e3960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3960\n0x4e3969"]
    BB1["Block 1\n0x4e396f\n0x4e3978"]
    BB2["Block 2\n0x4e397a\n0x4e398d"]
    BB3["Block 3\n0x4e398f\n0x4e3992"]
    BB4["Block 4\n0x4e3994\n0x4e39d5"]
    BB5["Block 5\n0x4e39db\n0x4e39ee"]
    BB6["Block 6\n0x4e39ef\n0x4e39ef"]
    BB7["Block 7\n0x4e39f5\n0x4e39f5"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3960 | 0x4e3969 | 0 | 2 |
| 1 | 0x4e396f | 0x4e3978 | 1 | 2 |
| 2 | 0x4e397a | 0x4e398d | 1 | 2 |
| 3 | 0x4e398f | 0x4e3992 | 1 | 2 |
| 4 | 0x4e3994 | 0x4e39d5 | 2 | 1 |
| 5 | 0x4e39db | 0x4e39ee | 2 | 1 |
| 6 | 0x4e39ef | 0x4e39ef | 2 | 1 |
| 7 | 0x4e39f5 | 0x4e39f5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e3960["FUN_004e3960"]
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_004e3960
    FUN_015635e0_caller["FUN_015635e0"]
    FUN_015635e0_caller --> FUN_004e3960
    FUN_01566f50_caller["FUN_01566f50"]
    FUN_01566f50_caller --> FUN_004e3960
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_015635e0` | `—` | `0x15635e0` |
| `FUN_01566f50` | `—` | `0x1566f50` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15635ec` | FUN_015635e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ba46` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ba92` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566f67` | FUN_01566f50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb613fc` | — | FUN_004e3960 | — | READ | Yes | Yes |
