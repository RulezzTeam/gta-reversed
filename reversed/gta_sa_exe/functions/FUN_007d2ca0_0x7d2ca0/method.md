# Function: `FUN_007d2ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2ca0` |
| **Signature** | `undefined FUN_007d2ca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2ca0\n0x7d2cd2"]
    BB1["Block 1\n0x7d2ce8\n0x7d2ceb"]
    BB2["Block 2\n0x7d2ced\n0x7d2cf2"]
    BB3["Block 3\n0x7d2cd4\n0x7d2cd4"]
    BB4["Block 4\n0x7d2cd9\n0x7d2ce0"]
    BB5["Block 5\n0x7d2cf3\n0x7d2cf9"]
    BB6["Block 6\n0x7d2cfb\n0x7d2d00"]
    BB7["Block 7\n0x7d2d02\n0x7d2d0f"]
    BB8["Block 8\n0x7d2d11\n0x7d2d11"]
    BB9["Block 9\n0x7d2d11\n0x7d2d11"]
    BB10["Block 10\n0x7d2d13\n0x7d2d15"]
    BB11["Block 11\n0x7d2d17\n0x7d2d19"]
    BB12["Block 12\n0x7d2d1c\n0x7d2d1f"]
    BB13["Block 13\n0x7d2ce2\n0x7d2ce7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2ca0 | 0x7d2cd2 | 0 | 2 |
| 1 | 0x7d2ce8 | 0x7d2ceb | 1 | 2 |
| 2 | 0x7d2ced | 0x7d2cf2 | 1 | 0 |
| 3 | 0x7d2cd4 | 0x7d2cd4 | 1 | 1 |
| 4 | 0x7d2cd9 | 0x7d2ce0 | 2 | 2 |
| 5 | 0x7d2cf3 | 0x7d2cf9 | 1 | 2 |
| 6 | 0x7d2cfb | 0x7d2d00 | 1 | 1 |
| 7 | 0x7d2d02 | 0x7d2d0f | 2 | 1 |
| 8 | 0x7d2d11 | 0x7d2d11 | 2 | 2 |
| 9 | 0x7d2d11 | 0x7d2d11 | 1 | 2 |
| 10 | 0x7d2d13 | 0x7d2d15 | 2 | 2 |
| 11 | 0x7d2d17 | 0x7d2d19 | 1 | 1 |
| 12 | 0x7d2d1c | 0x7d2d1f | 2 | 0 |
| 13 | 0x7d2ce2 | 0x7d2ce7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_8` | local | 1 |
| `bVar4` | local | 4 |
| `bVar5` | local | 4 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 7 |
| `pbVar2` | local | 3 |
| `pbVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_3 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007d2ca0["FUN_007d2ca0"]
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007d2ca0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3aed` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3b07` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
