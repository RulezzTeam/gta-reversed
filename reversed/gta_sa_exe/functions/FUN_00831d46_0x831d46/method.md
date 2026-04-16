# Function: `FUN_00831d46`

| Property | Value |
| -------- | ----- |
| **Address** | `0x831d46` |
| **Signature** | `undefined FUN_00831d46(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x831d46\n0x831d57"]
    BB1["Block 1\n0x831d5d\n0x831d6a"]
    BB2["Block 2\n0x831d70\n0x831d7e"]
    BB3["Block 3\n0x831d84\n0x831d8d"]
    BB4["Block 4\n0x831d93\n0x831d98"]
    BB5["Block 5\n0x831d9e\n0x831da4"]
    BB6["Block 6\n0x831daa\n0x831db0"]
    BB7["Block 7\n0x831db6\n0x831dce"]
    BB8["Block 8\n0x831e2e\n0x831e96"]
    BB9["Block 9\n0x831e98\n0x831ea1"]
    BB10["Block 10\n0x831ea3\n0x831ea3"]
    BB11["Block 11\n0x831ea5\n0x831eb2"]
    BB12["Block 12\n0x831dd0\n0x831de8"]
    BB13["Block 13\n0x831dee\n0x831e2c"]
    BB14["Block 14\n0x831eea\n0x831f4b"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x831d46 | 0x831d57 | 0 | 2 |
| 1 | 0x831d5d | 0x831d6a | 1 | 2 |
| 2 | 0x831d70 | 0x831d7e | 1 | 2 |
| 3 | 0x831d84 | 0x831d8d | 1 | 2 |
| 4 | 0x831d93 | 0x831d98 | 1 | 2 |
| 5 | 0x831d9e | 0x831da4 | 1 | 2 |
| 6 | 0x831daa | 0x831db0 | 1 | 2 |
| 7 | 0x831db6 | 0x831dce | 1 | 2 |
| 8 | 0x831e2e | 0x831e96 | 1 | 1 |
| 9 | 0x831e98 | 0x831ea1 | 2 | 2 |
| 10 | 0x831ea3 | 0x831ea3 | 1 | 1 |
| 11 | 0x831ea5 | 0x831eb2 | 2 | 2 |
| 12 | 0x831dd0 | 0x831de8 | 2 | 2 |
| 13 | 0x831dee | 0x831e2c | 1 | 1 |
| 14 | 0x831eea | 0x831f4b | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 6 |
| `fVar3` | local | 4 |
| `iVar1` | local | 3 |
| `in_EAX` | local | 1 |
| `in_stack_0000001c` | local | 3 |
| `in_stack_00000024` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack00000020` | local | 1 |
| `uStack00000022` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | uint |
| parameter | param_3 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00831d46["FUN_00831d46"]
    FUN_00831f4c_caller["FUN_00831f4c"]
    FUN_00831f4c_caller --> FUN_00831d46
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00831f4c` | `—` | `0x831f4c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x831f64` | FUN_00831f4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x831fed` | FUN_00831f4c | — | UNCONDITIONAL_CALL | Yes | Yes |
