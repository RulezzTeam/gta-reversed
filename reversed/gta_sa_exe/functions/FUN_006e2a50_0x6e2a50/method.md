# Function: `FUN_006e2a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2a50` |
| **Signature** | `undefined FUN_006e2a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2a50\n0x6e2a56"]
    BB1["Block 1\n0x6e2a57\n0x6e2a62"]
    BB2["Block 2\n0x6e2a64\n0x6e2a6d"]
    BB3["Block 3\n0x6e2ab5\n0x6e2ab9"]
    BB4["Block 4\n0x6e2a6f\n0x6e2a6f"]
    BB5["Block 5\n0x6e2a71\n0x6e2a7b"]
    BB6["Block 6\n0x6e2a7d\n0x6e2ab4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2a50 | 0x6e2a56 | 0 | 1 |
| 1 | 0x6e2a57 | 0x6e2a62 | 2 | 2 |
| 2 | 0x6e2a64 | 0x6e2a6d | 1 | 2 |
| 3 | 0x6e2ab5 | 0x6e2ab9 | 1 | 0 |
| 4 | 0x6e2a6f | 0x6e2a6f | 1 | 1 |
| 5 | 0x6e2a71 | 0x6e2a7b | 2 | 2 |
| 6 | 0x6e2a7d | 0x6e2ab4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar4` | local | 4 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `pbVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e2a50["FUN_006e2a50"]
    FUN_006e2d50_caller["FUN_006e2d50"]
    FUN_006e2d50_caller --> FUN_006e2a50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e2d50` | `—` | `0x6e2d50` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e2d56` | FUN_006e2d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
