# Function: `FUN_00731b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731b80` |
| **Signature** | `undefined FUN_00731b80(void)` |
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
    BB0["Block 0\n0x731b80\n0x731b86"]
    BB1["Block 1\n0x731b87\n0x731b92"]
    BB2["Block 2\n0x731b94\n0x731b9d"]
    BB3["Block 3\n0x731be3\n0x731be7"]
    BB4["Block 4\n0x731b9f\n0x731b9f"]
    BB5["Block 5\n0x731ba1\n0x731bab"]
    BB6["Block 6\n0x731bad\n0x731be2"]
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
| 0 | 0x731b80 | 0x731b86 | 0 | 1 |
| 1 | 0x731b87 | 0x731b92 | 2 | 2 |
| 2 | 0x731b94 | 0x731b9d | 1 | 2 |
| 3 | 0x731be3 | 0x731be7 | 1 | 0 |
| 4 | 0x731b9f | 0x731b9f | 1 | 1 |
| 5 | 0x731ba1 | 0x731bab | 2 | 2 |
| 6 | 0x731bad | 0x731be2 | 1 | 0 |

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
    FUN_00731b80["FUN_00731b80"]
    FUN_00731f20_caller["FUN_00731f20"]
    FUN_00731f20_caller --> FUN_00731b80
    FUN_00731c80_caller["FUN_00731c80"]
    FUN_00731c80_caller --> FUN_00731b80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00731f20` | `—` | `0x731f20` |
| `FUN_00731c80` | `—` | `0x731c80` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x731c87` | FUN_00731c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731f86` | FUN_00731f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
