# Function: `FUN_007ae6b5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ae6b5` |
| **Signature** | `undefined FUN_007ae6b5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae6b5\n0x7ae6db"]
    BB1["Block 1\n0x7ae6e1\n0x7ae6e6"]
    BB2["Block 2\n0x7ae6ec\n0x7ae702"]
    BB3["Block 3\n0x7ae708\n0x7ae719"]
    BB4["Block 4\n0x7ae71f\n0x7ae71f"]
    BB5["Block 5\n0x7ae722\n0x7ae727"]
    BB6["Block 6\n0x7ae729\n0x7ae729"]
    BB7["Block 7\n0x7ae72c\n0x7ae735"]
    BB8["Block 8\n0x7ae737\n0x7ae73a"]
    BB9["Block 9\n0x7ae73c\n0x7ae75e"]
    BB10["Block 10\n0x7ae764\n0x7ae772"]
    BB11["Block 11\n0x7ae778\n0x7ae78b"]
    BB12["Block 12\n0x7ae78d\n0x7ae7a1"]
    BB13["Block 13\n0x7ae7a3\n0x7ae7b8"]
    BB14["Block 14\n0x7ae7b1\n0x7ae7b8"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ae6b5 | 0x7ae6db | 0 | 2 |
| 1 | 0x7ae6e1 | 0x7ae6e6 | 1 | 2 |
| 2 | 0x7ae6ec | 0x7ae702 | 1 | 2 |
| 3 | 0x7ae708 | 0x7ae719 | 1 | 2 |
| 4 | 0x7ae71f | 0x7ae71f | 1 | 1 |
| 5 | 0x7ae722 | 0x7ae727 | 2 | 2 |
| 6 | 0x7ae729 | 0x7ae729 | 1 | 1 |
| 7 | 0x7ae72c | 0x7ae735 | 2 | 2 |
| 8 | 0x7ae737 | 0x7ae73a | 1 | 2 |
| 9 | 0x7ae73c | 0x7ae75e | 1 | 2 |
| 10 | 0x7ae764 | 0x7ae772 | 1 | 2 |
| 11 | 0x7ae778 | 0x7ae78b | 2 | 2 |
| 12 | 0x7ae78d | 0x7ae7a1 | 1 | 2 |
| 13 | 0x7ae7a3 | 0x7ae7b8 | 1 | 0 |
| 14 | 0x7ae7b1 | 0x7ae7b8 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar4` | local | 4 |
| `piVar5` | local | 3 |
| `piVar7` | local | 3 |
| `puVar3` | local | 1 |
| `uStack_8` | local | 3 |
| `uVar6` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_3 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ae6b5["FUN_007ae6b5"]
    FUN_007ae7bb_caller["FUN_007ae7bb"]
    FUN_007ae7bb_caller --> FUN_007ae6b5
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ae7bb` | `—` | `0x7ae7bb` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ae805` | FUN_007ae7bb | — | UNCONDITIONAL_CALL | Yes | Yes |
