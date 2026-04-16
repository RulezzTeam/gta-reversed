# Function: `FUN_004ab700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ab700` |
| **Signature** | `undefined FUN_004ab700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4ab700\n0x4ab70e"]
    BB1["Block 1\n0x4ab710\n0x4ab710"]
    BB2["Block 2\n0x4ab713\n0x4ab717"]
    BB3["Block 3\n0x4ab719\n0x4ab71e"]
    BB4["Block 4\n0x4ab724\n0x4ab72d"]
    BB5["Block 5\n0x4ab72f\n0x4ab736"]
    BB6["Block 6\n0x4ab738\n0x4ab73b"]
    BB7["Block 7\n0x4ab740\n0x4ab74f"]
    BB8["Block 8\n0x4ab751\n0x4ab756"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ab700 | 0x4ab70e | 0 | 2 |
| 1 | 0x4ab710 | 0x4ab710 | 1 | 1 |
| 2 | 0x4ab713 | 0x4ab717 | 2 | 2 |
| 3 | 0x4ab719 | 0x4ab71e | 1 | 1 |
| 4 | 0x4ab724 | 0x4ab72d | 2 | 2 |
| 5 | 0x4ab72f | 0x4ab736 | 2 | 2 |
| 6 | 0x4ab738 | 0x4ab73b | 1 | 1 |
| 7 | 0x4ab740 | 0x4ab74f | 2 | 2 |
| 8 | 0x4ab751 | 0x4ab756 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ab700["FUN_004ab700"]
    FUN_004c3f10_caller["FUN_004c3f10"]
    FUN_004c3f10_caller --> FUN_004ab700
    FUN_0061bf20_caller["FUN_0061bf20"]
    FUN_0061bf20_caller --> FUN_004ab700
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3f10` | `—` | `0x4c3f10` |
| `FUN_0061bf20` | `—` | `0x61bf20` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c407c` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4215` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c037` | FUN_0061bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
