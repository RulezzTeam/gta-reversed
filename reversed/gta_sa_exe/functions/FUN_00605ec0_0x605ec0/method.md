# Function: `FUN_00605ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x605ec0` |
| **Signature** | `undefined FUN_00605ec0(void)` |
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
    BB0["Block 0\n0x605ec0\n0x605ec6"]
    BB1["Block 1\n0x605ec7\n0x605ed2"]
    BB2["Block 2\n0x605ed4\n0x605edd"]
    BB3["Block 3\n0x605f25\n0x605f29"]
    BB4["Block 4\n0x605edf\n0x605edf"]
    BB5["Block 5\n0x605ee1\n0x605eeb"]
    BB6["Block 6\n0x605eed\n0x605f24"]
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
| 0 | 0x605ec0 | 0x605ec6 | 0 | 1 |
| 1 | 0x605ec7 | 0x605ed2 | 2 | 2 |
| 2 | 0x605ed4 | 0x605edd | 1 | 2 |
| 3 | 0x605f25 | 0x605f29 | 1 | 0 |
| 4 | 0x605edf | 0x605edf | 1 | 1 |
| 5 | 0x605ee1 | 0x605eeb | 2 | 2 |
| 6 | 0x605eed | 0x605f24 | 1 | 0 |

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
    FUN_00605ec0["FUN_00605ec0"]
    FUN_006074a0_caller["FUN_006074a0"]
    FUN_006074a0_caller --> FUN_00605ec0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006074a0` | `—` | `0x6074a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6074a6` | FUN_006074a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
