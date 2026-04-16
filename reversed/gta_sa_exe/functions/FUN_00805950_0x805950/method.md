# Function: `FUN_00805950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x805950` |
| **Signature** | `undefined FUN_00805950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x805950\n0x805964"]
    BB1["Block 1\n0x805968\n0x80596f"]
    BB2["Block 2\n0x805971\n0x805975"]
    BB3["Block 3\n0x805978\n0x80597f"]
    BB4["Block 4\n0x805981\n0x805981"]
    BB5["Block 5\n0x805984\n0x805988"]
    BB6["Block 6\n0x80598a\n0x80598c"]
    BB7["Block 7\n0x80598e\n0x80598e"]
    BB8["Block 8\n0x805990\n0x805994"]
    BB9["Block 9\n0x805996\n0x80599a"]
    BB10["Block 10\n0x80599c\n0x8059a3"]
    BB11["Block 11\n0x8059b4\n0x8059bb"]
    BB12["Block 12\n0x8059a5\n0x8059ae"]
    BB13["Block 13\n0x8059b4\n0x8059bb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x805950 | 0x805964 | 0 | 1 |
| 1 | 0x805968 | 0x80596f | 2 | 2 |
| 2 | 0x805971 | 0x805975 | 1 | 1 |
| 3 | 0x805978 | 0x80597f | 2 | 2 |
| 4 | 0x805981 | 0x805981 | 1 | 1 |
| 5 | 0x805984 | 0x805988 | 2 | 2 |
| 6 | 0x80598a | 0x80598c | 1 | 2 |
| 7 | 0x80598e | 0x80598e | 1 | 1 |
| 8 | 0x805990 | 0x805994 | 3 | 2 |
| 9 | 0x805996 | 0x80599a | 2 | 2 |
| 10 | 0x80599c | 0x8059a3 | 1 | 2 |
| 11 | 0x8059b4 | 0x8059bb | 1 | 0 |
| 12 | 0x8059a5 | 0x8059ae | 1 | 1 |
| 13 | 0x8059b4 | 0x8059bb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar2` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `piVar4` | local | 3 |
| `puVar3` | local | 3 |
| `uVar1` | local | 1 |
| `uVar6` | local | 3 |
| `uVar7` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00805950["FUN_00805950"]
    FUN_0080f0d0_caller["FUN_0080f0d0"]
    FUN_0080f0d0_caller --> FUN_00805950
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080f0d0` | `—` | `0x80f0d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80f15b` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
