# Function: `FUN_004e37f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e37f0` |
| **Signature** | `undefined FUN_004e37f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4e37f0\n0x4e37f6"]
    BB1["Block 1\n0x4e3800\n0x4e380e"]
    BB2["Block 2\n0x4e3810\n0x4e3814"]
    BB3["Block 3\n0x4e3823\n0x4e3827"]
    BB4["Block 4\n0x4e3829\n0x4e382c"]
    BB5["Block 5\n0x4e382d\n0x4e386a"]
    BB6["Block 6\n0x4e3818\n0x4e381d"]
    BB7["Block 7\n0x4e381f\n0x4e3822"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e37f0 | 0x4e37f6 | 0 | 1 |
| 1 | 0x4e3800 | 0x4e380e | 2 | 2 |
| 2 | 0x4e3810 | 0x4e3814 | 1 | 2 |
| 3 | 0x4e3823 | 0x4e3827 | 1 | 2 |
| 4 | 0x4e3829 | 0x4e382c | 1 | 0 |
| 5 | 0x4e382d | 0x4e386a | 1 | 0 |
| 6 | 0x4e3818 | 0x4e381d | 2 | 2 |
| 7 | 0x4e381f | 0x4e3822 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `sVar2` | local | 3 |
| `sVar3` | local | 3 |
| `sVar4` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e37f0["FUN_004e37f0"]
    FUN_004e50e0_caller["FUN_004e50e0"]
    FUN_004e50e0_caller --> FUN_004e37f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e50e0` | `—` | `0x4e50e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e5263` | FUN_004e50e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
