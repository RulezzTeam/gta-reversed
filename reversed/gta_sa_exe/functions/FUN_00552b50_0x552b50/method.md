# Function: `FUN_00552b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552b50` |
| **Signature** | `undefined FUN_00552b50(void)` |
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
    BB0["Block 0\n0x552b50\n0x552b56"]
    BB1["Block 1\n0x552b57\n0x552b62"]
    BB2["Block 2\n0x552b64\n0x552b6d"]
    BB3["Block 3\n0x552bb3\n0x552bb7"]
    BB4["Block 4\n0x552b6f\n0x552b6f"]
    BB5["Block 5\n0x552b71\n0x552b7b"]
    BB6["Block 6\n0x552b7d\n0x552bb2"]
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
| 0 | 0x552b50 | 0x552b56 | 0 | 1 |
| 1 | 0x552b57 | 0x552b62 | 2 | 2 |
| 2 | 0x552b64 | 0x552b6d | 1 | 2 |
| 3 | 0x552bb3 | 0x552bb7 | 1 | 0 |
| 4 | 0x552b6f | 0x552b6f | 1 | 1 |
| 5 | 0x552b71 | 0x552b7b | 2 | 2 |
| 6 | 0x552b7d | 0x552bb2 | 1 | 0 |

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
    FUN_00552b50["FUN_00552b50"]
    FUN_00552cd0_caller["FUN_00552cd0"]
    FUN_00552cd0_caller --> FUN_00552b50
    FUN_00552c80_caller["FUN_00552c80"]
    FUN_00552c80_caller --> FUN_00552b50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00552cd0` | `—` | `0x552cd0` |
| `FUN_00552c80` | `—` | `0x552c80` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x552dde` | FUN_00552cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552c86` | FUN_00552c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
