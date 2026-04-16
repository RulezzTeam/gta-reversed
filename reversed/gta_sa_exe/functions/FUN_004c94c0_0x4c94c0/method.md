# Function: `FUN_004c94c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c94c0` |
| **Signature** | `undefined FUN_004c94c0(void)` |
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
    BB0["Block 0\n0x4c94c0\n0x4c94c6"]
    BB1["Block 1\n0x4c94c7\n0x4c94d2"]
    BB2["Block 2\n0x4c94d4\n0x4c94dd"]
    BB3["Block 3\n0x4c9525\n0x4c9529"]
    BB4["Block 4\n0x4c94df\n0x4c94df"]
    BB5["Block 5\n0x4c94e1\n0x4c94eb"]
    BB6["Block 6\n0x4c94ed\n0x4c9524"]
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
| 0 | 0x4c94c0 | 0x4c94c6 | 0 | 1 |
| 1 | 0x4c94c7 | 0x4c94d2 | 2 | 2 |
| 2 | 0x4c94d4 | 0x4c94dd | 1 | 2 |
| 3 | 0x4c9525 | 0x4c9529 | 1 | 0 |
| 4 | 0x4c94df | 0x4c94df | 1 | 1 |
| 5 | 0x4c94e1 | 0x4c94eb | 2 | 2 |
| 6 | 0x4c94ed | 0x4c9524 | 1 | 0 |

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
    FUN_004c94c0["FUN_004c94c0"]
    FUN_004c95c0_caller["FUN_004c95c0"]
    FUN_004c95c0_caller --> FUN_004c94c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c95c0` | `—` | `0x4c95c0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c95df` | FUN_004c95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
