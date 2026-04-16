# Function: `FUN_00403fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403fa0` |
| **Signature** | `undefined FUN_00403fa0(void)` |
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
    BB0["Block 0\n0x403fa0\n0x403fa6"]
    BB1["Block 1\n0x403fa7\n0x403fb2"]
    BB2["Block 2\n0x403fb4\n0x403fbd"]
    BB3["Block 3\n0x404002\n0x404006"]
    BB4["Block 4\n0x403fbf\n0x403fbf"]
    BB5["Block 5\n0x403fc1\n0x403fcb"]
    BB6["Block 6\n0x403fcd\n0x404001"]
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
| 0 | 0x403fa0 | 0x403fa6 | 0 | 1 |
| 1 | 0x403fa7 | 0x403fb2 | 2 | 2 |
| 2 | 0x403fb4 | 0x403fbd | 1 | 2 |
| 3 | 0x404002 | 0x404006 | 1 | 0 |
| 4 | 0x403fbf | 0x403fbf | 1 | 1 |
| 5 | 0x403fc1 | 0x403fcb | 2 | 2 |
| 6 | 0x403fcd | 0x404001 | 1 | 0 |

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
    FUN_00403fa0["FUN_00403fa0"]
    FUN_00404090_caller["FUN_00404090"]
    FUN_00404090_caller --> FUN_00403fa0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00404090` | `—` | `0x404090` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404096` | FUN_00404090 | — | UNCONDITIONAL_CALL | Yes | Yes |
